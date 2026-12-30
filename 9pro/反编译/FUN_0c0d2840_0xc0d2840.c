// FUN_0c0d2840 @ 0xc0d2840  (thumb)

undefined4 FUN_0c0d2840(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  int aiStack_1c [2];
  
  iVar1 = CURL_SSLVERSION_TLSv1_2(param_1,0x2c75ca85,aiStack_1c,&uStack_20);
  if (iVar1 != 2) {
    uVar2 = 0x2c63b1b1;
    goto LAB_0c0d2856;
  }
  iVar1 = aiStack_1c[0];
  uVar2 = uStack_20;
  FUN_0c06b0e8(6,0x2c63b1c4,0x2c6a5183,0x2c63c3d4,aiStack_1c[0],uStack_20);
  if (piRam200ba270 == (int *)0x0) {
    uVar3 = 0x2c63b1f3;
LAB_0c0d287a:
    FUN_0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c63c3d4,uVar3,uVar2);
  }
  else {
    if (*piRam200ba270 == 0) {
      uVar3 = 0x2c63b1fe;
      goto LAB_0c0d287a;
    }
    if (piRam200ba270[1] == 0) {
      uVar3 = 0x2c63b20f;
      goto LAB_0c0d287a;
    }
    if (aiStack_1c[0] == 0x28) {
      FUN_0c06b0e8(6,0x2c63b225,0x2c6a5183,0x2c63c3d4,iVar1,uVar2);
      *(char *)(piRam200ba270 + 7) = (char)uStack_20;
      FUN_0c0d2228(0x2c63b241);
      return 1;
    }
    *(undefined1 *)(piRam200ba270 + 7) = 0;
  }
  uVar2 = 0x2c63b257;
LAB_0c0d2856:
  FUN_0c0d2228(uVar2);
  return 0;
}


