// FUN_0c107d7c @ 0xc107d7c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c107d7c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int extraout_r1;
  uint uVar3;
  undefined4 unaff_r4;
  int iVar4;
  char in_OV;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar4 = *(int *)(param_1 + 0x14) + 8;
    uStack_28 = *(undefined4 *)(param_1 + 8);
    uStack_24 = *(undefined4 *)(param_1 + 0xc);
    uVar1 = FUN_0c109438(iVar4,0x40,0x2cbbd668,0);
    uVar2 = FUN_0c1093f8(iVar4,uVar1,param_2,param_3,&uStack_28);
    if (param_3 - uVar2 != 0) {
      uVar1 = FUN_0c109438(iVar4,0x40,0x2cb32300);
      iVar4 = FUN_0c1093f8(iVar4,uVar1,param_2 + uVar2,param_3 - uVar2,&uStack_28);
      uVar2 = iVar4 + uVar2;
    }
    if (0 < (int)uVar2) {
      uVar3 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar3 + uVar2;
      *(uint *)(param_1 + 0xc) =
           *(int *)(param_1 + 0xc) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
    }
    return uVar2;
  }
  uVar1 = 0xc107dfd;
  FUN_0c124180(0x2cb2650c,0x133);
  if (in_OV == '\0') {
    *(undefined4 *)(extraout_r1 + 0x50) = unaff_r4;
    iVar4 = func_0x0c4c8980(extraout_r1,0,0x68,extraout_r1,&uStack_28,uVar1);
    *(undefined4 *)(iVar4 + 8) = 0x8124;
    return 0;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


