// bes_nand_isbad @ 0xc6c9cbd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bes_nand_isbad(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  
  func_0x0ca4ef40(6,0,_DAT_0c6c9dac,_DAT_0c6c9da8,_DAT_0c6c9da4);
  puVar6 = *(undefined4 **)(param_1 + 0x44);
  if (puVar6 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar6 + 0xc) = 0;
    if (puVar6[0xb] != 0) {
      func_0x0c5976a0(_DAT_0c6c9db0);
      func_0x0c596b38(puVar6[0xb]);
      puVar6[0xb] = 0;
    }
    piVar1 = _DAT_0c6c9db4;
    iVar3 = puVar6[2];
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      if (*_DAT_0c6c9db4 == 0) {
        iVar3 = func_0x0c595bb0(0);
        *piVar1 = iVar3;
        func_0x0c909258();
        iVar3 = puVar6[2];
      }
      func_0x0c596768(iVar3,_DAT_0c6c9db8,puVar6);
      iVar3 = func_0x0c6cee00(puVar6[2]);
      iVar4 = func_0x0c6cee10(puVar6[2]);
      func_0x0c5963f0(puVar6[2],*piVar1);
      if (iVar3 != 0) {
        func_0x0c5963f0(iVar3,*piVar1);
      }
      if (iVar4 != 0) {
        func_0x0c5963f0(iVar4,*piVar1);
      }
      cVar2 = func_0x0c596428(*(undefined4 *)puVar6[3]);
      if (cVar2 == '\x01') {
        iVar3 = 3;
      }
      else if (cVar2 == '\x02') {
        iVar3 = 2;
      }
      else {
        iVar3 = 1;
      }
      uVar5 = 1;
      piVar1[2] = iVar3;
    }
    iVar3 = puVar6[0xd];
    *(undefined1 *)(piVar1 + 1) = uVar5;
    puVar6[2] = 0;
    if (iVar3 != 0) {
      func_0x0c597748();
      puVar6[0xd] = 0;
    }
    func_0x0c6c9394(*puVar6);
    *puVar6 = 0;
    func_0x0c596b38(puVar6);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


