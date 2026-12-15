// FUN_0c8ad4c4 @ 0xc8ad4c4  (thumb)

undefined4 FUN_0c8ad4c4(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  
  cVar1 = *(char *)(param_3 + 8);
  iVar9 = *(int *)(param_2 + 8);
  uVar12 = (uint)*(byte *)(param_2 + 0x10);
  if (cVar1 == '\x03') {
LAB_0c8ad51a:
    *(int *)(param_4[1] + 0x6c) = *(int *)(param_4[1] + 0x6c) + 1;
    iVar10 = param_4[1];
    if (*(int *)(iVar10 + 0x6c) == 1) {
      uVar5 = ps_record_2(1,0x10);
      *(undefined4 *)(iVar10 + 0x70) = uVar5;
      iVar7 = param_4[1];
      iVar10 = *(int *)(iVar7 + 0x70);
      if (iVar10 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc581c,0x2cc66bd0,0x2cdfc430);
        return 0xffffffff;
      }
    }
    else {
      iVar10 = norflash_calib_magic_word_valid_3
                         (*(undefined4 *)(iVar10 + 0x70),*(int *)(iVar10 + 0x6c) << 4);
      if (iVar10 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc5848,0x2cc66bd0,0x2cdfc430);
        return 0xffffffff;
      }
      *(int *)(param_4[1] + 0x70) = iVar10;
      iVar7 = param_4[1];
      iVar10 = *(int *)(iVar7 + 0x70);
    }
    puVar11 = (undefined1 *)(iVar10 + (*(int *)(iVar7 + 0x6c) + 0xfffffff) * 0x10);
    if (*(char *)(param_3 + 8) == '\x04') {
      uVar4 = *(uint *)(*(int *)(param_3 + 0x10) + uVar12 * 4);
    }
    else {
      uVar4 = (uint)*(ushort *)(param_3 + 0xc);
    }
    FUN_0ca4ef40(6,0,0x2ccc5874,0x2cc66bd0,0x2cdfc430,iVar9,uVar4);
    iVar10 = *(int *)(*param_4 + 0x6c);
    if (iVar10 == 0) {
      uVar2 = 0;
      uVar3 = 0;
LAB_0c8ad5a0:
      cVar1 = *(char *)(param_3 + 8);
    }
    else {
      iVar7 = 0;
      iVar8 = *(int *)(*param_4 + 0x70);
      do {
        iVar7 = iVar7 + 1;
        if (*(int *)(iVar8 + 8) == iVar9) {
          uVar3 = *(uint *)(iVar8 + 0xc);
          uVar2 = *(uint *)(iVar8 + 4);
          goto LAB_0c8ad5a0;
        }
        iVar8 = iVar8 + 0x10;
      } while (iVar7 != iVar10);
      uVar2 = 0;
      cVar1 = *(char *)(param_3 + 8);
      uVar3 = uVar2;
    }
    if (cVar1 == '\x04') {
      uVar2 = uVar4;
      if (*(int *)(param_3 + 0xc) != 0) {
        iVar10 = 0;
        puVar6 = (uint *)(*(int *)(param_3 + 0x10) + -4);
        do {
          puVar6 = puVar6 + 1;
          iVar10 = iVar10 + 1;
          uVar2 = uVar3;
          if (uVar3 == *puVar6) break;
          uVar2 = uVar4;
        } while (*(int *)(param_3 + 0xc) != iVar10);
      }
      *(int *)(puVar11 + 8) = iVar9;
      *(uint *)(puVar11 + 0xc) = uVar2;
      *puVar11 = 0;
      *(undefined4 *)(puVar11 + 4) = 0;
      FUN_0ca4ef40(6,0,0x2ccc58ac,0x2cc66bd0,0x2cdfc430,iVar9,
                   *(undefined4 *)(*(int *)(param_3 + 0x10) + uVar12 * 4),uVar3,uVar2);
    }
    else {
      uVar12 = uVar3;
      if (((uVar3 ^ uVar4) & 0xf0) != 0) {
        uVar2 = *(uint *)(param_3 + 0x10);
        uVar12 = uVar4;
      }
      *(int *)(puVar11 + 8) = iVar9;
      *(uint *)(puVar11 + 0xc) = uVar12;
      *(uint *)(puVar11 + 4) = uVar2;
      *puVar11 = 1;
      FUN_0ca4ef40(6,0,0x2ccc5908,0x2cc66bd0,0x2cdfc430,iVar9,*(undefined2 *)(param_3 + 0xc),uVar3,
                   uVar12,uVar2);
    }
  }
  else {
    if (*(uint *)(param_3 + 0xc) <= uVar12) {
      FUN_0ca4ef40(3,0,0x2ccc57f0,0x2cc66bd0,0x2cdfc430);
      return 0xffffffff;
    }
    if (cVar1 == '\x04') goto LAB_0c8ad51a;
    if (cVar1 == '\a') {
      FUN_0ca4ef40(3,0,0x2ccc5974,0x2cc66bd0,0x2cdfc430);
      return 0;
    }
  }
  iVar9 = param_4[1];
  uVar12 = *(uint *)(param_3 + 0x14);
  uVar4 = *(uint *)(iVar9 + 8);
  if (uVar12 != 0) {
    if ((uVar4 != 0) && (uVar12 != uVar4)) {
      FUN_0ca4ef40(3,0,0x2ccc59a0,0x2cc66bd0,0x2cdfc430,uVar4,uVar12);
      iVar9 = param_4[1];
      uVar12 = *(uint *)(param_3 + 0x14);
      uVar4 = *(uint *)(iVar9 + 8);
      if (uVar4 <= uVar12) goto LAB_0c8ad502;
    }
    *(uint *)(iVar9 + 8) = uVar12;
    iVar9 = param_4[1];
    uVar4 = *(uint *)(iVar9 + 8);
  }
LAB_0c8ad502:
  if (uVar4 < *(uint *)(*param_4 + 8)) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(*param_4 + 0xc);
  }
  *(undefined4 *)(iVar9 + 0xc) = uVar5;
  return 0;
}


