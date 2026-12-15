// miwear_slave_keys @ 0xc8008d1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_slave_keys(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  piVar2 = _DAT_0c8009c0;
  func_0x0c595ea0(*(undefined4 *)(*_DAT_0c8009c0 + 0xa4));
  iVar4 = *piVar2;
  if (*(byte *)(iVar4 + 0xe3) < 10) {
    return;
  }
  iVar5 = 0;
  while( true ) {
    iVar1 = iVar5 * 4;
    iVar5 = iVar5 + 1;
    func_0x0c596cf0(*(undefined4 *)(iVar4 + iVar1 + 0x54),1);
    uVar3 = _DAT_0c8009c4;
    if (iVar5 == 10) break;
    iVar4 = *piVar2;
  }
  iVar4 = func_0x0c597140(*piVar2 + 0xce,*piVar2 + 0xc3);
  if (iVar4 == 0) {
    func_0x0ca4ef40(6,0,_DAT_0c8009cc,_DAT_0c8009c8,uVar3);
    iVar4 = (**(code **)(*(int *)(*piVar2 + 0xb8) + 0x54))();
    if (iVar4 != 0) {
      iVar4 = *piVar2;
      *(undefined1 *)(iVar4 + 0xf8) = 1;
      goto LAB_0c800938;
    }
  }
  else {
    func_0x0ca4ef40(6,0,_DAT_0c8009d0,_DAT_0c8009c8,uVar3);
    (**(code **)(*(int *)(*piVar2 + 0xb8) + 0x30))(*(int *)(*piVar2 + 0xb8),4);
    func_0x0c5964b8(*(undefined4 *)(*piVar2 + 0x50),1);
    func_0x0c596cf0(*(undefined4 *)(*piVar2 + 0x4c),1);
    uVar6 = *(undefined4 *)(*piVar2 + 0x50);
    uVar3 = func_0x0ca41974(_DAT_0c8009d4);
    func_0x0c595c20(uVar6,uVar3);
    func_0x0c5966a0(*(undefined4 *)(*piVar2 + 0x50),0xf22424,0);
    func_0x0c596ca0(*(undefined4 *)(*piVar2 + 0x50),3);
    iVar4 = *piVar2;
    if (*(int *)(iVar4 + 0xa8) != 0) goto LAB_0c800938;
    uVar3 = func_0x0c596ed8(_DAT_0c8009d8,3000);
    *(undefined4 *)(iVar4 + 0xa8) = uVar3;
  }
  iVar4 = *piVar2;
LAB_0c800938:
  *(undefined1 *)(iVar4 + 0xe3) = 0;
  return;
}


