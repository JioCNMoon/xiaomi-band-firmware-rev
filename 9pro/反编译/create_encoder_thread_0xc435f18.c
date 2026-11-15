// create_encoder_thread @ 0xc435f18  (thumb)

int create_encoder_thread(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  
  iVar11 = 0;
  iVar15 = 1;
  puVar16 = (undefined4 *)(param_1 + 0x10);
  iVar13 = 0;
  do {
    iVar12 = iVar13 + 1;
    if ((uint)puVar16[-2] <= (uint)puVar16[2] &&
        (uint)(*(byte *)((int)puVar16 + -0xf) <= *(byte *)((int)puVar16 + 1)) <=
        (uint)(puVar16[-2] - puVar16[2])) {
      iVar14 = iVar11 - iVar13;
      puVar9 = puVar16;
      do {
        puVar10 = puVar9 + -4;
        uVar5 = *puVar10;
        uVar6 = puVar9[-3];
        uVar7 = puVar9[-2];
        uVar8 = puVar9[-1];
        *puVar10 = *puVar9;
        puVar9[-3] = puVar9[1];
        puVar9[-2] = puVar9[2];
        puVar9[-1] = puVar9[3];
        iVar11 = iVar14 + iVar12;
        *puVar9 = uVar5;
        puVar9[1] = uVar6;
        puVar9[2] = uVar7;
        puVar9[3] = uVar8;
        if (iVar12 == iVar13 + iVar15) break;
        pbVar1 = (byte *)((int)puVar9 + -0x1f);
        pbVar2 = (byte *)((int)puVar9 + -0xf);
        puVar3 = puVar9 + -6;
        puVar4 = puVar9 + -2;
        iVar12 = iVar12 + 1;
        puVar9 = puVar10;
      } while (*puVar3 <= *puVar4 && (uint)(*pbVar1 <= *pbVar2) <= *puVar3 - *puVar4);
    }
    iVar15 = iVar15 + 1;
    puVar16 = puVar16 + 4;
    iVar13 = iVar12;
    if (iVar15 == 0x9f) {
      func_0x0c06b0e8(6,0x2c76e0fa,0x2c6bf31a,0x2c770007,iVar12,iVar11);
      if (iVar11 != 0) {
        iVar11 = 1;
      }
      return iVar11;
    }
  } while( true );
}


