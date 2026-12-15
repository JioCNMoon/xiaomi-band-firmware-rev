// FUN_0c7027d4 @ 0xc7027d4  (thumb)

void FUN_0c7027d4(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r8;
  uint uVar6;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined1 auStack_280 [128];
  uint uStack_200;
  int iStack_1fc;
  int iStack_1f8;
  int iStack_1f4;
  int iStack_1f0;
  int iStack_1ec;
  int iStack_1e8;
  undefined2 uStack_180;
  undefined2 uStack_17e;
  undefined2 uStack_178;
  uint uStack_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  
  FUN_0ca4ef40(6,0,0x2cc793b4,0x2cc79554);
  if (*param_1 != '\0') {
    return;
  }
  pcVar4 = *(char **)(param_1 + 0x114);
  if (*pcVar4 == '\x02') {
    unaff_r5 = (uint)(byte)pcVar4[1];
    unaff_r4 = pcVar4;
    if (unaff_r5 != 5) goto LAB_0c70276c;
    if (*(short *)(pcVar4 + 2) != 4) {
      return;
    }
    if (*(short *)(pcVar4 + 8) != 0x10) {
      return;
    }
    unaff_r8 = 0x2cdd541c;
    FUN_0ca4ef40(6,0,0x2cc79258,0x2cc79554,0x2cdd541c,*(undefined4 *)(pcVar4 + 0x18));
    FUN_0ca4ef40(6,0,0x2cc79274,0x2cc79554,0x2cdd541c,*(undefined4 *)(pcVar4 + 0x14));
    iVar1 = FUN_0c70122c();
    if (iVar1 != 0) {
      unaff_r5 = 4;
      uVar6 = 4;
      goto LAB_0c70256c;
    }
    if (pcVar4[0x11] != '\x0f') goto LAB_0c702778;
  }
  else {
    FUN_0ca3dfe4(0x2cc790d0,0x128,0);
LAB_0c70276c:
    FUN_0ca3dfe4(0x2cc790d0,0x129,0);
LAB_0c702778:
    FUN_0c703614();
    pcVar4 = unaff_r4;
  }
  uVar2 = FUN_0c8a60d0();
  uVar3 = FUN_0c70120c();
  FUN_0ca4ef40(6,0,0x2cc79298,0x2cc79554,unaff_r8,uVar2,uVar3);
  iVar1 = FUN_0c70120c();
  FUN_0ca4ef40(6,0,0x2cc792c8,0x2cc79554,unaff_r8,0,iVar1);
  if ((pcVar4[0x11] == '\x0f') && (iVar1 != 0)) {
    unaff_r5 = 1;
    FUN_0ca4ef40(6,0,0x2cc792f4,0x2cc79554,unaff_r8,0xf,0,1);
    uVar6 = 1;
  }
  else {
    iVar1 = FUN_0c701240(*(undefined4 *)(pcVar4 + 0x14));
    if (iVar1 < 1) {
      uVar6 = 5;
    }
    else {
      iVar1 = FUN_0c7014a0(*(undefined4 *)(pcVar4 + 0x18));
      if (iVar1 == 0) {
        FUN_0c701338();
        iStack_1fc = FUN_0c70137c();
        if (iStack_1fc == 0) {
          func_0x0c596e18(&uStack_180,0,0x160);
          uStack_200 = 0;
          uStack_178 = 0x11;
          uStack_170 = 0;
          uStack_180 = *(undefined2 *)pcVar4;
          uStack_17e = 4;
          iStack_1f8 = iStack_1fc;
          iStack_1f4 = iStack_1fc;
          iStack_1f0 = iStack_1fc;
          iStack_1ec = iStack_1fc;
          iStack_1e8 = iStack_1fc;
          iStack_16c = iStack_1fc;
          iStack_168 = iStack_1fc;
          iStack_164 = iStack_1fc;
          iStack_160 = iStack_1fc;
          iStack_15c = iStack_1fc;
          iStack_158 = iStack_1fc;
          FUN_0c8ee6ac(&uStack_180,0,0);
          FUN_0ca4ef40(6,0,0x2cc7938c,0x2cc79554,unaff_r8,pcVar4[0x11],0);
          return;
        }
        unaff_r5 = 3;
        uVar6 = unaff_r5;
      }
      else {
        unaff_r5 = 2;
        uVar6 = 2;
      }
    }
  }
LAB_0c70256c:
  func_0x0c596e18(&uStack_180,0,0x160);
  iStack_1fc = 0;
  iStack_1f8 = 0;
  iStack_1f4 = 0;
  iStack_1f0 = 0;
  iStack_1ec = 0;
  iStack_1e8 = 0;
  uStack_200 = unaff_r5 & 0xff;
  uStack_178 = 0x11;
  uStack_170 = uStack_200;
  iStack_16c = 0;
  iStack_168 = 0;
  iStack_164 = 0;
  uStack_180 = *(undefined2 *)pcVar4;
  iStack_160 = 0;
  iStack_15c = 0;
  iStack_158 = 0;
  uStack_17e = 4;
  FUN_0c8ee6ac(&uStack_180,0,0);
  FUN_0c703774();
  FUN_0ca4ef40(6,0,0x2cc7938c,0x2cc79554,unaff_r8,pcVar4[0x11],uVar6);
  if ((unaff_r5 == 2) && (pcVar4[0x11] != '\x0f')) {
    func_0x0c596e18(auStack_280,0,0x80);
    func_0x0c596e18(&uStack_200,0,0x80);
    FUN_0ca46938(auStack_280,0x80,0x2cc7932c,0x2cbcd8a0,*(undefined4 *)(pcVar4 + 0x18));
    FUN_0ca46938(&uStack_200,0x80,0x2cc2c19c,0x2cbcd8a0,*(undefined4 *)(pcVar4 + 0x18));
    FUN_0ca28f60(auStack_280,&uStack_200);
    FUN_0ca4ef40(6,0,0x2cc79340,0x2cc79554,unaff_r8,auStack_280);
    FUN_0ca4ef40(6,0,0x2cc7935c,0x2cc79554,unaff_r8,&uStack_200);
    uStack_29c = 0x20;
    uStack_298 = 0;
    uStack_294 = 0;
    uStack_290 = 0;
    uStack_28c = 0;
    uStack_2a0 = 0;
    uStack_288 = 100;
    uStack_284 = 100;
    FUN_0c7017c8(*(undefined4 *)(pcVar4 + 0x18),(int)&uStack_29c + 1,&uStack_2a0);
    puVar5 = &uStack_29c;
    do {
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      FUN_0ca4ef40(6,0,0x2cc79378,0x2cc79554,unaff_r8,*(undefined1 *)puVar5);
    } while (puVar5 != &uStack_28c);
    func_0x0c596e18(&uStack_180,0,0x80);
    FUN_0ca46938(&uStack_180,0x80,0x2cc78668,0x2cbcd8a0);
    FUN_0c913794(&uStack_180);
    FUN_0c702370(&uStack_29c);
  }
  return;
}


