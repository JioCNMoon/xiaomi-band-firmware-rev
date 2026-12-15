// FUN_0c633618 @ 0xc633618  (thumb)

void FUN_0c633618(void)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar11;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined8 uVar12;
  
  uVar9 = *unaff_r7;
  uVar10 = unaff_r7[1];
  uVar11 = unaff_r7[2];
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r9;
  unaff_r7[1] = unaff_r8;
  *unaff_r7 = uVar11;
  unaff_r7[-1] = unaff_r6;
  unaff_r7[-2] = uVar10;
  unaff_r7[-3] = uVar9;
  puVar1 = unaff_r7 + -0x14;
  iVar5 = FUN_0c62ed84();
  if (iVar5 == 0) {
    unaff_r7[-0x16] = 0x2cdc8b9c;
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
  }
  else if (*(int *)(iVar5 + 0x10c) == 1) {
    if (*(int *)(iVar5 + 0x118) == 2) {
      func_0x0c596e18(unaff_r7 + -0x11,0,0x34);
      FUN_0ca4fa14(puVar1);
      uVar8 = *puVar1;
      uVar7 = *(int *)(iVar5 + 0x120) * 0x3c - *(int *)(iVar5 + 0x110);
      *puVar1 = uVar8 + uVar7;
      unaff_r7[-0x13] = unaff_r7[-0x13] + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar8,uVar7);
      puVar6 = (undefined4 *)FUN_0ca52f6c(puVar1);
      unaff_r7[-6] = 0xaa;
      uVar9 = puVar6[1];
      uVar10 = puVar6[2];
      uVar11 = puVar6[3];
      unaff_r7[-0x11] = *puVar6;
      unaff_r7[-0x10] = uVar9;
      unaff_r7[-0xf] = uVar10;
      unaff_r7[-0xe] = uVar11;
      uVar9 = puVar6[5];
      uVar10 = puVar6[6];
      uVar11 = puVar6[7];
      unaff_r7[-0xd] = puVar6[4];
      unaff_r7[-0xc] = uVar9;
      unaff_r7[-0xb] = uVar10;
      unaff_r7[-10] = uVar11;
      iVar4 = iRam200d9b74;
      iVar5 = iRam200d9b70;
      bVar2 = iRam200d9b70 == 5;
      bVar3 = iRam200d9b74 == 0;
      uVar9 = puVar6[8];
      uVar10 = puVar6[9];
      uVar11 = puVar6[10];
      unaff_r7[-5] = &UNK_0c637619;
      unaff_r7[-9] = uVar9;
      unaff_r7[-8] = uVar10;
      unaff_r7[-7] = uVar11;
      if (bVar2 && bVar3) {
        uVar12 = FUN_0c8ed618(unaff_r7 + -0x11);
      }
      else {
        FUN_0c8edbd8(iVar5,iVar4);
        uVar12 = FUN_0c8ed618(unaff_r7 + -0x11);
      }
      iRam200d9b74 = (int)((ulonglong)uVar12 >> 0x20);
      iRam200d9b70 = (int)uVar12;
      return;
    }
    unaff_r7[-0x16] = 0x2cdc8b9c;
    FUN_0ca4ef40(4,0,0x2cc50f58,0x2cc4e0d8);
  }
  else {
    unaff_r7[-0x16] = 0x2cdc8b9c;
    FUN_0ca4ef40(4,0,0x2cc50f2c,0x2cc4e0d8);
    if (iRam200d9b70 == 5 && iRam200d9b74 == 0) {
      if (iRam200d9b78 != 5 || iRam200d9b7c != 0) {
LAB_0c637b22:
        FUN_0c8edbd8();
        iRam200d9b78 = 5;
        iRam200d9b7c = 0;
        return;
      }
    }
    else {
      FUN_0c8edbd8();
      iRam200d9b70 = 5;
      iRam200d9b74 = 0;
      FUN_0c8a991c(0x53000e);
      if (iRam200d9b78 != 5 || iRam200d9b7c != 0) goto LAB_0c637b22;
    }
  }
  return;
}


