// FUN_0c4474bc @ 0xc4474bc  (thumb)

void FUN_0c4474bc(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  int iVar2;
  
  iRam2010ff4c = func_0x0c4c8310();
  iVar2 = iRam2010ff2c;
  if (iRam2010ff2c != 0) {
    if (iRam2010ff4c < (int)(uint)*(ushort *)(iRam2010ff2c + 8)) {
      iVar2 = *(int *)(iRam2010ff2c + 0xc) + iRam2010ff4c * 0x20;
    }
    else {
      iVar2 = 0;
    }
  }
  if (iRam2010ff40 == 0 && iRam2010ff44 == 0) {
    FUN_0c446a54(iVar2);
    FUN_0c99d07c(uRam2010ff24);
    return;
  }
  uVar1 = FUN_0c125c38(0x2cb97550);
  FUN_0c403b88(&UNK_0c50752d,6000,0,uVar1,in_r3);
  FUN_0c130d20(4,0x2cb97568,0x2cb9720c,0x2cd1efdc);
  return;
}


