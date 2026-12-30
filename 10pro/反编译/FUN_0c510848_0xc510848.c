// FUN_0c510848 @ 0xc510848  (thumb)

undefined4 FUN_0c510848(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (iVar2 == 0x1000003) {
    if (cRam20117800 == '\0') {
      FUN_0c9a31d0(uRam201178d8,0,0,0x201178d8,param_4);
      FUN_0c50ed28();
      cRam20117800 = 1;
      uRam201177e5 = 1;
      return 1;
    }
    FUN_0c9a31d0(uRam201178d8,1,0,0x201178d8,param_4);
    FUN_0c50e9a8();
    cRam20117800 = '\0';
    uRam201177e5 = 0;
    if ((iRam201177e8 != 0) && (iRam201178ac != 0)) {
      iRam20117850 = iRam201177f0;
      uRam20117854 = 0x80000000;
      uRam20117858 = 0x78;
      uVar1 = FUN_0c67e850(((float)(longlong)(0x78 - iRam201177f0) / 120.0) *
                           (float)(longlong)iRam201177ec);
      if (iRam20117824 != 0) {
        func_0x0c4c8c08(iRam20117824);
        iRam20117824 = 0;
      }
      if (cRam201177e4 == '\0') {
        iRam20117824 = func_0x0c4c7ed0(&UNK_0c5d0bd1,uVar1,iRam201177e8);
      }
      uRam2011785c = uVar1;
      func_0x0c4c7ce0(0x2011782c);
    }
  }
  else if (iVar2 == 0x1000a0d) {
    FUN_0c510340();
  }
  else if ((iVar2 == 0x1000002) && (iRam20117898 != 0)) {
    func_0x0c4c8de8();
    iRam20117898 = 0;
    return 1;
  }
  return 1;
}


