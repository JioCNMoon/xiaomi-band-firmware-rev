// FUN_0c9e2b9c @ 0xc9e2b9c  (thumb)

uint FUN_0c9e2b9c(undefined4 param_1,int param_2,uint param_3)

{
  code *pcVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 uVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  
  iVar9 = 0x200ed800;
  pcVar12 = pcRam200ed8b4;
  if ((*pcRam200ed8b4 != '\x01') &&
     (iVar9 = 0x200ed560, pcVar12 = pcRam200ed614, *pcRam200ed614 != '\x01')) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc9e2c38);
    (*pcVar1)();
  }
  *(undefined4 *)(pcVar12 + 0x18) = param_1;
  if (pcVar12[0xf] == '\0') {
    pcVar12[0x10] = '\0';
    FUN_0c9cb758(1);
  }
  if ((param_2 != 0) || ((param_3 & 0x780) != 0)) {
    uStack_24 = (param_3 << 0x15) >> 0x1f;
    uStack_28 = (param_3 << 0x16) >> 0x1f;
    uStack_2c = (param_3 << 0x17) >> 0x1f;
    FUN_0ca4ef40(3,0,0x2ccf5b30,0x2ce249a4,param_2,param_3,(param_3 << 0x18) >> 0x1f);
    uVar4 = FUN_0ca4ef40(3,0,0x2ccf5b7c,0x2ce249a4,param_1);
    return uVar4;
  }
  pbVar10 = *(byte **)(iVar9 + 0xb4);
  iVar13 = *(int *)(iVar9 + 0xa4);
  *(int *)((uint)*pbVar10 * 4 + 0x2012a76c) = iVar13;
  iVar6 = *(int *)(iVar9 + 0xa8);
  uVar11 = *(undefined4 *)(iVar9 + 0x9c);
  *(int *)((uint)*pbVar10 * 4 + 0x2012a760) = iVar6;
  uVar4 = (uint)*pbVar10;
  *(undefined4 *)(uVar4 * 4 + 0x2012a754) = uVar11;
  bVar2 = pbVar10[0xf];
  *(undefined4 *)(uVar4 * 4 + 0x2012a748) = *(undefined4 *)(iVar9 + 0xa0);
  uStack_2c = *(uint *)(pbVar10 + 0x1c);
  iVar14 = iVar9 + 0x9c;
  if (bVar2 == 0) {
    uVar4 = *(uint *)(pbVar10 + 0x18);
    if ((uint)(iVar13 + iVar6) < uVar4) {
      FUN_0c9fa080();
      *(undefined4 *)((uint)*pbVar10 * 4 + 0x2012a76c) = *(undefined4 *)(iVar9 + 0xa4);
      *(undefined4 *)((uint)*pbVar10 * 4 + 0x2012a760) = *(undefined4 *)(iVar9 + 0xa8);
      bVar2 = *pbVar10;
      *(undefined4 *)((uint)bVar2 * 4 + 0x2012a754) = *(undefined4 *)(iVar9 + 0x9c);
      *(undefined4 *)((uint)bVar2 * 4 + 0x2012a748) = *(undefined4 *)(iVar9 + 0xa0);
    }
    iVar6 = FUN_0c9e2384(iVar9,iVar14,*(undefined4 *)(pbVar10 + 0x24),uVar4);
  }
  else {
    uVar7 = *(uint *)(pbVar10 + 0x20);
    iVar6 = FUN_0c9cb7b8(uVar4);
    iVar13 = *(int *)(pbVar10 + 0x24);
    uVar4 = iVar6 - iVar13;
    if (uVar4 < uStack_2c) {
      if (uVar4 <= uVar7) {
        if (uVar4 > uVar7 || uVar7 == uVar4) {
          *(uint *)(pbVar10 + 0x20) = uVar7 - uStack_2c * (uVar7 / uStack_2c);
          goto LAB_0c9e29e6;
        }
        if (*(int *)(pbVar10 + 0x14) == 0) {
          pbVar10[0x12] = 1;
        }
        pbVar10[0x14] = 2;
        pbVar10[0x15] = 0;
        pbVar10[0x16] = 0;
        pbVar10[0x17] = 0;
        iVar6 = uStack_2c - uVar7;
        if ((uint)(*(int *)(iVar9 + 0xa8) + *(int *)(iVar9 + 0xa4)) < iVar6 + uVar4) {
          pbVar8 = *(byte **)(iVar9 + 0xb4);
          FUN_0c9fa080(iVar9);
          *(undefined4 *)((uint)*pbVar8 * 4 + 0x2012a76c) = *(undefined4 *)(iVar9 + 0xa4);
          *(undefined4 *)((uint)*pbVar8 * 4 + 0x2012a760) = *(undefined4 *)(iVar9 + 0xa8);
          bVar2 = *pbVar8;
          *(undefined4 *)((uint)bVar2 * 4 + 0x2012a754) = *(undefined4 *)(iVar9 + 0x9c);
          *(undefined4 *)((uint)bVar2 * 4 + 0x2012a748) = *(undefined4 *)(iVar9 + 0xa0);
          iVar13 = *(int *)(pbVar10 + 0x24);
        }
        iVar13 = FUN_0c9e2384(iVar9,iVar14,iVar13 + uVar7,iVar6);
        iVar6 = FUN_0c9e2384(iVar9,iVar14,*(undefined4 *)(pbVar10 + 0x24),uVar4);
        iVar6 = iVar6 + iVar13;
      }
      else {
        iVar6 = *(int *)(pbVar10 + 0x14);
        bVar15 = iVar6 == 2;
        if (bVar15) {
          iVar6 = 1;
        }
        if (bVar15) {
          pbVar10[0x12] = (byte)iVar6;
        }
        uVar4 = uVar4 - uVar7;
        pbVar10[0x14] = 1;
        pbVar10[0x15] = 0;
        pbVar10[0x16] = 0;
        pbVar10[0x17] = 0;
        if ((uint)(*(int *)(iVar9 + 0xa4) + *(int *)(iVar9 + 0xa8)) < uVar4) {
          pbVar8 = *(byte **)(iVar9 + 0xb4);
          FUN_0c9fa080(iVar9);
          *(undefined4 *)((uint)*pbVar8 * 4 + 0x2012a76c) = *(undefined4 *)(iVar9 + 0xa4);
          *(undefined4 *)((uint)*pbVar8 * 4 + 0x2012a760) = *(undefined4 *)(iVar9 + 0xa8);
          bVar2 = *pbVar8;
          *(undefined4 *)((uint)bVar2 * 4 + 0x2012a754) = *(undefined4 *)(iVar9 + 0x9c);
          *(undefined4 *)((uint)bVar2 * 4 + 0x2012a748) = *(undefined4 *)(iVar9 + 0xa0);
          iVar13 = *(int *)(pbVar10 + 0x24);
        }
        iVar6 = FUN_0c9e2384(iVar9,iVar14,iVar13 + uVar7,uVar4);
      }
      *(uint *)(pbVar10 + 0x20) = (uVar7 + iVar6) - uStack_2c * ((uVar7 + iVar6) / uStack_2c);
      if (iVar6 != 0) {
        pbVar10[0x12] = 0;
      }
    }
    else {
LAB_0c9e29e6:
      iVar6 = 0;
    }
  }
  *(int *)(iVar9 + 0xac) = iVar6;
  *(undefined4 *)(iVar9 + 0xa4) = *(undefined4 *)((uint)*pbVar10 * 4 + 0x2012a76c);
  *(undefined4 *)(iVar9 + 0xa8) = *(undefined4 *)((uint)*pbVar10 * 4 + 0x2012a760);
  *(undefined4 *)(iVar9 + 0x9c) = *(undefined4 *)((uint)*pbVar10 * 4 + 0x2012a754);
  *(undefined4 *)(iVar9 + 0xa0) = *(undefined4 *)((uint)*pbVar10 * 4 + 0x2012a748);
  if (iVar6 == 0) {
    return 0;
  }
  uVar4 = *(uint *)(iVar9 + 0xac);
  if (*(uint *)(iVar9 + 0xa4) < uVar4) {
    uVar7 = FUN_0c9f9c44(iVar9,*(undefined4 *)(iVar9 + 0x9c));
    if (uVar7 == 0) {
      uVar7 = FUN_0c9f9c44(iVar9,*(undefined4 *)(iVar9 + 0xa0),
                           *(int *)(iVar9 + 0xac) - *(int *)(iVar9 + 0xa4));
    }
  }
  else {
    uVar7 = FUN_0c9f9c44(iVar9,*(undefined4 *)(iVar9 + 0x9c),uVar4);
  }
  sVar3 = *(short *)(iVar9 + 0x80);
  uVar4 = (int)*(short *)(iVar9 + 0x7c) + uVar4;
  uVar5 = uVar4 / (uint)(int)sVar3;
  *(short *)(iVar9 + 0x7c) = (short)uVar4 - sVar3 * (short)uVar5;
  *(undefined4 *)(iVar9 + 0xa4) = 0;
  *(undefined4 *)(iVar9 + 0xa8) = 0;
  *(undefined4 *)(iVar9 + 0xac) = 0;
  if (*(short *)(iVar9 + 0x7c) < *(short *)(iVar9 + 0x7e)) {
    if ((uint)((int)*(short *)(iVar9 + 0x7c) + ((int)sVar3 - (int)*(short *)(iVar9 + 0x7e))) <
        (uint)*(byte *)(iVar9 + 0xb8)) goto joined_r0x0c9fa1ca;
  }
  else if ((uint)((int)*(short *)(iVar9 + 0x7c) - (int)*(short *)(iVar9 + 0x7e)) <
           (uint)*(byte *)(iVar9 + 0xb8)) goto joined_r0x0c9fa1ca;
  uVar5 = FUN_0c9f94d0(iVar9);
joined_r0x0c9fa1ca:
  if (uVar7 != 0) {
    if (uVar7 < 0x40) {
      uStack_28 = 0;
      uStack_24 = 4;
      uStack_20 = 0;
      uStack_2c = uVar7;
      iVar9 = FUN_0ca6682c(*(undefined4 *)(iVar9 + 8));
      if (iVar9 == 0) {
        uVar4 = 0xfffffffd;
      }
      else {
        uVar4 = FUN_0ca69888(iVar9,&uStack_2c);
        FUN_0ca668c4(iVar9);
      }
    }
    else {
      uVar4 = 0xffffffea;
    }
    return uVar4;
  }
  return uVar5;
}


