// FUN_0c473074 @ 0xc473074  (thumb)

undefined4 FUN_0c473074(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (param_1[2] != 0) {
    return 3;
  }
  FUN_0c439b64(param_1,0,1,param_4,param_4);
  func_0x0c5964b8(param_1[2],0x10);
  iVar5 = param_1[2];
  uVar2 = FUN_0c43edd8(param_1,100);
  uVar3 = FUN_0c43edd8(param_1,100);
  func_0x0c596248(iVar5,uVar2,uVar3);
  iVar5 = FUN_0c4a5dec(0x2cc1d2e8);
  if (iVar5 == 0) {
    uVar2 = FUN_0c4abaac(0x2cc1d2e8);
    iVar5 = FUN_0c43edd8(param_1,uVar2);
    if (0 < iVar5) {
      *(short *)(param_1 + 0x31) = (short)iVar5;
      *(byte *)((int)param_1 + 0xc6) = *(byte *)((int)param_1 + 0xc6) | 4;
    }
  }
  if (param_1[2] != 0) {
    pcVar4 = *(code **)(*param_1 + 0x13c);
    if (pcVar4 == (code *)0xc435359) {
      pcVar4 = *(code **)(*param_1 + 0x130);
      if (pcVar4 == (code *)&UNK_0c433001) {
        func_0x0c595e50(param_1[2],&UNK_0c433251,0,param_1,unaff_r4,unaff_r5,unaff_r7,in_lr);
      }
      else {
        (*pcVar4)();
      }
      (**(code **)(*param_1 + 0x164))(param_1);
      if (*(code **)(*param_1 + 0x138) != (code *)0xc4313d1) {
        (**(code **)(*param_1 + 0x138))(param_1);
      }
      FUN_0c4525c0(param_1 + 0x20);
    }
    else {
      (*pcVar4)();
    }
    piVar1 = (int *)param_1[6];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,param_1);
    }
    return 0;
  }
  return 0;
}


