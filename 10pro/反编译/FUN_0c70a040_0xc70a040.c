// FUN_0c70a040 @ 0xc70a040  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c70a040(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  int *unaff_r10;
  undefined4 *unaff_r11;
  uint in_r12;
  undefined4 *puVar6;
  uint in_lr;
  char in_ZR;
  bool bVar7;
  char cVar8;
  
code_r0x0c70a040:
  if (in_ZR == '\0') goto LAB_0c70a000;
  *(bool *)((int)unaff_r7 + 0x1b) = *unaff_r6 == 0;
  param_1 = 0xe0f1cb05;
LAB_0c709ff4:
  param_3 = 0xc2884f31;
  param_2 = 0x8a916dd3;
  in_r12 = 0x46941289;
  in_lr = 0x43abe2c5;
LAB_0c70a000:
  if (param_1 == 0x6667abfd) goto LAB_0c70a148;
  if (0x6667abfd < param_1) {
    uVar4 = 0xc3b9cb0f;
    if (param_1 == 0xc3b9cb0f) goto LAB_0c70a31c;
    if (0xc3b9cb0f < param_1) {
      if (param_1 == 0xe0f1cb05) {
        param_1 = 0x2f48507c;
        bVar7 = (*(byte *)((int)unaff_r7 + 0x1b) & 1) == 0;
        goto LAB_0c70a20c;
      }
      if (param_1 < 0xe0f1cb06) {
        if (param_1 == 0xddce5c62) {
          *unaff_r4 = 0xc46535fd;
          param_1 = 0x3345c61c;
          goto LAB_0c709ff4;
        }
        if (param_1 == 0xe031e634) goto LAB_0c70a148;
        if (param_1 != 0xc81985b3) goto LAB_0c70a000;
        *unaff_r4 = 0xc46535ff;
      }
      else if (param_1 != 0xf19be2ae) {
        if (param_1 == 0xf9ab94f6) {
          return *unaff_r4;
        }
        goto LAB_0c70a000;
      }
      param_1 = 0x3b973148;
      goto LAB_0c709ff4;
    }
    if (param_1 == 0x9217006b) goto LAB_0c70a050;
    if (0x9217006b < param_1) {
      if (param_1 == 0xb3bca6b0) goto LAB_0c70a054;
      if (param_1 == param_3) {
        param_1 = 0xf19be2ae;
        iVar1 = *(int *)unaff_r7[3];
        uVar4 = _FUN_0c70a2fc;
        goto LAB_0c70a21a;
      }
      if (param_1 == 0x9e680c1a) {
        unaff_r5 = (int *)((int)register0x00000054 + -8);
        unaff_r10 = (int *)((int)register0x00000054 + -0x18);
        unaff_r6 = (int *)((int)register0x00000054 + -0x28);
        unaff_r7[5] = (undefined4 *)((int)register0x00000054 + -0x10);
        unaff_r7[3] = (undefined4 *)((int)register0x00000054 + -0x20);
        *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7[2];
        *(undefined4 *)unaff_r7[5] = unaff_r7[4];
        unaff_r8 = (undefined4 *)((int)register0x00000054 + -0x120);
        *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7[1];
        unaff_r11 = (undefined4 *)((int)register0x00000054 + -0x130);
        *(undefined4 *)unaff_r7[3] = *unaff_r7;
        *(undefined4 *)((int)register0x00000054 + -0x28) = unaff_r7[0x12];
        *(undefined4 *)((int)register0x00000054 + -0x138) = unaff_r7[0x13];
        *(bool *)((int)unaff_r7 + 0x1d) = unaff_r7[4] == 0;
        param_1 = 0x396c2d20;
        unaff_r4 = (undefined4 *)register0x00000054;
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x140);
        goto LAB_0c709ff4;
      }
      goto LAB_0c70a000;
    }
    if (param_1 == 0x8364550d) {
      uVar2 = 0xc46535fa;
      goto LAB_0c70a146;
    }
    if (param_1 == param_2) {
      param_1 = 0x349a32bd;
      bVar7 = (*(byte *)(unaff_r7 + 7) & 1) == 0;
      uVar4 = 0x66ddfa52;
      goto LAB_0c70a20c;
    }
    if (param_1 == 0x66ddfa52) goto code_r0x0c70a144;
    goto LAB_0c70a000;
  }
  if (param_1 == 0x37079a30) goto LAB_0c70a352;
  if (param_1 < 0x37079a31) {
    if (param_1 == 0x272eb556) {
      iVar1 = *unaff_r5;
      param_1 = 0x66ddfa52;
      uVar4 = 0xb3bca6b0;
LAB_0c70a21a:
      if (iVar1 != 0) {
        param_1 = uVar4;
      }
      goto LAB_0c709ff4;
    }
    if (param_1 < 0x272eb557) {
      if (param_1 != 0x1045b98e) {
        if (param_1 == 0x1989f87f) {
          *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7[2];
          *(undefined4 *)register0x00000054 = unaff_r7[4];
          *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r7[1];
          *(undefined4 *)((int)register0x00000054 + -0x18) = *unaff_r7;
          *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r7[0x12];
          *(undefined4 *)((int)register0x00000054 + -0x28) = unaff_r7[0x13];
          param_1 = 0x9e680c1a;
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
          goto LAB_0c709ff4;
        }
        in_ZR = param_1 == 0x80834c9;
        goto code_r0x0c70a040;
      }
      *unaff_r4 = 0xc46535fd;
LAB_0c70a31c:
      param_1 = 0xddce5c62;
      goto LAB_0c709ff4;
    }
    if (param_1 == 0x3345c61c) goto LAB_0c70a148;
    if (param_1 == 0x349a32bd) {
LAB_0c70a050:
      param_1 = 0x80834c9;
      goto LAB_0c709ff4;
    }
    cVar8 = 0x2f48507b < param_1;
    if (param_1 == 0x2f48507c) {
      iVar1 = FUN_0c708f5c(*unaff_r10,0x80,unaff_r8);
      param_1 = iVar1 >> 0x20 & 0x8364550d;
      if (cVar8 == '\0') {
        param_1 = 0x37079a30;
      }
      goto LAB_0c709ff4;
    }
    goto LAB_0c70a000;
  }
  if (param_1 == 0x40560389) {
    *(bool *)(unaff_r7 + 7) = *unaff_r10 == 0;
    param_1 = 0x8a916dd3;
    goto LAB_0c709ff4;
  }
  if (param_1 < 0x4056038a) {
    if (param_1 == 0x3b973148) {
      *unaff_r4 = 0xc46535ff;
      param_1 = 0x6667abfd;
      goto LAB_0c709ff4;
    }
    if (param_1 == 0x3ee264d8) {
      puVar5 = (undefined4 *)0x2cd91264;
      puVar6 = unaff_r11;
      do {
        uVar2 = *puVar5;
        uVar3 = puVar5[1];
        puVar5 = puVar5 + 2;
        *puVar6 = uVar2;
        puVar6[1] = uVar3;
        puVar6 = puVar6 + 2;
      } while (puVar5 != (undefined4 *)0x2cd91274);
      *(undefined4 **)register0x00000054 = unaff_r11;
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      FUN_0c7099b8(*unaff_r5,*unaff_r6,*(undefined4 *)unaff_r7[5],unaff_r8);
      *unaff_r4 = 0;
LAB_0c70a352:
      param_1 = 0x43abe2c5;
      goto LAB_0c709ff4;
    }
    if (param_1 != 0x396c2d20) goto LAB_0c70a000;
    param_1 = 0xc2884f31;
    bVar7 = (*(byte *)((int)unaff_r7 + 0x1d) & 1) == 0;
    uVar4 = 0xf19be2ae;
  }
  else {
    if (param_1 == in_r12) {
LAB_0c70a054:
      param_1 = 0x40560389;
      goto LAB_0c709ff4;
    }
    if (param_1 != 0x496e6671) {
      if (param_1 != in_lr) goto LAB_0c70a000;
      puVar5 = (undefined4 *)0x2cd91264;
      puVar6 = unaff_r11;
      do {
        uVar2 = *puVar5;
        uVar3 = puVar5[1];
        puVar5 = puVar5 + 2;
        *puVar6 = uVar2;
        puVar6[1] = uVar3;
        puVar6 = puVar6 + 2;
      } while (puVar5 != (undefined4 *)0x2cd91274);
      *(undefined4 **)register0x00000054 = unaff_r11;
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      FUN_0c7099b8(*unaff_r5,*unaff_r6,*(undefined4 *)unaff_r7[5],unaff_r8);
      *unaff_r4 = 0;
      param_1 = 0xe031e634;
      goto LAB_0c709ff4;
    }
    param_1 = 0x1989f87f;
    bVar7 = ((*(byte *)((int)unaff_r7 + 0x1f) ^ *(byte *)((int)unaff_r7 + 0x1e) |
             *(byte *)((int)unaff_r7 + 0x1f) & *(byte *)((int)unaff_r7 + 0x1e)) & 1) == 0;
    uVar4 = 0x9e680c1a;
  }
LAB_0c70a20c:
  if (!bVar7) {
    param_1 = uVar4;
  }
  goto LAB_0c709ff4;
code_r0x0c70a144:
  uVar2 = 0xc46535fe;
LAB_0c70a146:
  *unaff_r4 = uVar2;
LAB_0c70a148:
  param_1 = 0xf9ab94f6;
  goto LAB_0c709ff4;
}


