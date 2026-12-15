// FUN_0c7a5638 @ 0xc7a5638  (thumb)

void FUN_0c7a5638(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [12];
  
  iVar2 = *(int *)(param_1 + 0x178);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc966e4,0x2cde3344);
  }
  else if (*(char *)(param_1 + 0x1a4) != '\0') {
    iVar1 = FUN_0c8fff2c();
    FUN_0ca4ef40(6,0,0x2cc995e0,0x2cca1904,0x2cde3344,iVar1);
    if ((iVar1 == 2) || (iVar1 = FUN_0c7786f4(*(undefined4 *)(param_1 + 0x1a0)), iVar1 != 0)) {
      FUN_0c77c828(0x52);
    }
    else {
      (**(code **)(iVar2 + 0x20))(auStack_20,iVar2,0x16,*(undefined4 *)(param_1 + 0x1a0));
    }
    *(undefined1 *)(param_1 + 0x1a4) = 0;
    return;
  }
  return;
}


