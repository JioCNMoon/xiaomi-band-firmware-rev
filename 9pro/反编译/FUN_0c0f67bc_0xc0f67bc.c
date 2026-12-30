// FUN_0c0f67bc @ 0xc0f67bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f67bc(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  undefined1 *unaff_r8;
  uint uStack00000010;
  undefined4 uStack0000002c;
  undefined4 uStack00000064;
  undefined4 uStack0000009c;
  undefined1 *puStack000000bc;
  undefined4 uStack0000013c;
  undefined4 uStack00000140;
  undefined4 uStack000001dc;
  int iStack_3c;
  
  *(char *)(unaff_r5 + 0xd) = (char)unaff_r5;
  uStack000001dc = *(undefined4 *)(param_3 + *(int *)((uint)*(ushort *)(param_4 + 0x38) + param_4));
  uStack0000013c = 10;
  uStack00000010 = param_3 >> 0x10;
  uStack0000002c = 0xc0f6b;
  uStack00000064 = 0xc0f6b;
  uStack00000140 = 0xc0f6b;
  uStack0000009c = 0xc0f6b;
  puStack000000bc = &stack0x0000017c;
  FUN_0c06b0e8(4,0x2c6491be,0x3060f887,0x230d2109);
  func_0x0c4349c0(&stack0x0000017c,&UNK_0c0f6c18,0xc);
  FUN_0c064744(&stack0x0000017c);
  *(undefined1 *)(iStack_3c + 0x50) = 0x96;
  *(undefined4 *)(iStack_3c + 0x58) = 0x1000;
  puVar1 = _FUN_0c0f6afc;
  puRam200b9168 = &UNK_0c170b01;
  *unaff_r8 = 1;
  iVar2 = FUN_0c066a00(puVar1,&stack0x0000017c,&UNK_0c121949,&UNK_0c0f6c18);
  if (iVar2 == 0) {
    CURL_SSLVERSION_TLSv1(*puVar1,0x2c6491ff);
    FUN_0c064760(&stack0x0000017c);
    iVar2 = FUN_0c450d58(0x2c62aa5c,0x32);
    *_FUN_0c0f6b10 = iVar2;
    if (iVar2 != 0) {
      FUN_0c06b0e8(4,0x2c64923b,0x2c64a419);
      goto LAB_0c0f6784;
    }
    uVar3 = 0x2c64920a;
  }
  else {
    uVar3 = 0x2c6491d3;
  }
  FUN_0c06b0e8(3,uVar3);
LAB_0c0f6784:
  FUN_0c0ef734(0x200a13c8);
  FUN_0c0f50cc(0x2c64a668,3);
  FUN_0c0f50cc(0x2c64a4e8,2);
  iVar2 = FUN_0c0f50cc(0x2c6469f0,3);
  if (iVar2 == 0) {
    FUN_0c06b0e8(6,0x2c6483ed,0x2c7439c5,0x2c64981c);
    FUN_0c0ef734(0x200a1698);
    iVar2 = FUN_0c0f50cc(0x2c646fc4,4);
    if (iVar2 == 0) {
      FUN_0c06b0e8(6,0x2c6492af,0x2c640109,0x2c6495bc);
      func_0x0c4349c0(0x200ba49c,0,0x34);
      uRam200bac50 = 0x200a17dc;
      iRam200bac54 = iVar2;
      iRam200bac58 = iVar2;
      FUN_0c44eca0();
      FUN_0c0ea0cc(0,iStack_3c + 0xb);
      iVar2 = FUN_0c41d874(0x2c6490c2,0);
      if (iVar2 != 0) {
        alipay_index_6_key();
      }
      FUN_0c06b0e8(6,0x2c648f93,0x2c640109,0x2c6495bc);
      return;
    }
    FUN_0c06b0e8(3,0x2c649270,0x2c7439c5,0x2c64981c);
    iVar2 = -1;
    uVar3 = 0x2c649288;
  }
  else {
    uVar3 = 0x2c649249;
  }
  FUN_0c06b0e8(3,uVar3,0x2c640109,0x2c6495bc,iVar2);
  return;
}


