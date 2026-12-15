// binary_parse_get_condition @ 0xc5efc99  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int binary_parse_get_condition(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined2 uStack_84;
  undefined1 auStack_82 [2];
  undefined1 uStack_80;
  
  iVar2 = func_0x0c5efea8();
  if (iVar2 != -1) {
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    uVar1 = **(undefined1 **)(param_1 + 4);
    uVar3 = func_0x0c9c1e5c(100);
    func_0x0c596e18(auStack_82,0,0x6a);
    uStack_84 = 0xd;
    uStack_80 = uVar1;
    iVar2 = func_0x0caaa8cc(0xb,&uStack_84,uVar3,100);
    if (iVar2 == 0) {
      func_0x0ca4ef40(4,0,_DAT_0c5efd18,_DAT_0c5efd14,_DAT_0c5efd10);
    }
    piVar4 = (int *)func_0x0c5eff8c(1);
    (**(code **)(*piVar4 + 0x18))(piVar4,uVar3,iVar2);
    func_0x0c5ec534(uVar5,piVar4);
    iVar2 = 0;
  }
  return iVar2;
}


