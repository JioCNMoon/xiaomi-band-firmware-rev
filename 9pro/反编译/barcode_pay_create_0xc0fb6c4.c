// barcode_pay_create @ 0xc0fb6c4  (thumb)

undefined4 barcode_pay_create(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint *unaff_r4;
  undefined4 unaff_r5;
  
  iVar2 = *param_3;
  *param_3 = iVar2 + -1;
  if (iVar2 == 0) {
    uVar1 = func_0x0c10aa68(unaff_r4[0xe]);
  }
  else {
    pbVar3 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar3 + 1;
    uVar1 = (uint)*pbVar3;
  }
  *unaff_r4 = uVar1;
  iVar2 = FUN_0c0f7990();
  if (iVar2 == 0) {
    iVar2 = FUN_0c0f7990();
    if (iVar2 != 0) {
      unaff_r5 = 0x11e;
    }
  }
  else {
    unaff_r5 = 0x11c;
  }
  return unaff_r5;
}


