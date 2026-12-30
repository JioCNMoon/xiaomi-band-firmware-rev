// FUN_0c584028 @ 0xc584028  (thumb)

int FUN_0c584028(void)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  int iVar5;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  
  func_0x0c4c8d58();
  iVar5 = 2;
  uVar2 = extraout_r1;
  do {
    uVar4 = iVar5 - 1;
    uVar3 = 0xc583ff0;
    switch(iVar5) {
    case 1:
      while( true ) {
        if (uVar3 == 1) {
          func_0x0c4c8980(unaff_r7 + 0x12,0,0x40);
          FUN_0c12a83c(unaff_r7 + 0x12,0x2cb5c644,iVar5,*unaff_r7);
          iVar1 = FUN_0c130b48(unaff_r7 + 0x12);
          if (iVar1 != 0) {
            FUN_0c643dc0(unaff_r7 + 0x12);
          }
        }
        else {
          *(undefined4 **)register0x00000054 = unaff_r7 + 0x12;
          *(uint *)((int)register0x00000054 + 4) = uVar3;
          FUN_0c130d20(4,uVar2,unaff_r4,unaff_r8);
        }
code_r0x0c643ffe:
        iVar1 = FUN_0c21e734(unaff_r7 + 0x6c);
        uVar2 = 0x2cc11f0c;
        if (iVar1 == unaff_r10) break;
        uVar4 = (uint)*(byte *)(unaff_r7 + 1);
FUN_0c644010:
        *(uint *)((int)register0x00000054 + 4) = uVar4;
        *(undefined4 *)register0x00000054 = *unaff_r7;
        FUN_0c130d20(6,uVar2,unaff_r4,unaff_r8);
        uVar3 = (uint)*(byte *)(unaff_r7 + 1);
        uVar2 = 0x2cc11f2c;
      }
      FUN_0c221d24(unaff_r7 + 0x6c,0x2cc11f0c);
      FUN_0c130d20(6,0x2cc11f58,0x2cb9da58,0x2cd49c60);
      *unaff_r11 = 0;
      iVar5 = FUN_0c222af8();
      FUN_0c221d24(unaff_r7 + 0x22);
      if (iVar5 < 0) {
        *unaff_r11 = 0x2cb9fe18;
        FUN_0c130d20(6,0x2cc11e30,0x2cb9da58,0x2cd49c74);
      }
      else {
        *unaff_r11 = 0x2cb9fe18;
        FUN_0c130d20(6,0x2cc11f84,0x2cb9da58,0x2cd49c74);
        FUN_0c643dc0(0x2cb9fe18);
      }
      binary_parse_get_animation(0x2cc11fa8);
      FUN_0c9fe3bc(0x2cc11fa8);
      *unaff_r11 = 0x2cc11fa8;
      FUN_0c130d20(6,0x2cc11f84,0x2cb9da58,0x2cd49c74);
      return iVar5;
    case 2:
      func_0x0c4c8980(unaff_r11 + unaff_r4 * -0x10 + 4);
      iVar1 = -(unaff_r4 * 4 + 7U & 0xfffffff8);
      register0x00000054 = (BADSPACEBASE *)((int)unaff_r11 + iVar1 + unaff_r4 * -0x40);
      func_0x0c4c8980((int)unaff_r11 + iVar1 + unaff_r4 * -0x40 + 0x10);
      unaff_r10 = -0xfff;
      unaff_r8 = 0x2cd49c60;
      unaff_r4 = 0x2cb9da58;
      goto code_r0x0c643ffe;
    case 3:
      goto FUN_0c644010;
    default:
      func_0x0c4c94c0();
      iVar5 = 1;
      uVar2 = extraout_r1_00;
    }
  } while( true );
}


