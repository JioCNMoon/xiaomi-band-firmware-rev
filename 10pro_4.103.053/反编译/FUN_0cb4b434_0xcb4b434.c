// FUN_0cb4b434 @ 0xcb4b434  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0cb4b434(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int *unaff_r8;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  char cVar11;
  undefined1 auStack_50 [8];
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  bool bStack_2d;
  bool bStack_2c;
  bool bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  iStack_48 = param_4;
  iStack_44 = param_3;
  uStack_40 = param_1;
  iStack_38 = param_2;
  bStack_29 = 1;
  bStack_2a = 1;
  piVar1 = (int *)auStack_50;
  uVar3 = 0x496e6671;
LAB_0cb4b458:
  do {
    while (piVar9 = piVar1, piVar1 = piVar9, uVar3 == 0x6667abfd) {
LAB_0cb4b5a0:
      uVar3 = 0xf9ab94f6;
    }
    if (uVar3 < 0x6667abfe) {
      if (uVar3 == 0x37079a30) {
LAB_0cb4b7aa:
        uVar3 = 0x43abe2c5;
        goto LAB_0cb4b458;
      }
      if (uVar3 < 0x37079a31) {
        if (uVar3 == 0x272eb556) {
          iVar2 = *unaff_r5;
          uVar3 = 0x66ddfa52;
          uVar5 = 0xb3bca6b0;
LAB_0cb4b672:
          if (iVar2 != 0) {
            uVar3 = uVar5;
          }
        }
        else if (uVar3 < 0x272eb557) {
          if (uVar3 == 0x1045b98e) {
            *unaff_r4 = 0xc46535fd;
LAB_0cb4b774:
            uVar3 = 0xddce5c62;
          }
          else if (uVar3 == 0x1989f87f) {
            piVar9[-2] = uStack_40;
            *piVar9 = iStack_38;
            piVar9[-4] = iStack_44;
            piVar9[-6] = iStack_48;
            piVar9[-8] = param_5;
            piVar9[-10] = param_6;
            piVar1 = piVar9 + -0xc;
            uVar3 = 0x9e680c1a;
          }
          else if (uVar3 == 0x80834c9) {
            bStack_2d = *unaff_r6 == 0;
            uVar3 = 0xe0f1cb05;
          }
        }
        else {
          if (uVar3 == 0x3345c61c) goto LAB_0cb4b5a0;
          if (uVar3 == 0x349a32bd) goto LAB_0cb4b4a8;
          cVar11 = 0x2f48507b < uVar3;
          if (uVar3 == 0x2f48507c) {
            iVar2 = FUN_0cb4a3b4(*unaff_r10,0x80,unaff_r8);
            uVar3 = iVar2 >> 0x20 & 0x8364550d;
            if (cVar11 == '\0') {
              uVar3 = 0x37079a30;
            }
          }
        }
      }
      else {
        if (uVar3 != 0x40560389) {
          if (uVar3 < 0x4056038a) {
            if (uVar3 == 0x3b973148) {
              *unaff_r4 = 0xc46535ff;
              uVar3 = 0x6667abfd;
              goto LAB_0cb4b458;
            }
            if (uVar3 == 0x3ee264d8) {
              piVar6 = _FUN_0cb4b7b8;
              piVar8 = unaff_r11;
              do {
                iVar2 = *piVar6;
                iVar4 = piVar6[1];
                piVar6 = piVar6 + 2;
                *piVar8 = iVar2;
                piVar8[1] = iVar4;
                piVar8 = piVar8 + 2;
              } while (piVar6 != _FUN_0cb4b7b8 + 4);
              *piVar9 = (int)unaff_r11;
              piVar9[1] = 0;
              FUN_0cb4ae10(*unaff_r5,*unaff_r6,*puStack_34,unaff_r8);
              *unaff_r4 = 0;
              goto LAB_0cb4b7aa;
            }
            if (uVar3 != 0x396c2d20) goto LAB_0cb4b458;
            uVar3 = 0xc2884f31;
            bVar10 = (bStack_2b & 1U) == 0;
            uVar5 = 0xf19be2ae;
          }
          else {
            if (uVar3 == 0x46941289) {
LAB_0cb4b4ac:
              uVar3 = 0x40560389;
              goto LAB_0cb4b458;
            }
            if (uVar3 != 0x496e6671) {
              if (uVar3 == 0x43abe2c5) {
                piVar6 = _FUN_0cb4b71c;
                piVar8 = unaff_r11;
                do {
                  iVar2 = *piVar6;
                  iVar4 = piVar6[1];
                  piVar6 = piVar6 + 2;
                  *piVar8 = iVar2;
                  piVar8[1] = iVar4;
                  piVar8 = piVar8 + 2;
                } while (piVar6 != _FUN_0cb4b71c + 4);
                *piVar9 = (int)unaff_r11;
                piVar9[1] = 0;
                FUN_0cb4ae10(*unaff_r5,*unaff_r6,*puStack_34,unaff_r8);
                *unaff_r4 = 0;
                uVar3 = 0xe031e634;
              }
              goto LAB_0cb4b458;
            }
            uVar3 = 0x1989f87f;
            bVar10 = ((bStack_29 ^ bStack_2a | bStack_29 & bStack_2a) & 1) == 0;
            uVar5 = 0x9e680c1a;
          }
LAB_0cb4b664:
          if (!bVar10) {
            uVar3 = uVar5;
          }
          goto LAB_0cb4b458;
        }
        bStack_2c = *unaff_r10 == 0;
        uVar3 = 0x8a916dd3;
      }
      goto LAB_0cb4b458;
    }
    uVar5 = 0xc3b9cb0f;
    if (uVar3 == 0xc3b9cb0f) goto LAB_0cb4b774;
    if (0xc3b9cb0f < uVar3) {
      if (uVar3 == 0xe0f1cb05) {
        uVar3 = 0x2f48507c;
        bVar10 = (bStack_2d & 1U) == 0;
        goto LAB_0cb4b664;
      }
      if (uVar3 < 0xe0f1cb06) {
        if (uVar3 == 0xddce5c62) {
          *unaff_r4 = 0xc46535fd;
          uVar3 = 0x3345c61c;
        }
        else {
          if (uVar3 == 0xe031e634) goto LAB_0cb4b5a0;
          if (uVar3 == 0xc81985b3) {
            *unaff_r4 = 0xc46535ff;
LAB_0cb4b634:
            uVar3 = 0x3b973148;
          }
        }
      }
      else {
        if (uVar3 == 0xf19be2ae) goto LAB_0cb4b634;
        if (uVar3 == 0xf9ab94f6) {
          return *unaff_r4;
        }
      }
      goto LAB_0cb4b458;
    }
    if (uVar3 == 0x9217006b) {
LAB_0cb4b4a8:
      uVar3 = 0x80834c9;
      goto LAB_0cb4b458;
    }
    if (uVar3 < 0x9217006c) {
      if (uVar3 == 0x8364550d) {
        uVar7 = 0xc46535fa;
      }
      else {
        if (uVar3 == 0x8a916dd3) {
          uVar3 = 0x349a32bd;
          bVar10 = (bStack_2c & 1U) == 0;
          uVar5 = 0x66ddfa52;
          goto LAB_0cb4b664;
        }
        if (uVar3 != 0x66ddfa52) goto LAB_0cb4b458;
        uVar7 = 0xc46535fe;
      }
      *unaff_r4 = uVar7;
      goto LAB_0cb4b5a0;
    }
    if (uVar3 == 0xb3bca6b0) goto LAB_0cb4b4ac;
    if (uVar3 == 0xc2884f31) {
      uVar3 = 0xf19be2ae;
      iVar2 = *piStack_3c;
      uVar5 = _FUN_0cb4b754;
      goto LAB_0cb4b672;
    }
    if (uVar3 == 0x9e680c1a) {
      unaff_r5 = piVar9 + -2;
      unaff_r10 = piVar9 + -6;
      unaff_r6 = piVar9 + -10;
      puStack_34 = piVar9 + -4;
      piStack_3c = piVar9 + -8;
      piVar9[-2] = uStack_40;
      piVar9[-4] = iStack_38;
      unaff_r8 = piVar9 + -0x48;
      piVar9[-6] = iStack_44;
      unaff_r11 = piVar9 + -0x4c;
      piVar9[-8] = iStack_48;
      piVar9[-10] = param_5;
      piVar9[-0x4e] = param_6;
      bStack_2b = iStack_38 == 0;
      piVar1 = piVar9 + -0x50;
      unaff_r4 = piVar9;
      uVar3 = 0x396c2d20;
    }
  } while( true );
}


