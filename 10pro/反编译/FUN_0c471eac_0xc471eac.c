// FUN_0c471eac @ 0xc471eac  (thumb)

void FUN_0c471eac(char *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *unaff_r4;
  undefined4 *puVar5;
  uint unaff_r9;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [64];
  uint auStack_1b0 [16];
  undefined2 uStack_170;
  undefined2 uStack_16e;
  undefined2 uStack_168;
  uint uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  
  if (*param_1 == '\x02') {
    unaff_r4 = param_1;
    if (param_1[1] == '\x05') {
      if (*(short *)(param_1 + 2) != 4) {
        return;
      }
      if (*(short *)(param_1 + 8) != 0x10) {
        return;
      }
      FUN_0c130d20(6,0x2cba05dc,0x2cb60da8,0x2cd22318,*(undefined4 *)(param_1 + 0x18));
      FUN_0c130d20(6,0x2cba0408,0x2cb60da8,0x2cd22318,*(undefined4 *)(param_1 + 0x14));
      uVar1 = FUN_0c9ae6a8();
      uVar2 = FUN_0c47094c();
      FUN_0c130d20(6,0x2cba05f8,0x2cb60da8,0x2cd22318,uVar1,uVar2);
      iVar3 = FUN_0c47096c();
      unaff_r9 = 4;
      if (iVar3 == 0) {
        iVar3 = FUN_0c4747dc();
        iVar4 = FUN_0c47094c();
        FUN_0c130d20(6,0x2cba0628,0x2cb60da8,0x2cd22318,iVar3,iVar4);
        if ((param_1[0x11] == '\x0f') && ((iVar3 != 0 || (iVar4 != 0)))) {
          unaff_r9 = 1;
          FUN_0c130d20(6,0x2cba0654,0x2cb60da8,0x2cd22318,0xf,iVar3,iVar4);
        }
        else {
          iVar3 = FUN_0c4709a4(*(undefined4 *)(param_1 + 0x14));
          if (iVar3 < 1) {
            unaff_r9 = 5;
          }
          else {
            iVar3 = FUN_0c470cf4(*(undefined4 *)(param_1 + 0x18));
            if (iVar3 == 0) {
              iVar3 = FUN_0c470a6c(*(undefined4 *)(param_1 + 0x18));
              if (iVar3 == 0) {
                unaff_r9 = 0;
              }
              else {
                unaff_r9 = 3;
              }
            }
            else {
              unaff_r9 = 2;
            }
          }
        }
      }
      goto LAB_0c471f98;
    }
  }
  else {
    FUN_0c124180(0x2cba03c8,0x153,0);
  }
  FUN_0c124180(0x2cba03c8,0x154,0);
LAB_0c471f98:
  func_0x0c4c8980(&uStack_170,0,0x150);
  auStack_1b0[1] = 0;
  auStack_1b0[2] = 0;
  auStack_1b0[3] = 0;
  auStack_1b0[4] = 0;
  auStack_1b0[5] = 0;
  auStack_1b0[6] = 0;
  auStack_1b0[0] = unaff_r9 & 0xff;
  uStack_168 = 0x11;
  uStack_160 = auStack_1b0[0];
  uStack_15c = 0;
  uStack_158 = 0;
  uStack_154 = 0;
  uStack_170 = *(undefined2 *)unaff_r4;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_148 = 0;
  uStack_16e = 4;
  FUN_0c9e5204(&uStack_170,0,0);
  FUN_0c130d20(6,0x2cba068c,0x2cb60da8,0x2cd22318);
  FUN_0c130d20(6,0x2cba06b0,0x2cb60da8,0x2cd22318,unaff_r4[0x11],unaff_r9);
  if ((unaff_r9 == 2) && (unaff_r4[0x11] != '\x0f')) {
    func_0x0c4c8980(auStack_1f0,0,0x40);
    func_0x0c4c8980(auStack_1b0,0,0x40);
    FUN_0c12a83c(auStack_1f0,0x2cba06d8,0x2cb9f9a4,*(undefined4 *)(unaff_r4 + 0x18));
    FUN_0c12a83c(auStack_1b0,0x2cb5c644,0x2cb9f9a4,*(undefined4 *)(unaff_r4 + 0x18));
    FUN_0c1112e8(auStack_1f0,auStack_1b0);
    FUN_0c130d20(6,0x2cba06ec,0x2cb60da8,0x2cd22318,auStack_1f0);
    FUN_0c130d20(6,0x2cba0708,0x2cb60da8,0x2cd22318,auStack_1b0);
    uStack_20c = 0x20;
    uStack_208 = 0;
    uStack_204 = 0;
    uStack_200 = 0;
    uStack_1fc = 0;
    uStack_210 = 0;
    uStack_1f8 = 100;
    uStack_1f4 = 100;
    FUN_0c47100c(*(undefined4 *)(unaff_r4 + 0x18),(int)&uStack_20c + 1,&uStack_210);
    puVar5 = &uStack_20c;
    do {
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      FUN_0c130d20(6,0x2cba0724,0x2cb60da8,0x2cd22318,*(undefined1 *)puVar5);
    } while (puVar5 != &uStack_1fc);
    func_0x0c4c8980(&uStack_170,0,0x40);
    FUN_0c12a83c(&uStack_170,0x2cb9f9b0,0x2cb9f9a4);
    binary_parse_get_animation(&uStack_170);
    FUN_0c471d9c(&uStack_20c);
  }
  return;
}


