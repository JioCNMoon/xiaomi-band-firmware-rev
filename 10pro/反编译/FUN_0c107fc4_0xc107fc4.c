// FUN_0c107fc4 @ 0xc107fc4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c107fc4(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int unaff_r4;
  undefined4 *puVar5;
  int unaff_r6;
  uint uVar6;
  undefined8 uVar7;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    iVar4 = 0;
    FUN_0c124180(0x2cb265b0,0x121);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x14);
    uStack_50 = *(undefined4 *)(param_1 + 8);
    uStack_4c = *(undefined4 *)(param_1 + 0xc);
    unaff_r6 = param_2;
    if (iVar4 != 0) {
      iVar4 = iVar4 + 8;
      uVar1 = FUN_0c109438(iVar4,0x200,0x2cb265e4,0x2cb265dc,0x2cc4fbbc,0x2cbc1dbc,0x2cb26614,0x2cb2660c,
                 0x2cb26604,0x2cb26594,0x2cb3c1dc);
      uVar2 = FUN_0c1093f8(iVar4,uVar1,param_2,param_3,&uStack_50);
      puVar5 = puRam200eefb0;
      uVar6 = uVar2;
      if (puRam200eefb0 != (undefined4 *)0x0) {
        do {
          param_2 = param_2 + uVar2;
          param_3 = param_3 - uVar2;
          FUN_0c138150(puVar5[1]);
          FUN_0c138028(&uStack_44,puVar5[1]);
          uVar1 = FUN_0c109438(iVar4,0x200,0x2cb2661c,uStack_44,uStack_34,uStack_30,uStack_2c,uStack_38,
                     uStack_3c,uStack_40,*puVar5);
          uVar2 = FUN_0c1093f8(iVar4,uVar1,param_2,param_3,&uStack_50);
          puVar5 = (undefined4 *)puVar5[2];
          uVar6 = uVar6 + uVar2;
          if (puVar5 == (undefined4 *)0x0) goto LAB_0c10808e;
        } while (param_3 != 0);
        do {
          puVar5 = (undefined4 *)puVar5[2];
        } while (puVar5 != (undefined4 *)0x0);
      }
LAB_0c10808e:
      uVar2 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar2 + uVar6;
      *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar2,uVar6);
      return uVar6;
    }
  }
  uVar7 = FUN_0c124180(0x2cb265b0,0x127);
  piVar3 = (int *)((ulonglong)uVar7 >> 0x20);
  *piVar3 = iVar4;
  piVar3[1] = param_4;
  piVar3[2] = unaff_r4;
  piVar3[3] = unaff_r6;
  piVar3[4] = (int)&uStack_50;
  *(int *)(iVar4 + 0x58) = unaff_r4;
  *(int *)((int)uVar7 + 0x60) = unaff_r4;
  piVar3[0x1d] = unaff_r4;
  *(int *)(iVar4 + 0x60) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


