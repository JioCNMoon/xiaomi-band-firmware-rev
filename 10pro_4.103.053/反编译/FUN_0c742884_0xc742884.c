// FUN_0c742884 @ 0xc742884  (thumb)

void FUN_0c742884(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_90 [128];
  
  if (iRam2010ccd4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9624,0x2cc86c78,0x2cc52434);
    return;
  }
  if (*(int *)(iRam2010ccd4 + 4) == 0) {
    return;
  }
  func_0x0c596e18(auStack_90,0,0x80);
  uVar2 = FUN_0ca41974(0x2cc86cc0);
  if (iRam2010ccd4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9610,0x2cc86c78,0x2cc52434);
  }
  else if (*(undefined4 **)(iRam2010ccd4 + 0x10) != (undefined4 *)0x0) {
    cVar1 = func_0x0c596428(**(undefined4 **)(iRam2010ccd4 + 0x10));
    uVar3 = *(undefined4 *)(cVar1 * 4 + 0x2cdd9650);
    goto LAB_0c7428c0;
  }
  uVar3 = 0x2cc86ca0;
LAB_0c7428c0:
  uVar3 = FUN_0ca41974(uVar3);
  FUN_0ca46938(auStack_90,0x80,uVar2,uVar3);
  func_0x0c595c20(*(undefined4 *)(iRam2010ccd4 + 4),auStack_90);
  func_0x0c5974f0(*(undefined4 *)(iRam2010ccd4 + 4));
  uVar2 = func_0x0c596fa0(*(undefined4 *)(iRam2010ccd4 + 4));
  func_0x0c596670(*(undefined4 *)(iRam2010ccd4 + 4),uVar2);
  return;
}


