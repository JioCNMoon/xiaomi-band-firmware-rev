// FUN_0c1e9ebc @ 0xc1e9ebc  (thumb)

uint FUN_0c1e9ebc(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r4;
  short *unaff_r5;
  int unaff_r8;
  int unaff_r11;
  float fVar7;
  float unaff_s16;
  
  sVar1 = *unaff_r5;
  unaff_r4[3] = (float)(longlong)(int)unaff_r5[1];
  unaff_r4[2] = (float)(longlong)(int)sVar1;
  uVar2 = (undefined1)param_3;
  *(undefined1 *)(unaff_r8 + 2) = uVar2;
  sVar1 = unaff_r5[1];
  unaff_r4[4] = (float)(longlong)(int)*unaff_r5;
  unaff_r4[5] = (float)(longlong)(int)sVar1 + unaff_s16;
  puVar6 = (undefined4 *)((int)unaff_r4 + param_3);
  uVar4 = puVar6[1];
  unaff_r4[6] = *puVar6;
  unaff_r4[7] = uVar4;
  *(undefined1 *)(unaff_r8 + 4) = uVar2;
  sVar1 = *unaff_r5;
  uVar4 = *puVar6;
  uVar5 = puVar6[1];
  unaff_r4[9] = (float)(longlong)(int)unaff_r5[1];
  unaff_r4[8] = (float)(longlong)(int)sVar1 - unaff_s16;
  unaff_r4[10] = uVar4;
  unaff_r4[0xb] = uVar5;
  *(undefined1 *)(unaff_r8 + 6) = uVar2;
  sVar1 = *unaff_r5;
  unaff_r4[0xd] = (float)(longlong)(int)unaff_r5[1] - unaff_s16;
  unaff_r4[0xc] = (float)(longlong)(int)sVar1;
  uVar4 = puVar6[1];
  unaff_r4[0xe] = *puVar6;
  unaff_r4[0xf] = uVar4;
  unaff_r4[0x10] = *unaff_r4;
  unaff_r4[0x11] = unaff_r4[1];
  *(undefined1 *)(unaff_r8 + 8) = 4;
  sVar1 = *(short *)(unaff_r11 + 4);
  iRam200a1d10 = param_3;
  if ((int)((uint)((float)(longlong)(int)sVar1 - unaff_s16 < 0.01) << 0x1f) < 0) {
    *(undefined1 *)(unaff_r8 + 9) = uVar2;
    fVar7 = unaff_s16 - (float)(longlong)(int)sVar1;
    sVar1 = *unaff_r5;
    uVar4 = *puVar6;
    uVar5 = puVar6[1];
    unaff_r4[0x13] = (float)(longlong)(int)unaff_r5[1];
    unaff_r4[0x12] = (float)(longlong)(int)sVar1 + fVar7;
    unaff_r4[0x14] = uVar4;
    unaff_r4[0x15] = uVar5;
    *(undefined1 *)(unaff_r8 + 0xb) = uVar2;
    sVar1 = *unaff_r5;
    uVar4 = *puVar6;
    uVar5 = puVar6[1];
    unaff_r4[0x17] = (float)(longlong)(int)unaff_r5[1] + fVar7;
    unaff_r4[0x16] = (float)(longlong)(int)sVar1;
    unaff_r4[0x18] = uVar4;
    unaff_r4[0x19] = uVar5;
    *(undefined1 *)(unaff_r8 + 0xd) = uVar2;
    sVar1 = *unaff_r5;
    uVar4 = *puVar6;
    uVar5 = puVar6[1];
    unaff_r4[0x1b] = (float)(longlong)(int)unaff_r5[1];
    unaff_r4[0x1a] = (float)(longlong)(int)sVar1 - fVar7;
    unaff_r4[0x1c] = uVar4;
    unaff_r4[0x1d] = uVar5;
    *(undefined1 *)(unaff_r8 + 0xf) = uVar2;
    sVar1 = unaff_r5[1];
    unaff_r4[0x1e] = (float)(longlong)(int)*unaff_r5;
    unaff_r4[0x1f] = (float)(longlong)(int)sVar1 - fVar7;
    unaff_r4[0x20] = uVar4;
    unaff_r4[0x21] = uVar5;
    unaff_r4[0x22] = unaff_r4[0x12];
    unaff_r4[0x23] = unaff_r4[0x13];
    *(undefined1 *)(unaff_r8 + 0x11) = 4;
    iRam200a1d10 = 0x12;
  }
  FUN_0c1e7498();
  iVar3 = FUN_0c1e69ea(0x200a1d08);
  return (uint)(iVar3 << 0xe) >> 0x10;
}


