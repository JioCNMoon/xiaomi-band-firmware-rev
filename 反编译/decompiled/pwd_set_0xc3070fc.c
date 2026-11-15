/* pwd_set @ 0xc3070fc */

undefined4 pwd_set(undefined2 *param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 unaff_r4;
  
  *param_1 = unaff_r4;
  uVar3 = func_0x0c130708();
  iVar4 = func_0x0c139090(0x20);
  if (iVar4 == 0) {
    func_0x0c13904c(uVar3);
    uVar3 = 0xfffffff7;
  }
  else {
    *(short *)(iVar4 + 10) = (short)param_1;
    *(undefined4 *)(iVar4 + 0x10) = uVar3;
    uVar2 = func_0x0c4c8604();
    uVar1 = uRam0c307148;
    uVar3 = uRam0c307144;
    *(undefined2 *)(iVar4 + 0x14) = uVar2;
    func_0x0c2ea640(uVar3,uVar1,iVar4);
    uVar3 = 0;
  }
  return uVar3;
}

