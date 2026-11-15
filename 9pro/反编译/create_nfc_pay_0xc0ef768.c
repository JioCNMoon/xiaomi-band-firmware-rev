// create_nfc_pay @ 0xc0ef768  (thumb)

int create_nfc_pay(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 *puVar4;
  undefined4 *unaff_r6;
  undefined4 uVar5;
  int unaff_r8;
  int unaff_r10;
  bool in_NG;
  bool in_OV;
  undefined4 in_cr15;
  
  if (in_NG == in_OV) {
    software_interrupt(0xb580);
  }
  if (param_1 != 0) {
    coprocessor_storelong2(7,in_cr15,unaff_r10 + 0x3d0);
  }
  if (in_NG) {
    in_NG = -1 < (int)((uint)&stack0x00000004 >> 0x12);
  }
  puVar4 = unaff_r6;
  if (in_NG) {
    puVar4 = unaff_r6 + unaff_r8 * -0x800;
    *unaff_r6 = unaff_r4;
  }
  if (in_OV) {
    return param_1;
  }
  iVar1 = func_0x0c06669c();
  if (2 < unaff_r8) {
    uVar5 = *(undefined4 *)(param_3 + 8);
    iVar2 = func_0x0c434888();
    iVar3 = func_0x0c434888(uVar5);
    iVar2 = iVar2 - iVar3;
    if ((0 < iVar2) && (iVar3 = func_0x0c434c78(iVar1 + iVar2,uVar5), iVar3 == 0)) {
      *(undefined1 *)(iVar1 + iVar2) = 0;
    }
  }
  (*(code *)puVar4[6])(puVar4,0x2c706304,iVar1);
  return 0;
}


