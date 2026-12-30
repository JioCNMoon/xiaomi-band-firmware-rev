// FUN_0c583ffc @ 0xc583ffc  (thumb)

int FUN_0c583ffc(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r5;
  uint uVar6;
  int unaff_r7;
  undefined4 *puVar7;
  undefined4 unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  undefined8 uVar8;
  
  puVar7 = (undefined4 *)(unaff_r7 + -0x273);
  uVar5 = 0;
  uVar8 = FUN_0c583698(0,param_2 & param_3,param_3,param_4);
  uVar6 = unaff_r5 + 1;
  do {
    uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar4 = (uVar6 & 0xff) - 1;
    uVar3 = 0xc583ff0;
    switch(uVar4) {
    case 0:
      while( true ) {
        if (uVar3 == 1) {
          func_0x0c4c8980(unaff_r7 + -0x22b,0,0x40);
          FUN_0c12a83c(unaff_r7 + -0x22b,0x2cb5c644,uVar6,*puVar7);
          iVar1 = FUN_0c130b48(unaff_r7 + -0x22b);
          if (iVar1 != 0) {
            FUN_0c643dc0(unaff_r7 + -0x22b);
          }
        }
        else {
          *(int *)register0x00000054 = unaff_r7 + -0x22b;
          *(uint *)((int)register0x00000054 + 4) = uVar3;
          FUN_0c130d20(4,uVar2,uVar5,unaff_r8);
        }
code_r0x0c643ffe:
        iVar1 = FUN_0c21e734(unaff_r7 + -0xc3,puVar7);
        uVar2 = 0x2cc11f0c;
        if (iVar1 == unaff_r10) break;
        uVar4 = (uint)*(byte *)(unaff_r7 + -0x26f);
FUN_0c644010:
        uVar3 = uVar5;
        *(uint *)((int)register0x00000054 + 4) = uVar4;
        uVar8 = CONCAT44(uVar2,6);
        *(undefined4 *)register0x00000054 = *puVar7;
        uVar5 = uVar3;
FUN_0c64401a:
        FUN_0c130d20((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar3,unaff_r8);
        uVar3 = (uint)*(byte *)(unaff_r7 + -0x26f);
        uVar2 = 0x2cc11f2c;
      }
      FUN_0c221d24(unaff_r7 + -0xc3,0x2cc11f0c);
      FUN_0c130d20(6,0x2cc11f58,0x2cb9da58,0x2cd49c60);
      *unaff_r11 = 0;
      iVar1 = FUN_0c222af8();
      FUN_0c221d24(unaff_r7 + -0x1eb);
      if (iVar1 < 0) {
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
      return iVar1;
    case 1:
    case 5:
    case 6:
    case 7:
      func_0x0c4c8980(unaff_r11 + 4);
      func_0x0c4c8980(unaff_r11 + 4);
      unaff_r10 = -0xfff;
      unaff_r8 = 0x2cd49c60;
      uVar5 = 0x2cb9da58;
      register0x00000054 = (BADSPACEBASE *)unaff_r11;
      goto code_r0x0c643ffe;
    case 2:
    case 3:
      goto FUN_0c644010;
    case 4:
      goto FUN_0c64401a;
    default:
      uVar8 = func_0x0c4c94c0(0);
      uVar6 = 1;
    }
  } while( true );
}


