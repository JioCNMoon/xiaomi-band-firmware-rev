// FUN_0c8f0908 @ 0xc8f0908  (thumb)

undefined4 FUN_0c8f0908(int param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 auStack_90 [8];
  uint uStack_88;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd1eec,0x2ccd1a58,0x2ce03304);
LAB_0c8f0a2a:
    uVar6 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x26) == '\0') {
      uVar10 = *(undefined4 *)(param_1 + 0x14);
      uVar1 = *(undefined2 *)(param_1 + 0x4e);
      iVar4 = *(int *)(param_1 + 0x34);
      uVar2 = *(ushort *)(param_1 + 0x4a);
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar13 = *(undefined4 *)(param_1 + 0xc);
      uVar8 = FUN_0c8fc9c4();
      uVar14 = 0x2ccd1bc0;
      uVar6 = uVar12;
      uVar11 = uVar13;
      iVar3 = FUN_0ca46938((uint)uVar2 + iVar4,uVar1,0x2ccd1bb0,uVar8,uVar10);
      if (iVar3 < 1) {
LAB_0c8f0a3e:
        uVar2 = *(ushort *)(param_1 + 0x4a);
        uVar1 = *(undefined2 *)(param_1 + 0x4e);
        uVar11 = *(undefined4 *)(param_1 + 0x14);
        uVar6 = FUN_0c8fc9c4();
        iVar3 = FUN_0ca46938(iVar4 + (uint)uVar2,uVar1,0x2ccd22ac,uVar6,uVar11);
        if (0 < iVar3) {
          func_0x0c596e18(auStack_90,0,0x68);
          iVar3 = FUN_0ca29d0c(iVar4,auStack_90);
          if (iVar3 < 0) {
            puVar9 = (undefined4 *)FUN_0ca40254();
            FUN_0ca4ef40(3,0,0x2ccd226c,0x2ccd1a58,0x2ce032f8,*puVar9,uVar12,uVar13);
          }
          else {
            if ((uStack_88 & 0xf000) == 0x8000) goto LAB_0c8f0a06;
            FUN_0ca4ef40(3,0,0x2ccd1ae0,0x2ccd1a58,0x2ce032f8);
          }
        }
        goto LAB_0c8f0924;
      }
      func_0x0c596e18(auStack_90,0,0x68);
      iVar3 = FUN_0ca29d0c(iVar4,auStack_90);
      if (iVar3 < 0) {
        puVar9 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ccd226c,0x2ccd1a58,0x2ce032f8,*puVar9,uVar6,uVar11,uVar14);
        goto LAB_0c8f0a3e;
      }
      if ((uStack_88 & 0xf000) != 0x8000) {
        FUN_0ca4ef40(3,0,0x2ccd1ae0,0x2ccd1a58,0x2ce032f8);
        goto LAB_0c8f0a3e;
      }
LAB_0c8f0a06:
      if (iVar4 == 0) goto LAB_0c8f0924;
      iVar4 = *(int *)(param_1 + 0x34);
      iVar3 = func_0x0c5975d8(iVar4);
      iVar3 = FUN_0ca4eea8(iVar3 + -4 + iVar4,0x2ccd1bc0,4);
      if (iVar3 == 0) goto LAB_0c8f0924;
    }
    else {
LAB_0c8f0924:
      iVar3 = FUN_0c8efb54(*(undefined4 *)(param_1 + 0x10),auStack_90);
      if (iVar3 == 0) goto LAB_0c8f0a2a;
      do {
        do {
          do {
            iVar4 = norflash_calib_magic_word_valid_2(iVar3);
            if (iVar4 == 0) {
LAB_0c8f0a24:
              FUN_0ca3e3ec(iVar3);
              goto LAB_0c8f0a2a;
            }
            iVar4 = iVar4 + 1;
            iVar5 = FUN_0c8ef9e0(param_1,auStack_90,iVar4);
            if (iVar5 == -1) goto LAB_0c8f0a24;
          } while (iVar5 == 1);
          uVar11 = *(undefined4 *)(param_1 + 0x14);
          uVar1 = *(undefined2 *)(param_1 + 0x4c);
          FUN_0c8fc9c4();
          iVar5 = func_0x0c5975d8();
          uVar6 = FUN_0c8fc9c4();
          iVar7 = FUN_0ca4eea8(iVar4,uVar6,iVar5);
        } while ((iVar7 != 0) || (iVar5 = FUN_0ca4eea8(iVar5 + 1 + iVar4,uVar11,uVar1), iVar5 != 0))
        ;
        iVar5 = func_0x0c5975d8(iVar4);
        iVar4 = FUN_0ca4eea8(iVar5 + -4 + iVar4,0x2ccd1bc0,4);
      } while (iVar4 == 0);
      FUN_0ca3e3ec(iVar3);
    }
    uVar6 = *(undefined4 *)(param_1 + 0x34);
  }
  return uVar6;
}


