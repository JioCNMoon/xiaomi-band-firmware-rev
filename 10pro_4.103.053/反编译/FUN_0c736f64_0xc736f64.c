// FUN_0c736f64 @ 0xc736f64  (thumb)

void FUN_0c736f64(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [256];
  
  iVar2 = 0;
  uStack_130 = 0;
  uStack_12c = 0;
  uStack_128 = 0;
  uStack_124 = 0;
  uStack_120 = 0;
  uStack_11c = 0;
  func_0x0c596e18(auStack_118,0,0xff);
  iVar1 = FUN_0c54c764(0x2ccd8558,0);
  uStack_130 = 0x2cbcbd50;
  puVar3 = (undefined4 *)0x2ce05f08;
  if (iVar1 != 0) {
    uStack_130 = 0x2cd0731c;
  }
  puVar4 = (undefined4 *)0x2ce05f08;
  FUN_0c906cb8(0x2cc534a0,auStack_118);
  do {
    puVar4 = puVar4 + 1;
    iVar1 = func_0x0c597140(auStack_118,*puVar4);
    iVar2 = iVar2 + 1;
    if (iVar1 == 0) {
      FUN_0ca46938(0x20119780,3,0x2cc8e008,iVar2);
      goto LAB_0c9074f4;
    }
  } while (iVar2 != 9);
  FUN_0ca46938(0x20119780,3,0x2cc8e008,8);
LAB_0c9074f4:
  iVar1 = FUN_0ca4803c(0x20119780);
  uStack_12c = *(undefined4 *)((iVar1 + -1) * 4 + 0x2ce05ee8);
  iVar1 = 0;
  FUN_0c906cb8(0x2cc534d4,auStack_118);
  puVar4 = (undefined4 *)0x2ce05f08;
  do {
    puVar4 = puVar4 + 1;
    iVar2 = func_0x0c597140(auStack_118,*puVar4);
    iVar1 = iVar1 + 1;
    if (iVar2 == 0) {
      FUN_0ca46938(0x20119780,3,0x2cc8e008,iVar1);
      goto LAB_0c907538;
    }
  } while (iVar1 != 9);
  FUN_0ca46938(0x20119780,3,0x2cc8e008,8);
LAB_0c907538:
  iVar1 = FUN_0ca4803c(0x20119780);
  uStack_128 = *(undefined4 *)((iVar1 + -1) * 4 + 0x2ce05ee8);
  iVar1 = 0;
  FUN_0c906cb8(0x2cc851ec,auStack_118);
  do {
    puVar3 = puVar3 + 1;
    iVar2 = func_0x0c597140(auStack_118,*puVar3);
    iVar1 = iVar1 + 1;
    if (iVar2 == 0) {
      FUN_0ca46938(0x20119780,3,0x2cc8e008,iVar1);
      goto LAB_0c907576;
    }
  } while (iVar1 != 9);
  FUN_0ca46938(0x20119780,3,0x2cc8e008,8);
LAB_0c907576:
  iVar1 = FUN_0ca4803c(0x20119780);
  uStack_124 = *(undefined4 *)((iVar1 + -1) * 4 + 0x2ce05ee8);
  FUN_0ca4ef40(6,0,0x2ccd8bec,0x2ccd82d4,0x2ce05c14,uStack_124,uStack_128,uStack_12c,uStack_130);
  uVar5 = FUN_0ca4fa14(0);
  FUN_0c8fa818(0x1c,0,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,&uStack_130,6);
  return;
}


