// FUN_0c54a62c @ 0xc54a62c  (thumb)

uint FUN_0c54a62c(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 *param_5,
                 uint *param_6)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  uVar16 = param_6[1];
  iVar12 = *(int *)(param_1 + 0x18c8);
  if (-uVar16 < (uint)(*param_6 <= param_3)) {
    if (uVar16 != 0 || uVar16 < (param_2 <= *param_6)) goto LAB_0c54a66a;
  }
  else {
    param_6[1] = 0;
    *param_6 = param_3;
    FUN_0c54a070();
    if (param_6[1] != 0 || param_6[1] < (uint)(param_2 <= *param_6)) goto LAB_0c54a66a;
  }
  FUN_0ca4ef40(4,0,0x2cc2e3d4,0x2cdbbe54,0x37c);
  uVar10 = *param_6;
  uVar13 = *(uint *)(iVar12 + 0x28);
  uVar16 = param_2 - uVar10;
  uVar8 = param_6[1];
  *(uint *)(iVar12 + 0x28) = uVar13 + uVar16;
  *(uint *)(iVar12 + 0x2c) =
       (-uVar8 - (uint)(param_2 < uVar10)) + *(int *)(iVar12 + 0x2c) + (uint)CARRY4(uVar13,uVar16);
  *param_6 = param_2;
  param_6[1] = 0;
  FUN_0c54a070(param_1);
LAB_0c54a66a:
  FUN_0c542994(param_4);
  FUN_0ca46938(auStack_128,0x100,0x2cc2c19c,param_4,0x2ccd2714);
  iVar12 = FUN_0ca284b8(auStack_128,0x26,0x1a4);
  if (iVar12 < 0) {
    FUN_0ca4ef40(3,0,0x2cc2e414,0x2cdbbe54,0x389,auStack_128);
    piVar5 = (int *)FUN_0ca40254();
    return -*piVar5;
  }
  uVar16 = *param_6;
  iVar6 = *(int *)(param_1 + 0x18c8);
  iVar14 = *(int *)(param_1 + 0x18d0);
  uStack_12c = 0;
  uVar13 = param_6[1];
  iStack_130 = iVar12;
  if (uVar13 == 0 && (param_3 <= uVar16) <= uVar13) {
    uVar10 = FUN_0c541a00(*(undefined4 *)(param_1 + 0x18cc),param_1 + 0x1000,uVar16,uVar13,0);
    if ((int)uVar10 < 0) {
      FUN_0ca4ef40(3,0,0x2cc2e2a8,0x2cdbbe70,0x2c5);
    }
    else {
      uVar8 = param_3;
      uVar17 = uVar16;
      uVar18 = uVar13;
      FUN_0ca4ef40(6,0,0x2cc2e2c4,0x2cdbbe70,0x2c9,param_3,uVar16,uVar13);
      uVar15 = 0;
      uVar13 = uVar13 + (0xfffffffe < uVar16);
      do {
        uVar11 = uVar16 + 1;
        uVar7 = (uVar13 - 1) + (uint)(uVar11 != 0);
        iVar3 = FUN_0c5419e0(*(undefined4 *)(param_1 + 0x18cc),iVar14,0xff);
        if (iVar3 < 1) {
          FUN_0ca4ef40(3,0,0x2cc2e2f4,0x2cdbbe70,0x2cf,uVar8,uVar16,uVar7);
          if (iVar3 == 0) goto LAB_0c54a6be;
          piVar5 = (int *)FUN_0ca40254();
          uVar10 = -*piVar5 & -*piVar5 >> 0x1f;
          goto LAB_0c54a6c0;
        }
        uVar9 = *(uint *)(iVar14 + 0x10);
        uVar10 = uVar9 / 1000000 - 0x3c0;
        if ((((uVar10 < 2) && (*(char *)(param_1 + 0xeb0) == '\0')) &&
            (-1 < ((int)(uint)*(byte *)(param_1 + 0xeb1) >> (uVar10 & 0xff)) << 0x1f)) &&
           (((uVar10 = (uVar9 / 10000) % 100, 0x3f < uVar10 ||
             (iVar3 = param_1 + (uVar9 / 1000000) * 8, uVar4 = *(uint *)(iVar3 + -0xf44),
             -1 < (int)((*(uint *)(iVar3 + -0xf48) >> uVar10 | uVar4 << (0x20 - uVar10 & 0xff) |
                        uVar4 >> (uVar10 - 0x20 & 0xff)) << 0x1f))) && (uVar9 != 0)))) {
          uVar10 = FUN_0c5495f0(param_1,iVar14,uVar9,&iStack_130);
          if (uVar10 + 4 < 2) {
            FUN_0ca4ef40(4,0,0x2cc2e31c,0x2cdbbe70,0x2de,uVar10,uVar17,uVar18);
            FUN_0c548b7c(param_1);
            uVar8 = uVar10;
            uVar10 = FUN_0c5495f0(param_1,iVar14,uVar9,&iStack_130);
            if (uVar10 + 4 < 2) {
              FUN_0ca4ef40(3,0,0x2cc2e34c,0x2cdbbe70,0x2e3,uVar10);
              break;
            }
          }
          if (uVar10 == 0xfffffff5) break;
          if ((int)uVar10 < 0) {
            FUN_0ca4ef40(3,0,0x2cc2e37c,0x2cdbbe70,0x2ed,uVar8,uVar16,uVar7);
            goto LAB_0c54a6c0;
          }
          *param_6 = uVar11;
          param_6[1] = uVar13;
          uVar15 = uVar15 + 1;
          FUN_0c54a070(param_1);
        }
        else {
          uVar16 = *(uint *)(iVar6 + 0x28);
          *(uint *)(iVar6 + 0x28) = uVar16 + 1;
          *(uint *)(iVar6 + 0x2c) = *(int *)(iVar6 + 0x2c) + (uint)(0xfffffffe < uVar16);
          *param_6 = uVar11;
          param_6[1] = uVar13;
          FUN_0c54a070(param_1);
        }
        bVar1 = uVar13 == 0;
        bVar2 = (param_3 <= uVar11) <= uVar13;
        uVar7 = uVar13;
        uVar13 = uVar13 + (0xfffffffe < uVar11);
        uVar16 = uVar11;
      } while (bVar1 && bVar2);
      FUN_0ca4ef40(6,0,0x2cc2e3a4,0x2cdbbe70,0x2f7,param_3,uVar16,uVar7);
      uVar10 = uVar15 & (int)uVar15 >> 0x1f;
    }
  }
  else {
LAB_0c54a6be:
    uVar10 = 0;
  }
LAB_0c54a6c0:
  FUN_0ca2661c(iVar12);
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = uStack_12c;
  }
  return uVar10;
}


