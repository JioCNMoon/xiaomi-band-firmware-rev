// FUN_0c457f04 @ 0xc457f04  (thumb)

void FUN_0c457f04(undefined4 param_1)

{
  int iVar1;
  
  if (iRam201102ec == 0) {
    FUN_0c130d20(6,0x2cb9a260,0x2cb999d0,0x2cd203d0);
    return;
  }
  FUN_0c4577a4(param_1,0);
  if (iRam201102ec != 0) {
    FUN_0c455cf8();
  }
  iVar1 = func_0x0c4c81d8(iRam201102ec);
  if (0 < iVar1) {
    FUN_0c130d20(6,0x2cb9a3a8,0x2cb999d0,0x2cd203d0,iVar1);
    return;
  }
  FUN_0c130d20(6,0x2cb9a388,0x2cb999d0,0x2cd203d0);
  return;
}


