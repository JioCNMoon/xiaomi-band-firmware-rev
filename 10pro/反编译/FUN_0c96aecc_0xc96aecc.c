// FUN_0c96aecc @ 0xc96aecc  (thumb)

void FUN_0c96aecc(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  
  if (*(code **)(*param_1 + 0x188) == (code *)&UNK_0ca264e5) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
  }
  else {
    (**(code **)(*param_1 + 0x188))();
  }
  piVar8 = (int *)param_1[0x9c];
  iVar2 = param_1[0x97];
  piVar1 = (int *)param_1[0x9b];
  while (piVar1 != piVar8) {
    piVar7 = piVar1 + 1;
    iVar4 = *piVar1;
    piVar1 = piVar7;
    if ((iVar4 != 0) && (iVar2 != 0)) {
      iVar2 = param_1[0x9a];
      if (*(int *)(iVar4 + 0x25c) == 0) {
        uVar3 = func_0x0ca00df0();
        *(undefined4 *)(iVar4 + 0x25c) = uVar3;
        iVar6 = *(int *)(iVar4 + 0x264);
        *(int *)(iVar4 + 0x260) = param_1[0x97];
        if ((int)((uint)*(byte *)(iVar6 + 0x30) << 0x1f) < 0) {
          iVar6 = *(int *)(iVar6 + 0x38);
        }
        else {
          iVar6 = iVar6 + 0x31;
        }
        func_0x0ca012a0(uVar3,iVar6);
      }
      iVar6 = *(int *)(iVar4 + 0x264);
      if (iVar2 != 0) {
        uVar3 = FUN_0c8611b0(iVar2 + 4);
        FUN_0c86f114(iVar6,uVar3);
      }
      iVar5 = *(int *)(iVar4 + 0x25c) + 8;
      FUN_0c86f04c(iVar5,iVar2 + 0x24,1);
      FUN_0c86f04c(iVar5,iVar6 + 0x24,0);
      for (iVar2 = *(int *)(iVar4 + 0x3c); iVar2 != iVar4 + 0x38; iVar2 = *(int *)(iVar2 + 4)) {
        FUN_0c9676e8(param_1,*(undefined4 *)(iVar2 + 8),iVar6,iVar5);
      }
      iVar2 = param_1[0x97];
    }
  }
  func_0x0ca009d0();
  FUN_0c967a1c(param_1);
  FUN_0c8c455c(param_1);
  return;
}


