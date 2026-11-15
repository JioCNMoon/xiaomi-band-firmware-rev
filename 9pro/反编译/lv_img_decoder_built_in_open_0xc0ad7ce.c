// lv_img_decoder_built_in_open @ 0xc0ad7ce  (thumb)

int lv_img_decoder_built_in_open
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  char cStack_1d;
  undefined4 auStack_1c [2];
  
  cStack_1d = param_4;
  iVar1 = func_0x0c48468a(param_1,0x19);
  if (iVar1 == 0) {
    puVar7 = (undefined4 *)param_1[2];
    auStack_1c[0] = *puVar7;
    uVar2 = FUN_0c0ac518(auStack_1c,puVar7[0xc],&cStack_1d);
    uVar2 = FUN_0c0ac518(uVar2,puVar7[0x15]);
    uVar2 = FUN_0c0ac518(uVar2,puVar7[0x14]);
    uVar2 = _lv_img_cache_open_builtin(uVar2,puVar7[0x17]);
    iVar3 = (int)cStack_1d;
    *puVar7 = auStack_1c[0];
    iVar8 = param_1[2];
    auStack_1c[0] = *(undefined4 *)(iVar8 + 4);
    cStack_1d = '\0';
    if (iVar3 < 0) {
      _lv_img_cache_open_builtin(uVar2,-iVar3);
    }
    else {
      FUN_0c0ac518();
    }
    uVar2 = FUN_0c0ac518(auStack_1c,*(undefined4 *)(iVar8 + 0x34),&cStack_1d);
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x58));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x5c));
    uVar2 = _lv_img_cache_open_builtin(uVar2,*(undefined4 *)(iVar8 + 0x30));
    uVar2 = _lv_img_cache_open_builtin(uVar2,*(undefined4 *)(iVar8 + 0x50));
    iVar3 = (int)cStack_1d;
    *(undefined4 *)(iVar8 + 4) = auStack_1c[0];
    iVar8 = param_1[2];
    auStack_1c[0] = *(undefined4 *)(iVar8 + 8);
    cStack_1d = '\0';
    if (iVar3 < 0) {
      _lv_img_cache_open_builtin(uVar2,-iVar3);
    }
    else {
      FUN_0c0ac518();
    }
    uVar2 = FUN_0c0ac518(auStack_1c,*(undefined4 *)(iVar8 + 0x38),&cStack_1d);
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x5c));
    uVar2 = _lv_img_cache_open_builtin(uVar2,*(undefined4 *)(iVar8 + 0x34));
    uVar2 = _lv_img_cache_open_builtin(uVar2,*(undefined4 *)(iVar8 + 0x54));
    iVar3 = (int)cStack_1d;
    *(undefined4 *)(iVar8 + 8) = auStack_1c[0];
    iVar8 = param_1[2];
    auStack_1c[0] = *(undefined4 *)(iVar8 + 0xc);
    cStack_1d = '\0';
    if (iVar3 < 0) {
      _lv_img_cache_open_builtin(uVar2,-iVar3);
    }
    else {
      FUN_0c0ac518();
    }
    uVar2 = FUN_0c0ac518(auStack_1c,*(undefined4 *)(iVar8 + 0x3c),&cStack_1d);
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x30));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x50));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x54));
    uVar2 = _lv_img_cache_open_builtin(uVar2,*(undefined4 *)(iVar8 + 0x38));
    uVar2 = _lv_img_cache_open_builtin(uVar2,*(undefined4 *)(iVar8 + 0x58));
    uVar2 = _lv_img_cache_open_builtin(uVar2,*(undefined4 *)(iVar8 + 0x5c));
    iVar3 = (int)cStack_1d;
    *(undefined4 *)(iVar8 + 0xc) = auStack_1c[0];
    iVar8 = param_1[2];
    auStack_1c[0] = *(undefined4 *)(iVar8 + 0x10);
    cStack_1d = '\0';
    if (iVar3 < 0) {
      _lv_img_cache_open_builtin(uVar2,-iVar3);
    }
    else {
      FUN_0c0ac518();
    }
    uVar4 = *(undefined4 *)(iVar8 + 0x54);
    uVar2 = FUN_0c0ac518(auStack_1c,uVar4,&cStack_1d);
    uVar2 = FUN_0c0ac518(uVar2,uVar4);
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x40));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x34));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x30));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x50));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x58));
    uVar2 = _lv_img_cache_open_builtin(uVar2,*(undefined4 *)(iVar8 + 0x3c));
    _lv_img_cache_open_builtin(uVar2,*(undefined4 *)(iVar8 + 0x5c));
    uVar2 = _lv_img_cache_open_builtin();
    iVar3 = (int)cStack_1d;
    *(undefined4 *)(iVar8 + 0x10) = auStack_1c[0];
    iVar8 = param_1[2];
    auStack_1c[0] = *(undefined4 *)(iVar8 + 0x14);
    cStack_1d = '\0';
    if (iVar3 < 0) {
      _lv_img_cache_open_builtin(uVar2,-iVar3);
    }
    else {
      FUN_0c0ac518();
    }
    uVar4 = *(undefined4 *)(iVar8 + 0x58);
    uVar2 = FUN_0c0ac518(auStack_1c,uVar4,&cStack_1d);
    uVar2 = FUN_0c0ac518(uVar2,uVar4);
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x44));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x38));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x34));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x54));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x5c));
    uVar2 = _lv_img_cache_open_builtin(uVar2,*(undefined4 *)(iVar8 + 0x40));
    iVar3 = (int)cStack_1d;
    *(undefined4 *)(iVar8 + 0x14) = auStack_1c[0];
    iVar8 = param_1[2];
    auStack_1c[0] = *(undefined4 *)(iVar8 + 0x18);
    cStack_1d = '\0';
    if (iVar3 < 0) {
      _lv_img_cache_open_builtin(uVar2,-iVar3);
    }
    else {
      FUN_0c0ac518();
    }
    uVar4 = *(undefined4 *)(iVar8 + 0x5c);
    uVar2 = FUN_0c0ac518(auStack_1c,uVar4,&cStack_1d);
    uVar2 = FUN_0c0ac518(uVar2,uVar4);
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x48));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x3c));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x38));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x58));
    uVar2 = _lv_img_cache_open_builtin(uVar2,*(undefined4 *)(iVar8 + 0x44));
    iVar3 = (int)cStack_1d;
    *(undefined4 *)(iVar8 + 0x18) = auStack_1c[0];
    iVar8 = param_1[2];
    auStack_1c[0] = *(undefined4 *)(iVar8 + 0x1c);
    cStack_1d = '\0';
    if (iVar3 < 0) {
      _lv_img_cache_open_builtin(uVar2,-iVar3);
    }
    else {
      FUN_0c0ac518();
    }
    uVar2 = FUN_0c0ac518(auStack_1c,*(undefined4 *)(iVar8 + 0x4c),&cStack_1d);
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x40));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x3c));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x5c));
    uVar2 = _lv_img_cache_open_builtin(uVar2,*(undefined4 *)(iVar8 + 0x48));
    iVar3 = (int)cStack_1d;
    *(undefined4 *)(iVar8 + 0x1c) = auStack_1c[0];
    iVar8 = param_1[2];
    auStack_1c[0] = *(undefined4 *)(iVar8 + 0x20);
    cStack_1d = '\0';
    if (iVar3 < 0) {
      _lv_img_cache_open_builtin(uVar2,-iVar3);
    }
    else {
      FUN_0c0ac518();
    }
    uVar2 = FUN_0c0ac518(auStack_1c,*(undefined4 *)(iVar8 + 0x50),&cStack_1d);
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x44));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x40));
    uVar2 = _lv_img_cache_open_builtin(uVar2,*(undefined4 *)(iVar8 + 0x4c));
    iVar3 = (int)cStack_1d;
    *(undefined4 *)(iVar8 + 0x20) = auStack_1c[0];
    iVar8 = param_1[2];
    auStack_1c[0] = *(undefined4 *)(iVar8 + 0x24);
    cStack_1d = '\0';
    if (iVar3 < 0) {
      _lv_img_cache_open_builtin(uVar2,-iVar3);
    }
    else {
      FUN_0c0ac518();
    }
    uVar2 = FUN_0c0ac518(auStack_1c,*(undefined4 *)(iVar8 + 0x54),&cStack_1d);
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x48));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x44));
    uVar2 = _lv_img_cache_open_builtin(uVar2,*(undefined4 *)(iVar8 + 0x50));
    iVar3 = (int)cStack_1d;
    *(undefined4 *)(iVar8 + 0x24) = auStack_1c[0];
    iVar8 = param_1[2];
    auStack_1c[0] = *(undefined4 *)(iVar8 + 0x28);
    cStack_1d = '\0';
    if (iVar3 < 0) {
      _lv_img_cache_open_builtin(uVar2,-iVar3);
    }
    else {
      FUN_0c0ac518();
    }
    uVar2 = FUN_0c0ac518(auStack_1c,*(undefined4 *)(iVar8 + 0x58),&cStack_1d);
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x4c));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x48));
    uVar2 = _lv_img_cache_open_builtin(uVar2,*(undefined4 *)(iVar8 + 0x54));
    iVar3 = (int)cStack_1d;
    *(undefined4 *)(iVar8 + 0x28) = auStack_1c[0];
    iVar8 = param_1[2];
    auStack_1c[0] = *(undefined4 *)(iVar8 + 0x2c);
    cStack_1d = '\0';
    if (iVar3 < 0) {
      _lv_img_cache_open_builtin(uVar2,-iVar3);
    }
    else {
      FUN_0c0ac518();
    }
    uVar2 = FUN_0c0ac518(auStack_1c,*(undefined4 *)(iVar8 + 0x5c),&cStack_1d);
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x50));
    uVar2 = FUN_0c0ac518(uVar2,*(undefined4 *)(iVar8 + 0x4c));
    _lv_img_cache_open_builtin(uVar2,*(undefined4 *)(iVar8 + 0x58));
    uVar5 = (uint)cStack_1d;
    *(undefined4 *)(iVar8 + 0x2c) = auStack_1c[0];
    *(uint *)(param_1[2] + 0x30) = uVar5 & ~((int)uVar5 >> 0x1f);
    uVar6 = 0xc;
    while (uVar6 = uVar6 + 1, uVar6 < (uint)param_1[1]) {
      *(undefined4 *)(param_1[2] + uVar6 * 4) = 0;
    }
    if ((int)uVar5 < 0) {
      iVar3 = 0;
      do {
        *(uint *)(param_1[2] + iVar3) = ~*(uint *)(param_1[2] + iVar3);
        iVar3 = iVar3 + 4;
      } while (iVar3 != 0x34);
      iVar3 = 0;
      do {
        *(int *)(param_1[2] + iVar3) = *(int *)(param_1[2] + iVar3) + 1;
        iVar8 = param_1[2];
        if (*(int *)(iVar8 + iVar3) != 0) break;
        iVar3 = iVar3 + 4;
      } while (iVar3 != 0x34);
      *param_1 = 0xffffffff;
      *(uint *)(iVar8 + 0x30) = *(int *)(iVar8 + 0x30) - uVar5;
    }
  }
  return iVar1;
}


