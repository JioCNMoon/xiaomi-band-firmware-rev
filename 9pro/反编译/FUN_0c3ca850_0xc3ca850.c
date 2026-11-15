//  @ 0xc3ca850  (thumb)

int FUN_0c3ca850(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_44 [6];
  short sStack_3e;
  
  iVar2 = FUN_0c3c7498(*(undefined2 *)(param_1 + 6));
  if (iVar2 == 0) {
    return 0;
  }
  sVar1 = *(short *)(param_1 + 6);
  if (*(short *)(param_1 + 6) == 0) {
    iVar3 = *(int *)(param_1 + 0x10);
    if (iVar3 != 0) {
      func_0x0c4349c0(auStack_44,0,0x2c);
      FUN_0c3c6afc(iVar3,auStack_44);
      sVar1 = sStack_3e;
      if (sStack_3e != 0) goto LAB_0c3ca89c;
    }
    func_0x0c06b0e8(3,0x2c74ef6e,0x2c64c861,0x2c750881);
    iVar2 = 0;
  }
  else {
LAB_0c3ca89c:
    bRam200adb18 = *(byte *)(param_1 + 8);
    if (10 < bRam200adb18 - 1) {
      bRam200adb18 = 10;
    }
    (**(code **)(iRam200a1d40 + 0x18))
              (sVar1,*(undefined4 *)(param_1 + 0xc),param_1 + 0x14,param_1 + 0x20);
    bRam200adb18 = 10;
  }
  return iVar2;
}


