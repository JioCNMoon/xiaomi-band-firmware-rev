// paging @ 0xc7eb75d  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c88e5aa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void paging(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  uVar1 = func_0x0c5971f8();
  uVar2 = func_0x0c597298();
  iVar3 = func_0x0c596e28(uVar2,_DAT_0c7eb7a4);
  if (iVar3 != 0) {
    uVar1 = uVar2;
  }
  func_0x0c5976f0(param_1);
  (**(code **)(*(int *)(*_DAT_0c7eb7a8 + 0x14) + 0x58))(*(int *)(*_DAT_0c7eb7a8 + 0x14),0x4c);
  iVar3 = func_0x0c5f7a38(uVar1);
  if (iVar3 == 0) {
    return;
  }
  for (piVar4 = (int *)func_0x0c597308(*(undefined4 *)(iVar3 + 100)); piVar4 != (int *)0x0;
      piVar4 = (int *)func_0x0c597628(*(undefined4 *)(iVar3 + 100),piVar4)) {
    iVar5 = *piVar4;
    if (iVar5 != iVar3) {
      func_0x0c595f40(iVar5,1);
    }
    else {
      func_0x0c595f40(iVar3,0);
    }
    func_0x0c596678(*piVar4,iVar5 == iVar3);
    func_0x0c596a48(*piVar4,0x21,0);
  }
  return;
}


