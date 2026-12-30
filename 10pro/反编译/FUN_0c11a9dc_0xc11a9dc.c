// FUN_0c11a9dc @ 0xc11a9dc  (thumb)

uint FUN_0c11a9dc(byte *param_1,char *param_2,int param_3,int param_4,undefined4 param_5,
                 int *param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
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
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined2 uStack_11c;
  undefined1 uStack_11a;
  
  iVar7 = *(int *)(param_1 + 8);
  uStack_128 = uRam2cb282a8;
  uStack_124 = uRam2cb282ac;
  uStack_120 = uRam2cb282b0;
  uStack_11c = (undefined2)uRam2cb282b4;
  uStack_11a = (undefined1)((uint)uRam2cb282b4 >> 0x10);
  if (((((*param_1 & 8) != 0) && (*(byte **)(iVar7 + 0xda4) != param_1)) && (param_3 == 0)) &&
     (param_6 == (int *)0x0)) {
    return 0;
  }
  FUN_0c118d38(iVar7,0);
  FUN_0c116514(param_1);
  iVar5 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(iVar5 + 0xe10) + 1;
  *(int *)(iVar5 + 0xe10) = iVar4;
  if (*(int *)(iVar5 + 0xe0c) < iVar4) {
    *(int *)(iVar5 + 0xe0c) = iVar4;
  }
  iVar4 = *(int *)(iVar5 + 0xde0);
  if (iVar4 == 0) {
LAB_0c11ad6e:
    iVar5 = iVar5 + iVar4 * 8;
    puVar1 = *(undefined4 **)(iVar5 + 0xddc);
    *(undefined4 *)(iVar5 + 0xde0) = 1;
  }
  else {
    if (*(int *)(iVar5 + 0xde8) == 0) {
      iVar4 = 1;
      goto LAB_0c11ad6e;
    }
    if (*(int *)(iVar5 + 0xdf0) == 0) {
      iVar4 = 2;
      goto LAB_0c11ad6e;
    }
    if (*(int *)(iVar5 + 0xdf8) == 0) {
      iVar4 = 3;
      goto LAB_0c11ad6e;
    }
    if (*(int *)(iVar5 + 0xe00) == 0) {
      iVar4 = 4;
      goto LAB_0c11ad6e;
    }
    if (*(int *)(iVar5 + 0xe08) == 0) {
      iVar4 = 5;
      goto LAB_0c11ad6e;
    }
    if (iRam200c8568 << 0x15 < 0) {
      FUN_0c130d20(6,0x2cb27964);
    }
    *(int *)(iVar5 + 0xe14) = *(int *)(iVar5 + 0xe14) + 1;
    puVar1 = (undefined4 *)get_softbus_features(*(undefined4 *)(iVar5 + 0xc0));
  }
  iVar4 = *(int *)(param_1 + 0x28);
  if (iVar4 < 1) {
    func_0x0c4c8980(puVar1,0xff,*(undefined4 *)(iVar7 + 0xc0));
  }
  else {
    iVar5 = FUN_0c11c8d0(iVar7,iVar4,puVar1,auStack_170);
    if (iVar5 == 1) {
      FUN_0c11e540(param_1,puVar1,auStack_170,0);
      func_0x0c4c8db0(&uStack_128,(int)puVar1 + 10,0x100);
      func_0x0c4c8980(puVar1,0xff,0x200);
    }
  }
  iVar3 = (int)puVar1 + 10;
  *puVar1 = *(undefined4 *)(param_1 + 0x78);
  puVar1[0x43] = *(undefined4 *)(param_1 + 0x34);
  puVar1[0x7a] = param_5;
  puVar1[0x7e] = param_5;
  FUN_0c121580(puVar1,param_1);
  iVar5 = *(int *)(param_1 + 0x1c);
  if (iVar5 != 0) {
    iVar5 = *(int *)(iVar5 + 0x30);
  }
  puVar1[1] = iVar5;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    if (iVar4 < 1) {
      func_0x0c4c8980(iVar3,0,0x100);
    }
    else {
      func_0x0c4c8db0(iVar3,&uStack_128,0x100);
    }
    puVar1[0x7f] = param_4;
    iVar3 = *(int *)(param_1 + 0x78);
    if (iVar3 != 2) goto LAB_0c11ab2c;
LAB_0c11ad1a:
    iVar5 = *(int *)(param_1 + 0x80);
    if (iVar5 == 0) {
      iVar5 = 0x2cb2829c;
    }
    FUN_0c130bd8(puVar1 + 0x4b,iVar5,0x9f);
    *(undefined1 *)((int)puVar1 + 0x1cb) = 0;
LAB_0c11acde:
    uVar8 = 0;
    uStack_1c0 = 0;
  }
  else {
    func_0x0c4c8980(iVar3,0,0x100);
    FUN_0c130bd8(iVar3,param_2,0xfe);
    puVar1[0x7f] = param_4;
    iVar3 = *(int *)(param_1 + 0x78);
    if (iVar3 == 2) goto LAB_0c11ad1a;
LAB_0c11ab2c:
    if (iVar3 == 4) {
      puVar1[0x4a] = *(undefined4 *)(param_1 + 0x84);
      goto LAB_0c11acde;
    }
    if (iVar3 != 1) goto LAB_0c11acde;
    if (iVar5 - 3U < 2) {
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
    iVar3 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(iVar3 + 0xc0) + -0x200;
    if (*param_6 == 0) {
      iStack_1c4 = FUN_0c11c594(iVar3,puVar1 + 0x80,iVar5,param_6[1]);
    }
    else {
      iStack_1c4 = FUN_0c11c648(iVar3);
    }
    uVar2 = FUN_0c11c85c(iVar3,puVar1 + 0x80,iVar5);
    param_1[1] = (byte)((uVar2 & 1) << 5) | 0x10 | param_1[1] & 0xcf;
    param_6[5] = iStack_1c4;
  }
  iVar5 = 1;
  func_0x0c4c8980(auStack_1b8,0,0x48);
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
  FUN_0c115bf0(iVar7,puVar1);
  FUN_0c11e540(param_1,puVar1,auStack_1b8,1);
  uVar2 = FUN_0c117904(iVar7,puVar1,auStack_1b8);
  *(int *)(iVar7 + 0xe10) = *(int *)(iVar7 + 0xe10) + -1;
  if (puVar1 == *(undefined4 **)(iVar7 + 0xddc)) {
    iVar5 = 0;
  }
  else if (puVar1 != *(undefined4 **)(iVar7 + 0xde4)) {
    if (*(undefined4 **)(iVar7 + 0xdec) == puVar1) {
      iVar5 = 2;
    }
    else if (*(undefined4 **)(iVar7 + 0xdf4) == puVar1) {
      iVar5 = 3;
    }
    else if (puVar1 == *(undefined4 **)(iVar7 + 0xdfc)) {
      iVar5 = 4;
    }
    else {
      if (puVar1 != *(undefined4 **)(iVar7 + 0xe04)) {
        if (iRam200c8568 << 0x15 < 0) {
          FUN_0c130d20(6,0x2cb2799c);
        }
        mock_device_basic_info(puVar1);
        *(int *)(iVar7 + 0xe18) = *(int *)(iVar7 + 0xe18) + 1;
        goto LAB_0c11ac96;
      }
      iVar5 = 5;
    }
  }
  *(undefined4 *)(iVar7 + (iVar5 + 0x1bb) * 8 + 8) = 0;
LAB_0c11ac96:
  if (-1 < (int)uVar2) {
    *(uint *)(param_1 + 0x28) = uVar2;
    if (0 < iVar4) {
      FUN_0c117600(iVar7,iVar4,1,0xc7a);
    }
    iVar7 = FUN_0c114ae4(param_1);
    if (iVar7 == 0) {
      *param_1 = *param_1 & 0xbf;
    }
    if (param_4 != 0) {
      iVar4 = *(int *)(param_1 + 8);
      iVar7 = *(int *)(iVar4 + 0xf4);
      uVar6 = uVar2 / *(uint *)(iVar4 + 0xc);
      if (((int)uVar6 < iVar7) || (*(int *)(iVar4 + 0xf8) < (int)uVar6)) {
        if (iRam200c8568 << 1 < 0) {
          FUN_0c130d20(6,0x2cb2766c,uVar6);
        }
        FUN_0c114418(0x2cb276a8,0x1e);
        iVar7 = *(int *)(iVar4 + 0xf4);
      }
      iVar7 = *(int *)(iVar4 + 0x13c) + (uVar6 - iVar7) * 8;
      *(byte *)(iVar7 + 3) = *(byte *)(iVar7 + 3) | 0x80;
      return uVar2;
    }
  }
  return uVar2;
}


