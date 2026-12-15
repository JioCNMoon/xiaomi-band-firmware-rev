// FUN_0c580294 @ 0xc580294  (thumb)

void FUN_0c580294(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 uStack_60;
  uint uStack_5c;
  
  func_0x0c596e18(&iStack_68,0,0x50);
  uStack_78 = 0;
  iStack_74 = 0;
  iStack_70 = 0;
  uStack_6c = 0;
  uStack_60 = 1;
  FUN_0ca61a5c(1,&uStack_78);
  iVar2 = iStack_74 +
          ((((iStack_74 << 5 | uStack_78 >> 0x1b) - iStack_74) -
           (uint)(uStack_78 * 0x20 < uStack_78)) * 0x200 | uStack_78 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_78 * 0x3e00,uStack_78);
  uVar1 = iStack_70 / 1000;
  iStack_68 = uStack_78 * 1000000 + uVar1;
  iStack_64 = iStack_74 +
              (((iVar2 * 0x40 | uStack_78 * 0x3e01 >> 0x1a) - iVar2) -
              (uint)(uStack_78 * 0xf8040 < uStack_78 * 0x3e01)) +
              (uint)CARRY4(uStack_78 * 999999,uStack_78) +
              ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_78 * 1000000,uVar1);
  switch(*(undefined1 *)(param_1 + 0x5d)) {
  case 1:
    uStack_5c = CONCAT22(uStack_5c._2_2_,2);
    break;
  case 2:
    uStack_5c = 0x30001;
    break;
  case 3:
    uStack_5c = CONCAT22(uStack_5c._2_2_,0xd);
    break;
  case 4:
    uStack_5c = CONCAT22(uStack_5c._2_2_,0xb);
    break;
  case 5:
    uStack_5c = CONCAT22(uStack_5c._2_2_,6);
    break;
  case 6:
    uStack_5c = CONCAT22(uStack_5c._2_2_,0xe);
    break;
  case 7:
    uStack_5c = 0xa0009;
  }
  FUN_0c287554(*(undefined4 *)(param_1 + 0x20),&iStack_68,uRam2ce0a824);
  *(undefined1 *)(param_1 + 0x59) = 1;
  FUN_0c5613e4(*(undefined4 *)(param_1 + 0x10));
  FUN_0ca4ef40(6,0,0x2cc34f08,0x2cc30ae0,0x2cbcaff0,uStack_5c & 0xffff,uStack_5c >> 0x10);
  return;
}


