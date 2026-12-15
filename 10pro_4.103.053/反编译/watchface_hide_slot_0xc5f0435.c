// watchface_hide_slot @ 0xc5f0435  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 watchface_hide_slot(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined1 uStack_19;
  
  iVar2 = (**(code **)(*param_1 + 8))();
  uVar5 = _DAT_0c5f0500;
  if (iVar2 == -1) {
    func_0x0ca4ef40(3,0,_DAT_0c5f0518,_DAT_0c5f0504,_DAT_0c5f0500);
    uVar5 = 0xffffffff;
  }
  else {
    func_0x0ca4ef40(4,0,_DAT_0c5f0508,_DAT_0c5f0504,_DAT_0c5f0500);
    uVar1 = _DAT_0c5f051c;
    puVar4 = *(undefined2 **)(param_1[1] + 0x2c);
    uStack_19 = 0;
    func_0x0ca4ef40(6,0,_DAT_0c5f050c,_DAT_0c5f0504,_DAT_0c5f051c,*puVar4);
    func_0x0ca4ef40(6,0,_DAT_0c5f0510,_DAT_0c5f0504,uVar1,*(byte *)(puVar4 + 1) & 0x3f);
    if (((*(byte *)(puVar4 + 1) & 0x3f) == 3) &&
       (iVar2 = func_0x0c5f038c(param_1,puVar4 + 1), iVar2 != 0)) {
      uStack_19 = 4;
    }
    piVar3 = (int *)func_0x0c5eff8c(7);
    piVar3[4] = param_1[4];
    (**(code **)(*piVar3 + 0x18))(piVar3,&uStack_19,0);
    (**(code **)(*piVar3 + 0x14))(piVar3);
    func_0x0ca4ef40(4,0,_DAT_0c5f0514,_DAT_0c5f0504,uVar5,uStack_19);
    func_0x0c5f0124(piVar3);
    uVar5 = 0;
  }
  return uVar5;
}


