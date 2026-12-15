// FUN_0cb211ac @ 0xcb211ac  (thumb)

void FUN_0cb211ac(int param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  
  if (cRam2014a02d == '\0') {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_0cb21154();
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
  }
  *param_2 = 1;
  uVar2 = (uint)(param_1 == 0) | iVar1 << 1 | 0x14;
  param_2[1] = (char)uVar2;
  FUN_0cb2a138(0x2cd153d8,0x2cbbff2c,0x2cd13724,0x2ce92c50,0x49,1,uVar2,(uint)(param_1 == 0),iVar1);
  return;
}


