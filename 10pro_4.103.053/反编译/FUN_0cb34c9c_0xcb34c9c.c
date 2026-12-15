// FUN_0cb34c9c @ 0xcb34c9c  (thumb)

undefined4 FUN_0cb34c9c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*pcRam2014bc50)(0,param_1,0x2cd1a70c);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = (*pcRam2014bc50)(0,param_1,0x2cd1a71c);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


