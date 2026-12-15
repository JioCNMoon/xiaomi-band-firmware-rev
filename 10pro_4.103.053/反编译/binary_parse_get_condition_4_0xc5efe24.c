// binary_parse_get_condition_4 @ 0xc5efe24  (thumb)

int binary_parse_get_condition_4(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined2 uStack_84;
  undefined1 auStack_82 [2];
  undefined1 uStack_80;
  
  iVar2 = wf_file_cache_read_2();
  if (iVar2 != -1) {
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    uVar1 = **(undefined1 **)(param_1 + 4);
    uVar3 = FUN_0c9c1e5c(100);
    func_0x0c596e18(auStack_82,0,0x6a);
    uStack_84 = 0xb;
    uStack_80 = uVar1;
    iVar2 = FUN_0caaa8cc(10,&uStack_84,uVar3,100);
    if (iVar2 == 0) {
      FUN_0ca4ef40(4,0,0x2cc41e68,0x2cc41dfc,0x2cc22c64);
    }
    piVar4 = (int *)FUN_0c5eff8c(1);
    (**(code **)(*piVar4 + 0x18))(piVar4,uVar3,iVar2);
    FUN_0c5ec534(uVar5,piVar4);
    iVar2 = 0;
  }
  return iVar2;
}


