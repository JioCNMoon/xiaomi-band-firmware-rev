//  @ 0xc1d8f48  (thumb)

void FUN_0c1d8f48(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  undefined8 uVar13;
  
  start_sport_cb(param_1,1);
  uVar5 = FUN_0c1c06cc(param_1);
  FUN_0c1c2840(*(undefined4 *)(param_1 + 0x24),uVar5);
  FUN_0c1c0ed0(*(undefined4 *)(param_1 + 0x24),0xffffffff);
  FUN_0c1bbaba(*(undefined4 *)(param_1 + 0x24),1);
  FUN_0c1c0ad4(param_1,0x20,0);
  iVar6 = func_0x0c1e066c(param_1);
  func_0x0c1e44a4(iVar6,*(undefined4 *)(param_1 + 0x30));
  nfc_cjson_data_dump(*(undefined4 *)(param_1 + 0x24),0x27d1);
  FUN_0c1bc880(iVar6);
  if (((short)((*(short *)(*(int *)(param_1 + 0x24) + 0x18) + 1) -
              *(short *)(*(int *)(param_1 + 0x24) + 0x14)) <=
       (short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14))) &&
     ((int)((0x110U >> (*(byte *)(param_1 + 0x3c) & 0xf)) << 0x1f) < 0)) {
    nfc_cjson_data_dump();
  }
  sVar4 = *(short *)(iVar6 + 0x1a);
  sVar3 = *(short *)(iVar6 + 0x16);
  iVar7 = FUN_0c1ba6ac(*(undefined4 *)(param_1 + 0x24),0);
  sVar1 = FUN_0c1ba18c(*(undefined4 *)(param_1 + 0x24),0);
  sVar2 = FUN_0c1ba19a(*(undefined4 *)(param_1 + 0x24),0);
  bVar12 = *(byte *)(param_1 + 0x3c) & 0xf;
  iVar7 = (int)(short)(((sVar4 + 1) - sVar3) + sVar1 + sVar2 + (short)(iVar7 << 1));
  if (bVar12 == 8) {
    sVar4 = *(short *)(param_1 + 0x1a);
    uVar13 = FUN_0c1d7920(uRam200b3750);
    iVar7 = (int)((ulonglong)uVar13 >> 0x20);
    iVar10 = iVar7;
    if ((int)uVar13 < iVar7 + sVar4) {
      iVar10 = (int)uVar13 - (int)sVar4;
      if (iVar10 < *(short *)(param_1 + 0x16)) {
        bVar12 = 4;
        iVar10 = (int)(short)(*(short *)(param_1 + 0x16) + -1);
      }
      else {
        iVar10 = (int)(short)((short)iVar10 + -1);
      }
    }
  }
  else {
    iVar10 = iVar7;
    if ((bVar12 == 4) && (iVar11 = (int)*(short *)(param_1 + 0x16), iVar11 < iVar7)) {
      uVar13 = FUN_0c1d7920(uRam200b3750);
      iVar7 = (int)((ulonglong)uVar13 >> 0x20);
      iVar8 = (int)uVar13 - (int)*(short *)(param_1 + 0x1a);
      iVar10 = iVar11;
      if (iVar11 < iVar8) {
        bVar12 = 8;
        iVar10 = (int)(short)iVar8;
      }
    }
  }
  if (iVar10 <= iVar7) {
    iVar7 = iVar10;
  }
  nfc_nfcid_command_batch(*(undefined4 *)(param_1 + 0x24),iVar7);
  func_0x0c1e1748(param_1);
  if (bVar12 == 8) {
    uVar9 = 0xd;
    uVar5 = *(undefined4 *)(param_1 + 0x24);
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x24);
    if (bVar12 == 4) {
      uVar9 = 10;
    }
    else if (bVar12 == 1) {
      uVar9 = 0x10;
    }
    else {
      if (bVar12 != 2) goto LAB_0c1d9066;
      uVar9 = 0x13;
    }
  }
  watch_sport_swim_outdoor(uVar5,param_1,uVar9,0,0);
LAB_0c1d9066:
  FUN_0c1bc880(*(undefined4 *)(param_1 + 0x24));
  if ((*(byte *)(param_1 + 0x3c) & 0xf) - 1 < 2) {
    sVar3 = FUN_0c1bc44c(*(undefined4 *)(param_1 + 0x24));
    iVar7 = *(int *)(param_1 + 0x24);
    sVar4 = FUN_0c1bc44c(iVar7);
    sVar4 = ((*(short *)(iVar7 + 0x1a) + 1) - *(short *)(iVar7 + 0x16)) + sVar4;
    iVar7 = FUN_0c1d7920(uRam200b3750);
    if (iVar7 <= sVar4) {
      nfc_nfcid_crack_sector_callback
                (*(undefined4 *)(param_1 + 0x24),(int)(short)(((short)iVar7 + sVar3 + -1) - sVar4));
    }
  }
  iVar7 = func_0x0c44f1bc(iVar6);
  if ((iVar7 != 2) && (iVar7 != 3)) {
    iVar7 = 1;
  }
  FUN_0c1bafe2(iVar6,iVar7,0);
  return;
}


