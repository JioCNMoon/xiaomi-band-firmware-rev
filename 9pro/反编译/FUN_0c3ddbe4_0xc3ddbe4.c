//  @ 0xc3ddbe4  (thumb)

void FUN_0c3ddbe4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c3c8910();
  if (iVar1 == 2) {
    func_0x0c3ce964(0x2c6d53ef);
  }
  else {
    iVar1 = FUN_0c3ddbb4();
    if ((iVar1 == 0) || ((int)((uint)*(byte *)((int)param_1 + 0x25) << 0x1d) < 0)) {
      if ((int)((uint)*(byte *)((int)param_1 + 0x25) << 0x1f) < 0) {
        uVar3 = *param_1;
        uVar2 = 0x2c755b3a;
      }
      else {
        if (*(char *)(param_1 + 9) == '\0') {
          *(undefined1 *)(param_1 + 9) = 0x10;
        }
        func_0x0c3ce76c(0x2c6d53ef,*(undefined1 *)(param_1 + 9));
        uVar3 = *param_1;
        uVar2 = 0x2c755b69;
      }
      func_0x0c06b0e8(6,uVar2,0x2c6d53ef,0x2c7589b4,uVar3);
    }
    else {
      func_0x0c06b0e8(6,0x2c755b21,0x2c6d53ef,0x2c7589b4);
    }
  }
  return;
}


