// qrcode_pay_destroy @ 0xc0faf34  (thumb)

byte qrcode_pay_destroy(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  
  iVar7 = *(int *)(param_1 + 0x30);
  iVar5 = *(int *)(param_1 + 0x44);
  *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar7 + 0x10);
  iVar1 = alipay_get_productType(param_1,iVar5 + 0x18,param_2,param_3,*(undefined4 *)(iVar7 + 0x10))
  ;
  if (param_4 != 0) {
    *(undefined1 *)(*(int *)(iVar5 + 0x18) + iVar1 * 0x10 + 0xc) =
         *(undefined1 *)(*(int *)(iVar7 + 0xc) + 0xc);
  }
  bVar6 = 0;
  iVar10 = *(int *)(param_1 + 0x44);
  piVar8 = (int *)(*(int *)(iVar5 + 0x18) + iVar1 * 0x10);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x30) + 0xc) + 8);
  while (iVar1 < *(int *)(iVar10 + 0x10)) {
    iVar5 = *(int *)(iVar10 + 0xc);
    if (*(int *)(iVar5 + iVar1 * 0x10) == *piVar8) {
      iVar9 = *(int *)(param_1 + 0x44);
      bVar6 = bVar6 | *(byte *)(iVar5 + iVar1 * 0x10 + 0xd);
      uVar2 = *(undefined4 *)(param_1 + 0x30);
      piVar3 = (int *)(*(int *)(iVar9 + 0xc) + iVar1 * 0x10);
      if (*(byte *)(piVar3 + 3) < *(byte *)(piVar8 + 3)) {
        iVar5 = FUN_0c0f7448(uVar2);
        uVar2 = func_0x0c100dfc(*(undefined4 *)(param_1 + 0x34),0x2c64aa9d,*piVar3 + 0x10,piVar3[2],
                                *(int *)(iVar5 + 0x10) + 0x10);
        piVar3 = (int *)0x0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        uVar2 = on_create(param_1,uVar2);
      }
      func_0x0c0ff63e(uVar2,piVar3[1],piVar8[1]);
      for (iVar5 = iVar1; iVar4 = *(int *)(iVar9 + 0x10) + -1, iVar5 < iVar4; iVar5 = iVar5 + 1) {
        puVar11 = (undefined4 *)(*(int *)(iVar9 + 0xc) + iVar5 * 0x10);
        *puVar11 = puVar11[4];
        puVar11[1] = puVar11[5];
        puVar11[2] = puVar11[6];
        puVar11[3] = puVar11[7];
      }
      *(int *)(iVar9 + 0x10) = iVar4;
    }
    else {
      iVar1 = iVar1 + 1;
    }
  }
  if (bVar6 != 0) {
    uVar2 = FUN_0c0f81c6(iVar7);
    func_0x0c0ff6c0(iVar7,0x36,uVar2,0,0,0);
    bVar6 = 1;
  }
  return bVar6;
}


