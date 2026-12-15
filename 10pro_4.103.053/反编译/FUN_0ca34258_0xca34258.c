// FUN_0ca34258 @ 0xca34258  (thumb)

uint FUN_0ca34258(byte *param_1,char *param_2,int param_3,int param_4,undefined4 param_5,
                 int *param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  undefined1 auStack_1b8 [4];
  undefined4 uStack_1b4;
  uint uStack_19c;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  uint uStack_188;
  undefined1 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined1 auStack_170 [72];
  undefined1 auStack_128 [260];
  
  iVar6 = *(int *)(param_1 + 8);
  func_0x0cbbb0c0(auStack_128,0x2ccfb0f8);
  if (((((int)((uint)*param_1 << 0x1c) < 0) && (*(byte **)(iVar6 + 0xdb0) != param_1)) &&
      (param_3 == 0)) && (param_6 == (int *)0x0)) {
    return 0;
  }
  FUN_0ca325a4(iVar6,0);
  FUN_0ca2fd20(param_1);
  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(iVar4 + 0xe1c) + 1;
  *(int *)(iVar4 + 0xe1c) = iVar3;
  if (*(int *)(iVar4 + 0xe18) < iVar3) {
    *(int *)(iVar4 + 0xe18) = iVar3;
  }
  iVar3 = *(int *)(iVar4 + 0xdec);
  if (iVar3 == 0) {
LAB_0ca3460e:
    iVar4 = iVar4 + iVar3 * 8;
    puVar1 = *(undefined4 **)(iVar4 + 0xde8);
    *(undefined4 *)(iVar4 + 0xdec) = 1;
  }
  else {
    if (*(int *)(iVar4 + 0xdf4) == 0) {
      iVar3 = 1;
      goto LAB_0ca3460e;
    }
    if (*(int *)(iVar4 + 0xdfc) == 0) {
      iVar3 = 2;
      goto LAB_0ca3460e;
    }
    if (*(int *)(iVar4 + 0xe04) == 0) {
      iVar3 = 3;
      goto LAB_0ca3460e;
    }
    if (*(int *)(iVar4 + 0xe0c) == 0) {
      iVar3 = 4;
      goto LAB_0ca3460e;
    }
    if (*(int *)(iVar4 + 0xe14) == 0) {
      iVar3 = 5;
      goto LAB_0ca3460e;
    }
    if (iRam200ee68c << 0x15 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfa7b4);
    }
    *(int *)(iVar4 + 0xe20) = *(int *)(iVar4 + 0xe20) + 1;
    puVar1 = (undefined4 *)FUN_0ca2d01c(*(undefined4 *)(iVar4 + 200));
  }
  iVar3 = *(int *)(param_1 + 0x28);
  if (iVar3 < 1) {
    func_0x0cbbb510(puVar1,0xff,*(undefined4 *)(iVar6 + 200));
  }
  else {
    iVar4 = FUN_0ca35f84(iVar6,iVar3,puVar1,auStack_170);
    if (iVar4 == 1) {
      FUN_0ca37cc0(param_1,puVar1,auStack_170,0);
      func_0x0cbbb388(auStack_128,(int)puVar1 + 10,0x100);
      func_0x0cbbb510(puVar1,0xff,0x200);
    }
  }
  iVar7 = (int)puVar1 + 10;
  *puVar1 = *(undefined4 *)(param_1 + 0x78);
  puVar1[0x43] = *(undefined4 *)(param_1 + 0x34);
  puVar1[0x7a] = param_5;
  puVar1[0x7e] = param_5;
  FUN_0ca3adec(puVar1,param_1);
  iVar4 = *(int *)(param_1 + 0x1c);
  if (iVar4 != 0) {
    iVar4 = *(int *)(iVar4 + 0x30);
  }
  puVar1[1] = iVar4;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    if (iVar3 < 1) {
      func_0x0cbbb510(iVar7,0,0x100);
    }
    else {
      func_0x0cbbb388(iVar7,auStack_128,0x100);
    }
    puVar1[0x7f] = param_4;
    iVar4 = *(int *)(param_1 + 0x78);
    if (iVar4 != 2) goto LAB_0ca34386;
LAB_0ca34576:
    iVar4 = *(int *)(param_1 + 0x80);
    if (iVar4 == 0) {
      iVar4 = 0x2ccfb0ec;
    }
    FUN_0ca4ee20(puVar1 + 0x4b,iVar4,0x9f);
    *(undefined1 *)((int)puVar1 + 0x1cb) = 0;
LAB_0ca3453c:
    uVar8 = 0;
    uStack_1c0 = 0;
  }
  else {
    func_0x0cbbb510(iVar7,0,0x100);
    FUN_0ca4ee20(iVar7,param_2,0xfe);
    puVar1[0x7f] = param_4;
    iVar4 = *(int *)(param_1 + 0x78);
    if (iVar4 == 2) goto LAB_0ca34576;
LAB_0ca34386:
    if (iVar4 == 4) {
      puVar1[0x4a] = *(undefined4 *)(param_1 + 0x84);
      goto LAB_0ca3453c;
    }
    if (iVar4 != 1) goto LAB_0ca3453c;
    if (puVar1[1] - 3 < 2) {
      uVar8 = 0;
      uStack_1c0 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(param_1 + 0x88);
      uStack_1c0 = *(undefined4 *)(param_1 + 0x8c);
    }
    puVar1[0x49] = uVar8;
    puVar1[0x7c] = uStack_1c0;
  }
  if (param_6 != (int *)0x0) {
    iVar7 = *(int *)(param_1 + 8);
    iVar4 = *(int *)(iVar7 + 200) + -0x200;
    if (*param_6 == 0) {
      iStack_1c4 = FUN_0ca35c6c(iVar7,puVar1 + 0x80,iVar4,param_6[1]);
    }
    else {
      iStack_1c4 = FUN_0ca35d10(iVar7);
    }
    uVar2 = FUN_0ca35f10(iVar7,puVar1 + 0x80,iVar4);
    param_1[1] = (byte)((uVar2 & 1) << 5) | 0x10 | param_1[1] & 0xcf;
    param_6[5] = iStack_1c4;
  }
  iVar4 = 1;
  func_0x0cbbb510(auStack_1b8,0,0x48);
  uStack_1b4 = *(undefined4 *)(param_1 + 0x30);
  uStack_19c = (uint)(byte)(param_1[2] + 1);
  param_1[2] = param_1[2] + 1;
  uStack_194 = 1;
  uStack_188 = (uint)(0 < (int)puVar1[0x7e]);
  uStack_190 = puVar1[1];
  uStack_18c = puVar1[0x7f];
  uStack_178 = puVar1[0x4a];
  uStack_17c = uStack_1c0;
  uStack_184 = (undefined1)*(undefined4 *)(param_1 + 0x78);
  uStack_180 = uVar8;
  FUN_0ca2f3ac(iVar6,puVar1);
  FUN_0ca37cc0(param_1,puVar1,auStack_1b8,1);
  uVar2 = FUN_0ca31164(iVar6,puVar1,auStack_1b8);
  *(int *)(iVar6 + 0xe1c) = *(int *)(iVar6 + 0xe1c) + -1;
  if (puVar1 == *(undefined4 **)(iVar6 + 0xde8)) {
    iVar4 = 0;
  }
  else if (puVar1 != *(undefined4 **)(iVar6 + 0xdf0)) {
    if (*(undefined4 **)(iVar6 + 0xdf8) == puVar1) {
      iVar4 = 2;
    }
    else if (*(undefined4 **)(iVar6 + 0xe00) == puVar1) {
      iVar4 = 3;
    }
    else if (*(undefined4 **)(iVar6 + 0xe08) == puVar1) {
      iVar4 = 4;
    }
    else {
      if (puVar1 != *(undefined4 **)(iVar6 + 0xe10)) {
        if (iRam200ee68c << 0x15 < 0) {
          FUN_0ca4ef40(6,0,0x2ccfa7ec);
        }
        FUN_0ca2d02c(puVar1);
        *(int *)(iVar6 + 0xe24) = *(int *)(iVar6 + 0xe24) + 1;
        goto LAB_0ca344f4;
      }
      iVar4 = 5;
    }
  }
  *(undefined4 *)(iVar6 + (iVar4 + 0x1bd) * 8 + 4) = 0;
LAB_0ca344f4:
  if (-1 < (int)uVar2) {
    *(uint *)(param_1 + 0x28) = uVar2;
    if (0 < iVar3) {
      FUN_0ca30e50(iVar6,iVar3,1,0xc86);
    }
    iVar6 = FUN_0ca2e224(param_1);
    if (iVar6 == 0) {
      *param_1 = *param_1 & 0xbf;
    }
    if (param_4 != 0) {
      iVar3 = *(int *)(param_1 + 8);
      iVar6 = *(int *)(iVar3 + 0xfc);
      uVar5 = uVar2 / *(uint *)(iVar3 + 0xc);
      if (((int)uVar5 < iVar6) || (*(int *)(iVar3 + 0x100) < (int)uVar5)) {
        if (iRam200ee68c << 1 < 0) {
          FUN_0ca4ef40(6,0,0x2ccfa4bc,uVar5);
        }
        FUN_0ca2d04c(0x2ccfa4f8,0x1e);
        iVar6 = *(int *)(iVar3 + 0xfc);
      }
      iVar6 = *(int *)(iVar3 + 0x144) + (uVar5 - iVar6) * 8;
      *(byte *)(iVar6 + 3) = *(byte *)(iVar6 + 3) | 0x80;
      return uVar2;
    }
  }
  return uVar2;
}


