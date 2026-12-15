// FUN_0c89a294 @ 0xc89a294  (thumb)

void FUN_0c89a294(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_88 [8];
  undefined4 uStack_68;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar2 = func_0x0c597408();
  if ((*(int *)(iVar2 + 0xb0) == 0) || (iVar4 = *(int *)(*(int *)(iVar2 + 0xb0) + 0xf0), iVar4 == 0)
     ) {
    return;
  }
  func_0x0c5964b8(iVar4,2);
  iVar3 = *(int *)(iVar2 + 0xb0);
  iVar5 = *(int *)(iVar2 + 0x84);
  if ((((iVar3 == 0) || (*(int *)(iVar3 + 0xe4) == 0)) || (iVar5 < 0)) ||
     ((*(int *)(iVar2 + 0x90) <= iVar5 || (*(int *)(iVar2 + 0x90) == 1)))) {
    uStack_20 = 0x2cdfa91c;
    iStack_1c = iVar5;
    FUN_0ca4ef40(3,0,0x2ccc2b38,0x2ccbe4d8);
    iVar3 = *(int *)(iVar2 + 0xb0);
    if ((iVar3 != 0) && ((*(int *)(iVar3 + 0xe4) != 0 && (*(char *)(iVar3 + 0x140) == '\x04')))) {
      FUN_0c890fec(iVar2);
    }
  }
  else {
    if (*(code **)(iVar3 + 0xcc) != (code *)0x0) {
      (**(code **)(iVar3 + 0xcc))(iVar2,iVar5);
    }
    *(int *)(iVar2 + 0x84) = iVar5;
    FUN_0c89a18c(iVar2,iVar5);
  }
  FUN_0c8903ec(iVar4);
  FUN_0c8903ec(*(undefined4 *)(*(int *)(iVar2 + 0xb0) + 0xf4));
  iVar2 = *(int *)(*(int *)(iVar2 + 0xb0) + 0xf8);
  if (iVar2 != 0) {
    iVar4 = func_0x0c596490(iVar2,1);
    if (iVar4 != 0) {
      return;
    }
    func_0x0c5964b8(iVar2,2);
    func_0x0c595d30(aiStack_88);
    aiStack_88[0] = iVar2;
    bVar1 = func_0x0c596100(iVar2,0,0x5f);
    fStack_60 = (float)bVar1;
    uStack_54 = 200;
    aiStack_88[1] = 0xc8907f1;
    uStack_68 = 0x1c05e5c1;
    uStack_5c = 0xcf000000;
    uStack_58 = 0;
    func_0x0c597680(aiStack_88);
    func_0x0c5962d0(iVar2,0,0);
    return;
  }
  return;
}


