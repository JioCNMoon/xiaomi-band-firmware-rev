// FUN_0cb4e8dc @ 0xcb4e8dc  (thumb)

undefined4 FUN_0cb4e8dc(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((iRam2014c37c == 0) || (*(int *)(iRam2014c37c + 4) != -0x41103502)) {
    uVar2 = 0xfffffffe;
  }
  else {
    iVar1 = FUN_0cb4f3ac();
    if (iVar1 == 0) {
      FUN_0cb50690();
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


