// FUN_0cb40eaa @ 0xcb40eaa  (thumb)

void FUN_0cb40eaa(int *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int *unaff_r5;
  uint unaff_r6;
  uint uStack_2c;
  
  uStack_2c = param_2;
  uVar1 = param_4;
LAB_0cb40ec6:
  do {
    while( true ) {
      while (uVar1 == 0xa63ce4bd) {
        uVar1 = 0x5debd847;
      }
      if (uVar1 < 0xa63ce4be) break;
      if (uVar1 == 0xcca5d54f) {
        if (*unaff_r5 == 0) {
          uVar1 = 0x44d70504;
        }
        else {
          uVar1 = 0xd3cb3f9b;
        }
      }
      else if (uVar1 < 0xcca5d550) {
        if (uVar1 == 0xafa3c757) {
          uVar1 = 0xa63ce4bd;
        }
        else if (uVar1 == 0xca64803e) {
          unaff_r5 = (int *)*param_1;
          uVar1 = 0xf0a48292;
          unaff_r6 = 0;
        }
        else if (uVar1 == 0xaf1b8ab8) goto LAB_0cb40f40;
      }
      else if (uVar1 == param_4) {
LAB_0cb40f00:
        uVar1 = 0x5d773791;
      }
      else if (uVar1 == 0xf0a48292) {
        if (unaff_r6 < 0x10) {
          uVar1 = 0xcca5d54f;
          unaff_r6 = unaff_r6 + 1;
        }
        else {
          uVar1 = 0x1d7b50da;
          unaff_r6 = unaff_r6 + 1;
        }
      }
      else if (uVar1 == 0xd3cb3f9b) {
        FUN_0cb431d0(unaff_r5);
        uVar1 = 0x44d70504;
      }
    }
    if (uVar1 != 0x598d20ff) {
      if (uVar1 < 0x598d2100) {
        if (uVar1 == 0x41f0bb06) goto LAB_0cb40f00;
        if (uVar1 == 0x44d70504) {
LAB_0cb40f40:
          uVar1 = 0xafa3c757;
        }
        else if (uVar1 == 0x1d7b50da) {
          param_1[1] = *(int *)(*param_1 + 0x144);
          FUN_0cb4bb34();
          *param_1 = param_1[1];
          uVar1 = 0xdc9751cc;
        }
      }
      else if (uVar1 == 0x5debd847) {
        uVar1 = 0xf0a48292;
        unaff_r5 = unaff_r5 + 5;
      }
      else {
        if (uVar1 == 0x8118317a) {
          return;
        }
        if (uVar1 == 0x5d773791) {
          iVar2 = *param_1;
          if (iVar2 != 0) {
            iVar2 = 1;
          }
          uStack_2c = iVar2 << 0x18;
          uVar1 = 0x598d20ff;
        }
      }
      goto LAB_0cb40ec6;
    }
    uVar1 = 0x8118317a;
    if ((uStack_2c & 0x1000000) != 0) {
      uVar1 = 0xca64803e;
    }
  } while( true );
}


