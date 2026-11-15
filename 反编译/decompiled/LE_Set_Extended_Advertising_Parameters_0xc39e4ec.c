/* LE_Set_Extended_Advertising_Parameters @ 0xc39e4ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LE_Set_Extended_Advertising_Parameters(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  
  func_0x0c360e68();
  uVar1 = _DAT_0c39e534;
  *unaff_r6 = unaff_r5;
  *(int *)(unaff_r7 + 4) = unaff_r4;
  iVar2 = func_0x0c2296b0(uVar1);
  *(int *)(unaff_r5 + 0x20) = iVar2;
  if (unaff_r4 <= iVar2) {
    return;
  }
  puVar3 = (undefined4 *)func_0x0c124610();
  func_0x0c130d74(6,uRam0c39e53c,uRam0c39e538,*puVar3);
  return;
}

