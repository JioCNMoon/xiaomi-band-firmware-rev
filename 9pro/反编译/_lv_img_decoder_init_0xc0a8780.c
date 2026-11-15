// _lv_img_decoder_init @ 0xc0a8780  (thumb)

int _lv_img_decoder_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 in_r12;
  undefined4 uVar2;
  bool bVar3;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_2c;
  
  uVar2 = 0xc0a8797;
  FUN_0c0a6b54(&uStack_94);
  bVar3 = param_4 == 0;
  if (!bVar3) {
    unaff_r10 = 0xc1059ed8;
    unaff_r9 = 0x367cd507;
  }
  uStack_84 = 0x3070dd17;
  if (bVar3) {
    unaff_r10 = 0x6a09e667;
    uStack_84 = uVar2;
  }
  else {
    in_r12 = 0xf70e5939;
  }
  uStack_7c = 0x510e527f;
  if (bVar3) {
    unaff_r9 = 0xbb67ae85;
  }
  else {
    uStack_7c = 0xffc00b31;
  }
  uStack_78 = 0x68581511;
  if (bVar3) {
    uStack_84 = 0x3c6ef372;
  }
  if (bVar3) {
    in_r12 = 0xa54ff53a;
    uStack_78 = 0x9b05688c;
  }
  uStack_74 = 0x1f83d9ab;
  if (!bVar3) {
    uStack_74 = 0x64f98fa7;
  }
  uStack_70 = 0x5be0cd19;
  if (!bVar3) {
    uStack_70 = 0xbefa4fa4;
  }
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_8c = unaff_r10;
  uStack_88 = unaff_r9;
  uStack_80 = in_r12;
  iStack_2c = param_4;
  iVar1 = FUN_0c0a85dc(&uStack_94,param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0c0a8672(&uStack_94,param_3);
  }
  lv_disp_set_bg_color(&uStack_94);
  return iVar1;
}


