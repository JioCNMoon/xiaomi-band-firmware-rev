//  @ 0xc0f38a0  (thumb)

/* WARNING: Instruction at (ram,0x0c0f391e) overlaps instruction at (ram,0x0c0f391c)
    */
/* WARNING: Removing unreachable block (ram,0x0c0f391e) */

void FUN_0c0f38a0(void)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  undefined2 in_r3;
  undefined4 unaff_r4;
  uint uVar5;
  undefined2 *unaff_r5;
  uint unaff_r7;
  int unaff_r8;
  
  if (unaff_r5 == (undefined2 *)0x0) {
    if (cRam200bb206 == '\0') {
      widget_refresh_rainbow(0x200ba49e);
      func_0x0c06b0e8(6,0x2c64808d,0x2c7439c5,0x2c649dfd);
    }
    else {
      func_0x0c06b0e8(6,0x2c6480a7,0x2c7439c5,0x2c64a283);
      iVar2 = iRam200bada8;
      iVar1 = iRam200bada4;
      if (iRam200bada8 == 0) {
        func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64a283);
      }
      else if (iRam200bada4 == 0) {
        func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64a283);
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x130) = unaff_r4;
        *(short *)(unaff_r7 + 0x134) = (short)unaff_r4;
        iVar4 = func_0x0c06674e(0x200bb200,unaff_r7 + 0x130,6);
        uVar3 = uRam2c649514;
        if (iVar4 != 0) {
          *(undefined4 *)(unaff_r7 + 0x68) = uRam2c649510;
          *(undefined1 *)(unaff_r7 + 0x6c) = uVar3;
          *(undefined1 *)(unaff_r7 + 0x69) = *(undefined1 *)(unaff_r8 + 2);
          (**(code **)(iVar2 + 0x14))(iVar1,0x200bb200,1,unaff_r7 + 0x68);
        }
      }
    }
  }
  else {
    uVar5 = unaff_r7 & 0xff;
    *unaff_r5 = in_r3;
    if ((*(char *)(uVar5 + 0xa0) != '\0') && (*(char *)(uVar5 + 0xa2) == '\0')) {
      touch_folder(0x200bb200,0,*(undefined1 *)(uVar5 + 0xa1));
    }
  }
  func_0x0c5128a4(0x2c644dbd,0x200bb308);
  return;
}


