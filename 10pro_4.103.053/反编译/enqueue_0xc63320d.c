// enqueue @ 0xc63320d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void enqueue(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = _DAT_0c633284;
  uVar1 = _DAT_0c633278;
  func_0x0ca4ef40(6,0,_DAT_0c633280,_DAT_0c63327c,_DAT_0c633278);
  func_0x0c5976a0(_DAT_0c633288,0);
  iVar3 = *piVar2;
  if (iVar3 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c63328c,_DAT_0c63327c,uVar1);
    return;
  }
  *(undefined1 *)(iVar3 + 0x14) = 0;
  if (*(int *)(iVar3 + 0xc) != 0) {
    (**(code **)(*(int *)(iVar3 + 0xc) + 0x24))();
  }
  func_0x0c6379e4();
  func_0x0c62f32c(*(undefined4 *)(*piVar2 + 4));
  iVar3 = *piVar2;
  if (*(int *)(iVar3 + 0xc) != 0) {
    func_0x0c63a3a4();
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_0c633256;
  }
  func_0x0c596b38(iVar3);
LAB_0c633256:
  *piVar2 = 0;
  return;
}


