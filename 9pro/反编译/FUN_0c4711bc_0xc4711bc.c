// FUN_0c4711bc @ 0xc4711bc  (thumb)

void FUN_0c4711bc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_38;
  undefined1 auStack_34 [32];
  
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar4 == 8) {
    return;
  }
  iVar3 = 0;
  uStack_38 = 0;
  func_0x0c4349c0(auStack_34,0,0x1c);
  if (iVar4 == 2) {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar1 = 0x2c7af0ac;
LAB_0c4711e0:
    iVar3 = FUN_0c068300(&uStack_38,uVar1,uVar2);
  }
  else {
    if (iVar4 != 4) {
      if (iVar4 != 1) goto LAB_0c4711fe;
      uVar2 = 0x2c68ec59;
      if (*(char *)(param_1 + 0x18) == '\0') {
        uVar2 = 0x2c6af372;
      }
      uVar1 = 0x2c64bb12;
      goto LAB_0c4711e0;
    }
    iVar3 = FUN_0c068300(&uStack_38,0x2c75e320,*(undefined4 *)(param_1 + 0x18),
                         *(undefined4 *)(param_1 + 0x1c));
  }
  if (iVar3 < 0) {
    return;
  }
LAB_0c4711fe:
  iVar4 = FUN_0c071170(iVar3 + 1);
  *(int *)(param_1 + 0x18) = iVar4;
  if (iVar4 == 0) {
    FUN_0c35e5e0(3,0x2c70d437,0x2c79a6ff,0x96,&uStack_38);
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = 8;
    func_0x0c4349f0(iVar4,&uStack_38,iVar3);
    *(undefined1 *)(*(int *)(param_1 + 0x18) + iVar3) = 0;
  }
  return;
}


