// FUN_0c49bfe4 @ 0xc49bfe4  (thumb)

undefined4 FUN_0c49bfe4(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = iRam287fe130;
  iVar2 = iRam287fe004;
  iRam200e4548 = 0x287fe000;
  if ((sRam287fe000 == -0x4580) && (uRam287fe002 - 1 < 2)) {
    uRam200ae280 = (undefined1)uRam287fe002;
    if (uRam287fe002 == 1) {
      iVar1 = FUN_0c49bef8(0,0x287fe008,0x120,1,in_r3);
      if (iVar2 == iVar1) {
        uRam200a01e6 = *(undefined4 *)(iRam200e4548 + 0x10c);
        uRam200a01ea = *(undefined2 *)(iRam200e4548 + 0x110);
        uRam200a01e0 = *(undefined4 *)(iRam200e4548 + 0x114);
        uRam200a01e4 = *(undefined2 *)(iRam200e4548 + 0x118);
        goto LAB_0c49c042;
      }
    }
    else {
      if (0x1000 < iRam287fe12c + 0x134U) {
        func_0x0c434630(0x41,0x2c7a2da9);
        return 0xffffffff;
      }
      iVar2 = FUN_0c49bef8(0,0x287fe134,iRam287fe12c,iRam287fe12c + 0x134U,in_r3);
      if (iVar1 == iVar2) {
        uRam200a01e6 = *(undefined4 *)(iRam200e4548 + 0x238);
        uRam200a01ea = *(undefined2 *)(iRam200e4548 + 0x23c);
        uRam200a01e0 = *(undefined4 *)(iRam200e4548 + 0x240);
        uRam200a01e4 = *(undefined2 *)(iRam200e4548 + 0x244);
LAB_0c49c042:
        func_0x0c434630(0x42,0x2c7a2d95,0x2c7a2dfa);
        func_0x0c434840(0x2c7a497f,1,6,0x200a01e6);
        func_0x0c434840(0x2c7a497f,1,6,0x200a01e0);
        return 0;
      }
    }
  }
  iRam200e4548 = 0;
  return 0xffffffff;
}


