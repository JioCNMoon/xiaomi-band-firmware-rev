// fbdev_get_pinfo @ 0xc0bfb56  (thumb)

int fbdev_get_pinfo(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iStack_1c;
  
  iVar2 = 0;
  uVar3 = 0;
  iStack_1c = 0;
  while( true ) {
    uVar1 = FUN_0c0b628a(param_1,&iStack_1c);
    if (iStack_1c != 0) {
      return iStack_1c;
    }
    if ((iVar2 == 0) && ((uVar1 & 0xff) == 0x80)) {
      return 8;
    }
    if ((uVar3 & 0xfe000000) != 0) {
      return 8;
    }
    uVar3 = uVar1 & 0x7f | uVar3 << 7;
    if (-1 < (int)uVar1) break;
    iVar2 = iVar2 + 1;
    if (iVar2 == 5) {
      return 8;
    }
  }
  *param_2 = uVar3;
  return 0;
}


