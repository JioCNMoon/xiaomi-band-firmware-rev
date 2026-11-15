//  @ 0xc42eca4  (thumb)

uint FUN_0c42eca4(byte *param_1,char *param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_1b8 [4];
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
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
  func_0x0c0669b4(auStack_128,0x2c76c82e);
  if ((((int)((uint)*param_1 << 0x1c) < 0) && (param_1 != *(byte **)(iVar6 + 0xda4))) &&
     (param_3 == 0)) {
    return 0;
  }
  func_0x0c464e94(iVar6);
  func_0x0c30ab68(param_1);
  puVar1 = (undefined4 *)func_0x0c307b3a(*(undefined4 *)(param_1 + 8));
  iVar7 = *(int *)(param_1 + 0x28);
  if (iVar7 < 1) {
    uVar4 = *(undefined4 *)(iVar6 + 0xc0);
LAB_0c42ed2e:
    func_0x0c4349c0(puVar1,0xff,uVar4);
  }
  else {
    iVar2 = func_0x0c307c18(iVar6,iVar7,puVar1,auStack_170);
    if (iVar2 == 1) {
      func_0x0c308530(param_1,puVar1,auStack_170,0);
      func_0x0c4349f0(auStack_128,(int)puVar1 + 10,0x100);
      uVar4 = 0x200;
      goto LAB_0c42ed2e;
    }
  }
  *puVar1 = *(undefined4 *)(param_1 + 0x78);
  puVar1[0x43] = *(undefined4 *)(param_1 + 0x34);
  puVar1[0x7a] = param_5;
  puVar1[0x7e] = param_5;
  puVar1[0x44] = *(undefined4 *)(param_1 + 0x48);
  puVar1[0x45] = *(undefined4 *)(param_1 + 0x50);
  uVar5 = *(undefined4 *)(param_1 + 0x68);
  uVar4 = *(undefined4 *)(param_1 + 0x6c);
  puVar1[0x74] = uVar5;
  puVar1[0x75] = uVar4;
  puVar1[0x48] = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x60);
  uVar4 = *(undefined4 *)(param_1 + 100);
  puVar1[0x78] = uVar5;
  puVar1[0x79] = uVar4;
  puVar1[0x47] = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x58);
  uVar4 = *(undefined4 *)(param_1 + 0x5c);
  puVar1[0x76] = uVar5;
  puVar1[0x77] = uVar4;
  puVar1[0x46] = uVar5;
  puVar1[0x73] = *(undefined4 *)(param_1 + 0x70);
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 0x30);
  }
  puVar1[1] = iVar2;
  iVar2 = (int)puVar1 + 10;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    if (iVar7 < 1) {
      func_0x0c4349c0(iVar2,0,0x100);
    }
    else {
      func_0x0c4349f0(iVar2,auStack_128);
    }
  }
  else {
    func_0x0c4349c0(iVar2,0,0x100);
    func_0x0c0675c0(iVar2,param_2,0xfe);
  }
  puVar1[0x7f] = param_4;
  iVar2 = *(int *)(param_1 + 0x78);
  if (iVar2 == 2) {
    iVar2 = *(int *)(param_1 + 0x80);
    if (iVar2 == 0) {
      iVar2 = 0x2c76c825;
    }
    func_0x0c0675c0(puVar1 + 0x4b,iVar2,0x9f);
    *(undefined1 *)((int)puVar1 + 0x1cb) = 0;
  }
  else if (iVar2 == 4) {
    puVar1[0x4a] = *(undefined4 *)(param_1 + 0x84);
  }
  else if (iVar2 == 1) {
    if (puVar1[1] - 3 < 2) {
      uVar5 = 0;
      uVar4 = uVar5;
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 0x8c);
      uVar4 = *(undefined4 *)(param_1 + 0x88);
    }
    puVar1[0x49] = uVar4;
    puVar1[0x7c] = uVar5;
    goto LAB_0c42ede2;
  }
  uVar4 = 0;
  uVar5 = uVar4;
LAB_0c42ede2:
  func_0x0c4349c0(auStack_1b8,0,0x48);
  uStack_19c = (uint)(byte)(param_1[2] + 1);
  param_1[2] = param_1[2] + 1;
  uStack_1b0 = 0;
  uStack_1b4 = *(undefined4 *)(param_1 + 0x30);
  uStack_194 = 1;
  uStack_190 = puVar1[1];
  uStack_18c = puVar1[0x7f];
  uStack_178 = puVar1[0x4a];
  uStack_188 = (uint)(0 < (int)puVar1[0x7e]);
  uStack_184 = (undefined1)*(undefined4 *)(param_1 + 0x78);
  uStack_180 = uVar4;
  uStack_17c = uVar5;
  if (*(int *)(iVar6 + 0xf0) != 0) {
    func_0x0c30aa54(puVar1);
  }
  func_0x0c308530(param_1,puVar1,auStack_1b8,1);
  uVar3 = func_0x0c30b880(iVar6,puVar1,auStack_1b8);
  func_0x0c307b8a(iVar6,puVar1);
  if (-1 < (int)uVar3) {
    *(uint *)(param_1 + 0x28) = uVar3;
    if (0 < iVar7) {
      func_0x0c30b790(iVar6,iVar7,1,0xc7a);
    }
    iVar6 = *(int *)(param_1 + 8);
    for (iVar7 = 0; iVar7 < *(int *)(iVar6 + 0xdb8); iVar7 = iVar7 + 1) {
      if ((param_1 == *(byte **)(*(int *)(iVar6 + 0xdb4) + iVar7 * 0x1c)) &&
         (*(int *)(*(int *)(iVar6 + 0xdb4) + iVar7 * 0x1c + 0xc) != 0)) goto LAB_0c42ee92;
    }
    *param_1 = *param_1 & 0xbf;
LAB_0c42ee92:
    if (param_4 != 0) {
      iVar6 = func_0x0c307ac8(iVar6,uVar3 / *(uint *)(iVar6 + 0xc));
      *(byte *)(iVar6 + 3) = *(byte *)(iVar6 + 3) | 0x80;
    }
  }
  return uVar3;
}


