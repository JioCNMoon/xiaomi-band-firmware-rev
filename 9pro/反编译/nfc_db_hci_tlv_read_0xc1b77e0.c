// nfc_db_hci_tlv_read @ 0xc1b77e0  (thumb)

void nfc_db_hci_tlv_read(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uStack_28;
  char cStack_20;
  
  if (param_2 != 0x2c5eba9c) {
    return;
  }
  fVar7 = *(float *)(param_1 + 0x14) + *(float *)(param_4 + 8);
  *(float *)(param_1 + 0x14) = fVar7;
  fVar8 = *(float *)(param_1 + 0x18) + *(float *)(param_4 + 0xc);
  *(float *)(param_1 + 0x18) = fVar8;
  fVar9 = *(float *)(param_1 + 0x1c) + *(float *)(param_4 + 0x10);
  *(float *)(param_1 + 0x1c) = fVar9;
  uVar3 = *(int *)(param_1 + 0x2c) + 1;
  *(uint *)(param_1 + 0x2c) = uVar3;
  if (uVar3 < 0x19) {
    return;
  }
  fVar10 = (float)uVar3;
  fVar8 = fVar8 / fVar10;
  fVar7 = fVar7 / fVar10;
  *(float *)(param_1 + 0x18) = fVar8;
  fVar9 = fVar9 / fVar10;
  *(float *)(param_1 + 0x14) = fVar7;
  *(float *)(param_1 + 0x1c) = fVar9;
  fVar8 = (float)func_0x0c487eb0(fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9);
  if (fVar8 == 1.1749435e-38 || fVar8 < 1.1749435e-38 != NAN(fVar8)) {
LAB_0c1b786e:
    cVar5 = '\0';
  }
  else {
    uVar6 = func_0x0c48bfcc(*(float *)(param_1 + 0x14) / fVar8);
    uVar11 = func_0x0c486028(uVar6);
    func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x61d59ae7,0x404ca994);
    uVar6 = func_0x0c486638();
    *(undefined4 *)(param_1 + 0x20) = uVar6;
    uVar6 = func_0x0c48bfcc(*(float *)(param_1 + 0x18) / fVar8);
    uVar11 = func_0x0c486028(uVar6);
    func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x61d59ae7,0x404ca994);
    uVar6 = func_0x0c486638();
    *(undefined4 *)(param_1 + 0x24) = uVar6;
    uVar6 = func_0x0c48bfcc(*(float *)(param_1 + 0x1c) / fVar8);
    uVar11 = func_0x0c486028(uVar6);
    func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x61d59ae7,0x404ca994);
    iVar1 = func_0x0c486638();
    iVar2 = *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 0x28) = iVar1;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < 0x37) {
      iVar4 = *(int *)(param_1 + 0x24);
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if ((iVar4 < 0x37) && (0x23 < iVar1)) {
        if ((0x18 < iVar2) || (0x18 < iVar4)) {
          cVar5 = '\x02';
          goto LAB_0c1b7870;
        }
        goto LAB_0c1b786e;
      }
    }
    cVar5 = '\x03';
  }
LAB_0c1b7870:
  uStack_28 = CONCAT44(uStack_28._4_4_,(undefined4)uStack_28);
  if ((*(char *)(param_1 + 0x30) != cVar5) &&
     (uStack_28 = CONCAT44(uStack_28._4_4_,(undefined4)uStack_28), cVar5 != '\0')) {
    func_0x0c06b0e8(6,0x2c67c01f,0x2c67b312,cVar5);
    uStack_28 = func_0x0c18c804();
    cStack_20 = cVar5;
    func_0x0c187aaa(0x2c67c6e8,*(undefined4 *)(param_1 + 0x34),&uStack_28);
  }
  *(char *)(param_1 + 0x30) = cVar5;
  func_0x0c4349c0(param_1 + 0x14,0,0x1c);
  return;
}


