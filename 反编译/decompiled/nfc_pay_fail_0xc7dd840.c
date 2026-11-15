/* nfc_pay_fail @ 0xc7dd840 */

void nfc_pay_fail(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r4;
  
  iVar1 = *(int *)(unaff_r4 + 0xc);
  *(int *)(*(int *)(iVar1 + 8) + 0xc) = iVar1;
  puVar2 = (undefined4 *)func_0x0c6896b8(8);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(iVar1 + 4);
    *puVar2 = uRam0c7dd868;
    puVar2[1] = uVar3;
  }
  return;
}

