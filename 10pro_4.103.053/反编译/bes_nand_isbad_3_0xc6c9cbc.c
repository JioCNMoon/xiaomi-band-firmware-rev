// bes_nand_isbad_3 @ 0xc6c9cbc  (thumb)

void bes_nand_isbad_3(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_0ca4ef40(6,0,0x2cc6d1a0,0x2cc6cf4c,0x2cdd1f24);
  puVar4 = *(undefined4 **)(param_1 + 0x44);
  if (puVar4 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar4 + 0xc) = 0;
    if (puVar4[0xb] != 0) {
      func_0x0c5976a0(0xc6c9a9d);
      func_0x0c596b38(puVar4[0xb]);
      puVar4[0xb] = 0;
    }
    iVar2 = puVar4[2];
    if (iVar2 == 0) {
      uRam20108ebc = 0;
    }
    else {
      if (iRam20108eb8 == 0) {
        iRam20108eb8 = func_0x0c595bb0(0);
        FUN_0c909258();
        iVar2 = puVar4[2];
      }
      func_0x0c596768(iVar2,0xc6c992d);
      iVar2 = FUN_0c6cee00(puVar4[2]);
      iVar3 = FUN_0c6cee10(puVar4[2]);
      func_0x0c5963f0(puVar4[2],iRam20108eb8);
      if (iVar2 != 0) {
        func_0x0c5963f0(iVar2,iRam20108eb8);
      }
      if (iVar3 != 0) {
        func_0x0c5963f0(iVar3,iRam20108eb8);
      }
      cVar1 = func_0x0c596428(*(undefined4 *)puVar4[3]);
      if (cVar1 == '\x01') {
        uRam20108ec0 = 3;
      }
      else if (cVar1 == '\x02') {
        uRam20108ec0 = 2;
      }
      else {
        uRam20108ec0 = 1;
      }
      uRam20108ebc = 1;
    }
    puVar4[2] = 0;
    if (puVar4[0xd] != 0) {
      func_0x0c597748();
      puVar4[0xd] = 0;
    }
    FUN_0c6c9394(*puVar4);
    *puVar4 = 0;
    func_0x0c596b38(puVar4);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


