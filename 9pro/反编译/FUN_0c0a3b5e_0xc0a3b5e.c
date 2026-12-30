// FUN_0c0a3b5e @ 0xc0a3b5e  (thumb)

int FUN_0c0a3b5e(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  int iStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];
  
  if (((((param_3 & 0xffffffbf) == 0x80) || (param_3 == 0x100)) &&
      (iVar1 = FUN_0c450ca0(param_3), iVar1 != 0)) && (*(int *)(iVar1 + 0x14) == 0x10)) {
    code128_encode_gs1(param_1);
    iVar1 = FUN_0c0af518(param_1,iVar1);
    if ((iVar1 == 0) && (iVar1 = FUN_0c0af560(param_1,param_2,param_3,1), iVar1 == 0)) {
      iStack_3c = iVar1;
      func_0x0c4349c0(auStack_38,0,0x10);
      iVar1 = lv_freetype_drop_face_id(param_1,auStack_38,0x10,auStack_38,&iStack_3c);
      if (iVar1 == 0) {
        algo_osahs_mem(auStack_38);
        uVar2 = FUN_0c09f98c();
        algo_osahs_mem(auStack_34);
        uVar3 = FUN_0c09f98c();
        algo_osahs_mem(auStack_30);
        uVar4 = FUN_0c09f98c();
        algo_osahs_mem(auStack_2c);
        uVar5 = FUN_0c09f98c();
        iVar7 = 3;
        iVar13 = 4;
        *(uint *)(param_1 + 0x88) = uVar5;
        *(uint *)(param_1 + 0x8c) = uVar4;
        *(uint *)(param_1 + 0x108) = uVar3;
        *(uint *)(param_1 + 0x10c) = uVar2;
        *(undefined4 *)(param_1 + 200) = 0;
        *(undefined4 *)(param_1 + 0xcc) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x4c) = 0;
        do {
          uVar8 = uVar5 & 1;
          uVar12 = uVar3 << 0x1f;
          uVar5 = uVar5 >> 1 | uVar4 << 0x1f;
          uVar3 = uVar3 >> 1 | uVar2 << 0x1f;
          uVar4 = uVar12 | uVar4 >> 1;
          uVar2 = uVar8 * -0x1f000000 ^ uVar2 >> 1;
          iVar7 = iVar7 + -1;
          iVar9 = param_1 + iVar13 * 8;
          *(uint *)(iVar9 + 0x48) = uVar5;
          *(uint *)(iVar9 + 0x4c) = uVar4;
          *(uint *)(iVar9 + 200) = uVar3;
          *(uint *)(iVar9 + 0xcc) = uVar2;
          iVar13 = iVar13 >> 1;
        } while (iVar7 != 0);
        iVar7 = 3;
        iVar13 = 2;
        puVar11 = (uint *)(param_1 + 0x48);
        do {
          iVar9 = param_1 + 200 + iVar13 * 8;
          uVar2 = *(uint *)(iVar9 + 4);
          uVar4 = *(uint *)(param_1 + 200 + iVar13 * 8);
          uVar3 = (puVar11 + iVar13 * 2)[1];
          uVar5 = puVar11[iVar13 * 2];
          puVar6 = (uint *)(iVar9 + 8);
          puVar10 = puVar11 + iVar13 * 2;
          puVar14 = puVar11;
          do {
            uVar8 = puVar14[0x23];
            *puVar6 = puVar14[0x22] ^ uVar4;
            puVar6[1] = uVar8 ^ uVar2;
            uVar8 = puVar14[3];
            puVar6 = puVar6 + 2;
            puVar10[2] = puVar14[2] ^ uVar5;
            puVar10[3] = uVar8 ^ uVar3;
            puVar10 = puVar10 + 2;
            puVar14 = puVar14 + 2;
          } while ((uint *)(iVar9 + iVar13 * 8) != puVar6);
          iVar7 = iVar7 + -1;
          iVar13 = iVar13 << 1;
        } while (iVar7 != 0);
      }
    }
  }
  else {
    iVar1 = -0x14;
  }
  return iVar1;
}


