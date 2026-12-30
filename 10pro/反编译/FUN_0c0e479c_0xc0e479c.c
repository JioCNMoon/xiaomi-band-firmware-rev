// FUN_0c0e479c @ 0xc0e479c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c0e479c(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  uint uStack_98;
  uint uStack_94;
  
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 == 0) {
    FUN_0c124180(0x2cb247d4,0x278,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar4 = *(int *)(iVar6 + 4);
  if (iVar4 == 0) {
LAB_0c0e4834:
    uVar1 = 0;
  }
  else {
    if (iVar4 == iRam200ee8a4) {
      uVar5 = FUN_0c12a8bc(param_2,param_3,0x2cb24864);
      iVar4 = *(int *)(iVar6 + 4);
    }
    else {
      uVar5 = 0;
    }
    do {
      iVar4 = (**(code **)(*(int *)(iVar4 + 0x20) + 0x10))(*(int *)(iVar4 + 0x20),0x601,&uStack_98);
      if (iVar4 < 0) {
        FUN_0c130d20(3,0x2cb2487c,0x2ccbe500,iVar4);
        goto LAB_0c0e4834;
      }
      iVar4 = *(int *)(iVar6 + 4);
      uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x20) + 0x1c);
      uVar3 = *(undefined4 *)(iVar4 + 0x3c);
      uVar8 = 0;
      uVar7 = FUN_0c67e7f8(*(undefined4 *)(iVar4 + 0x28),*(undefined4 *)(iVar4 + 0x2c),
                           uStack_94 / uStack_98,(int)(uStack_94 / uStack_98) >> 0x1f);
      iVar4 = FUN_0c12a8bc(param_2 + uVar5,param_3 - uVar5,0x2cb248a0,(int)((ulonglong)uVar7 >> 0x20),uVar7,
                 uVar3,uVar8,uVar2);
      uVar1 = iVar4 + uVar5;
      if (param_3 <= uVar1) {
        *(undefined1 *)(param_2 + uVar5) = 0;
        uVar1 = uVar5;
        break;
      }
      iVar4 = *(int *)(*(int *)(iVar6 + 4) + 0xa4);
      *(int *)(iVar6 + 4) = iVar4;
      uVar5 = uVar1;
    } while (iVar4 != 0);
    if (0 < (int)uVar1) {
      uVar5 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar5 + uVar1;
      *(uint *)(param_1 + 0xc) =
           *(int *)(param_1 + 0xc) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar5,uVar1);
      return uVar1;
    }
  }
  return uVar1;
}


