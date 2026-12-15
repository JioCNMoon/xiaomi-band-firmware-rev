// lv_subject_set_int @ 0xc8f8179  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_subject_set_int(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = _LAB_0c8f8214;
  uVar1 = _LAB_0c8f8210;
  func_0x0ca4ef40(6,0,_LAB_0c8f821c,_LAB_0c8f8218,_LAB_0c8f8210,*(undefined4 *)(param_1 + 4));
  iVar5 = *piVar2;
  iVar3 = *(int *)(param_1 + 4);
  func_0x0ca4ef40(6,0,_LAB_0c8f8220,_LAB_0c8f8218,uVar1,iVar3,iVar5);
  if (*(int *)(param_1 + 4) == *piVar2) {
    iVar4 = func_0x0ca57f5c(1,0x40);
    if (iVar4 == 0) {
      func_0x0ca4ef40(3,0,_LAB_0c8f8238,_LAB_0c8f8218,uVar1,iVar3,iVar5);
      return;
    }
    iVar3 = iVar4;
    func_0x0ca4ef40(6,0,_LAB_0c8f8228,_LAB_0c8f8218,uVar1,iVar4,iVar5);
    func_0x0c27abf4(iVar4,*piVar2);
    func_0x0c27e734(*_LAB_0c8f822c,iVar4,_LAB_0c8f8234,_LAB_0c8f8230);
    *piVar2 = 0;
  }
  func_0x0ca4ef40(6,0,_LAB_0c8f8224,_LAB_0c8f8218,uVar1,iVar3,iVar5);
  return;
}


