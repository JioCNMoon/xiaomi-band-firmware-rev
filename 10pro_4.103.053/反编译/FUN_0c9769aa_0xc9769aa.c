// FUN_0c9769aa @ 0xc9769aa  (thumb)

uint FUN_0c9769aa(void)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  short sVar8;
  int in_r3;
  undefined8 uVar9;
  char cStack_31;
  byte bStack_30;
  byte bStack_2f;
  ushort uStack_2e;
  int aiStack_2c [2];
  
  uStack_2e = (ushort)in_r3;
  cStack_31 = (char)in_r3;
  aiStack_2c[0] = in_r3;
  puVar2 = (undefined4 *)FUN_0c976ca4();
  uVar3 = FUN_0c974234();
  uVar4 = FUN_0c973470(&bStack_30);
  uVar3 = uVar3 | uVar4;
  FUN_0c977808(&bStack_30);
  uVar4 = (uint)bStack_30;
  if ((bStack_30 & 10) == 0) {
    if (-1 < (int)((uint)bStack_2f << 0x1f)) goto LAB_0c976be6;
LAB_0c9769ea:
    FUN_0ca4ef40(3,0,0x2ccee790);
  }
  else {
    if ((int)(uVar4 << 0x1e) < 0) {
      FUN_0ca4ef40(3,0,0x2ccee758);
      uVar4 = (uint)bStack_30;
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      FUN_0ca4ef40(3,0,0x2ccee774);
    }
    if ((int)((uint)bStack_2f << 0x1f) < 0) goto LAB_0c9769ea;
    FUN_0ca4ef40(0,0,0x2ccee7ac);
  }
  uVar4 = FUN_0c97345c(&uStack_2e);
  uVar3 = uVar3 | uVar4;
  aiStack_2c[0] = (uint)uStack_2e << 2;
  FUN_0ca4ef40(0,0,0x2ccee7c8,(uint)uStack_2e,aiStack_2c[0]);
  bVar1 = true;
  do {
    uVar4 = FUN_0c9734ac(*puVar2,puVar2 + 2,*(undefined2 *)((int)puVar2 + 10),aiStack_2c,&cStack_31)
    ;
    uVar3 = uVar3 | uVar4;
    uVar9 = FUN_0c977670();
    uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
    FUN_0c976988(puVar2,uVar7,(int)uVar9,uVar7);
    iVar5 = FUN_0c976ce0();
    puVar6 = (undefined1 *)FUN_0c976c90();
    *(byte *)(iVar5 + 0xc) = *(byte *)(iVar5 + 0xc) & 0xf0 | puVar6[2] & 0xf;
    *(byte *)(iVar5 + 0xe) = *(byte *)(iVar5 + 0xe) & 0xf0 | (byte)puVar6[2] >> 4;
    *(undefined1 *)(iVar5 + 8) = *puVar6;
    *(undefined1 *)(iVar5 + 9) = puVar6[1];
    *(byte *)(iVar5 + 0x16) = *(byte *)(iVar5 + 0x16) & 0xf0 | puVar6[5] & 0xf;
    *(byte *)(iVar5 + 0x18) = *(byte *)(iVar5 + 0x18) & 0xf0 | (byte)puVar6[5] >> 4;
    *(undefined1 *)(iVar5 + 0x12) = puVar6[3];
    *(undefined1 *)(iVar5 + 0x13) = puVar6[4];
    *(byte *)(iVar5 + 0x20) = *(byte *)(iVar5 + 0x20) & 0xf0 | puVar6[8] & 0xf;
    *(byte *)(iVar5 + 0x22) = *(byte *)(iVar5 + 0x22) & 0xf0 | (byte)puVar6[8] >> 4;
    *(undefined1 *)(iVar5 + 0x1c) = puVar6[6];
    *(undefined1 *)(iVar5 + 0x1d) = puVar6[7];
    *(byte *)(iVar5 + 0x2a) = *(byte *)(iVar5 + 0x2a) & 0xf0 | puVar6[0xb] & 0xf;
    *(byte *)(iVar5 + 0x2c) = *(byte *)(iVar5 + 0x2c) & 0xf0 | (byte)puVar6[0xb] >> 4;
    *(undefined1 *)(iVar5 + 0x26) = puVar6[9];
    *(undefined1 *)(iVar5 + 0x27) = puVar6[10];
    *(byte *)(iVar5 + 0x34) = *(byte *)(iVar5 + 0x34) & 0xf0 | puVar6[0xe] & 0xf;
    *(byte *)(iVar5 + 0x36) = *(byte *)(iVar5 + 0x36) & 0xf0 | (byte)puVar6[0xe] >> 4;
    *(undefined1 *)(iVar5 + 0x30) = puVar6[0xc];
    *(undefined1 *)(iVar5 + 0x31) = puVar6[0xd];
    *(byte *)(iVar5 + 0x3e) = *(byte *)(iVar5 + 0x3e) & 0xf0 | puVar6[0x11] & 0xf;
    *(byte *)(iVar5 + 0x40) = *(byte *)(iVar5 + 0x40) & 0xf0 | (byte)puVar6[0x11] >> 4;
    *(undefined1 *)(iVar5 + 0x3a) = puVar6[0xf];
    *(undefined1 *)(iVar5 + 0x3b) = puVar6[0x10];
    *(byte *)(iVar5 + 0x48) = *(byte *)(iVar5 + 0x48) & 0xf0 | puVar6[0x14] & 0xf;
    *(byte *)(iVar5 + 0x4a) = *(byte *)(iVar5 + 0x4a) & 0xf0 | (byte)puVar6[0x14] >> 4;
    *(undefined1 *)(iVar5 + 0x44) = puVar6[0x12];
    *(undefined1 *)(iVar5 + 0x45) = puVar6[0x13];
    *(byte *)(iVar5 + 0x52) = *(byte *)(iVar5 + 0x52) & 0xf0 | puVar6[0x17] & 0xf;
    *(byte *)(iVar5 + 0x54) = *(byte *)(iVar5 + 0x54) & 0xf0 | (byte)puVar6[0x17] >> 4;
    *(undefined1 *)(iVar5 + 0x4e) = puVar6[0x15];
    *(undefined1 *)(iVar5 + 0x4f) = puVar6[0x16];
    FUN_0c9765c0(puVar2,*puVar2,*(undefined2 *)(puVar2 + 2));
    if (cStack_31 == '\0') {
      uVar4 = FUN_0c974288();
      sVar8 = *(short *)(puVar2 + 2);
      uVar3 = uVar3 | uVar4;
      bVar1 = false;
    }
    else {
      sVar8 = *(short *)(puVar2 + 2);
    }
    if (sVar8 != 0) {
      FUN_0c977820(*puVar2,sVar8);
      sVar8 = *(short *)(puVar2 + 2);
    }
    uVar4 = FUN_0c976748(puVar2,*puVar2,sVar8);
    uVar3 = uVar3 | uVar4;
  } while (cStack_31 != '\0');
  if (!bVar1) {
    return uVar3;
  }
LAB_0c976be6:
  uVar4 = FUN_0c974288();
  return uVar3 | uVar4;
}


