// unsubscribeAccelerometer @ 0xc2fcb12  (thumb)

undefined4 unsubscribeAccelerometer(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = FUN_0c759320();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_0c3042a4(3);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb55ab4,0x2ccff778,iVar1,in_r3);
  }
  return 1;
}


