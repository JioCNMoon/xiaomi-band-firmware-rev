// FUN_0c8fec18 @ 0xc8fec18  (thumb)

void FUN_0c8fec18(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  uint unaff_r6;
  undefined2 *puVar9;
  undefined4 auStack_2f8 [2];
  undefined2 uStack_2f0;
  undefined1 uStack_2e8;
  char cStack_2e7;
  undefined2 auStack_268 [10];
  byte abStack_254 [60];
  undefined4 uStack_218;
  int iStack_198;
  char *pcStack_194;
  undefined2 *puStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  uint uStack_184;
  undefined4 uStack_180;
  uint uStack_17c;
  undefined2 uStack_178;
  undefined2 uStack_176;
  undefined2 uStack_170;
  undefined1 uStack_168;
  byte bStack_167;
  char cStack_166;
  byte bStack_165;
  undefined1 uStack_164;
  undefined2 auStack_d0 [52];
  uint uStack_68;
  
  uVar7 = (uint)*param_1;
  puVar9 = &uStack_178;
  if (uVar7 != 0) {
    uStack_188 = 0x2ce052b8;
    uStack_184 = uVar7;
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec);
    return;
  }
  pcVar8 = *(char **)(param_1 + 0x114);
  if (*pcVar8 == '\x02') {
    bVar1 = pcVar8[1];
    unaff_r6 = (uint)bVar1;
    if (unaff_r6 != 1) goto LAB_0c8fed8e;
    func_0x0c596e18(puVar9,0,0x160);
    uStack_178 = *(undefined2 *)pcVar8;
    uStack_176 = 4;
    uStack_170 = 2;
    uStack_168 = FUN_0c8a60d0();
    cStack_166 = FUN_0c8a60b8();
    cStack_166 = '\x02' - cStack_166;
    bRam20119248 = bRam20119261;
    bStack_167 = bVar1;
    uVar7 = FUN_0c8fff18();
    uVar6 = (uint)bRam20119248;
    bRam20119261 = (byte)uVar7;
    bStack_165 = bVar1;
    if (((bRam20119248 & 0xfd) == 0) && (uVar7 != uVar6)) {
      uVar2 = FUN_0c20010c();
      FUN_0c1ffaf8(0,uVar2,0x2cbc45a8);
      FUN_0c1ffaf8(0,uVar2,0x2ccd32fc);
      FUN_0c1ffa50(uVar2,0x2cc83258,uVar6 & 0xfd);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc529c0,0x2cc83244,uVar2);
      FUN_0c1feff0(uVar2);
    }
    iVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,0x2cc83244,0);
    if (iVar3 == 0) goto LAB_0c8fed28;
    iVar4 = FUN_0c1ff808(iVar3,0x2cbc45a8);
    if ((iVar4 != 0) && (iVar5 = FUN_0c200298(), iVar5 != 0)) {
      uStack_164 = (undefined1)*(undefined4 *)(iVar4 + 0x18);
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccd6538,0x101,0);
LAB_0c8fed8e:
    uVar2 = 0xc8fed9b;
    FUN_0ca3dfe4(0x2ccd6538,0x102);
    puVar9 = auStack_268;
    uStack_68 = uVar7;
    *(undefined2 *)((int)puVar9 + uVar7 + 0x198) = 0xe;
    pcVar8[0x4c] = '\0';
    pcVar8[0x4d] = '\0';
    pcVar8[0x4e] = '\0';
    pcVar8[0x4f] = '\0';
    uStack_218 = *(undefined4 *)(unaff_r6 + 4);
    iVar3 = *(int *)(param_4 + 8);
    if (!SBORROW4(iVar3,0xcd)) {
      iStack_198 = iVar3;
      pcStack_194 = pcVar8;
      puStack_190 = puVar9;
      uStack_18c = uVar2;
      uVar2 = FUN_0c8a60b8();
      func_0x0c596e18(auStack_2f8,0,0x160);
      auStack_2f8[0] = 0x44f02;
      uStack_2f0 = 0x31;
      cStack_2e7 = '\x02' - (char)uVar2;
      uStack_2e8 = 1;
      FUN_0c8ee6ac(auStack_2f8,0);
      FUN_0ca4ef40(6,0,0x2ccd68c4,0x2ccd64ec,0x2ce05438,uVar2);
      return;
    }
  }
  iVar4 = FUN_0c1ff808(iVar3,0x2ccd32fc);
  if ((iVar4 != 0) && (iVar5 = FUN_0c200298(), iVar5 != 0)) {
    *(undefined4 *)(puVar9 + 0xc) = *(undefined4 *)(iVar4 + 0x18);
  }
  iVar4 = FUN_0c1ff808(iVar3,0x2cc83258);
  if ((iVar4 != 0) && (iVar5 = FUN_0c200264(), iVar5 != 0)) {
    iVar4 = FUN_0c200248(iVar4);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    *(char *)((int)puVar9 + 0x15) = (char)iVar4;
  }
  FUN_0c1feff0(iVar3);
LAB_0c8fed28:
  uStack_17c = (uint)*(byte *)((int)puVar9 + 0x15);
  uStack_180 = *(undefined4 *)(puVar9 + 0xc);
  uStack_184 = (uint)*(byte *)(puVar9 + 10);
  uStack_188 = 0x2ce052b8;
  FUN_0ca4ef40(6,0,0x2ccd6870,0x2ccd64ec);
  FUN_0c8ee6ac(puVar9,0);
  uStack_188 = 0x2ce052b8;
  FUN_0ca4ef40(6,0,0x2ccd689c,0x2ccd64ec);
  return;
}


