// FUN_0c1d1114 @ 0xc1d1114  (thumb)

undefined4 FUN_0c1d1114(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    FUN_0ca4ef40(6,0,0x2cbc7708,0x2cd7788c);
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0ca6b76c();
    if (iVar1 == 0) {
      *param_1 = 0;
      FUN_0ca4ef40(6,0,0x2cbc76e0,0x2cd7788c);
      uVar2 = 0;
    }
    else {
      FUN_0ca4ef40(3,0,0x2cbc76b8,0x2cd7788c,iVar1);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


