//  @ 0xc356764  (thumb)

undefined8
FUN_0c356764(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined8 *param_6)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_5 < 2) {
    uVar6 = func_0x0c14da0e(param_1,0x2c709bee);
  }
  else {
    piVar3 = *(int **)param_6;
    uVar4 = *(uint *)((int)param_6 + 4);
    uVar1 = *param_6;
    uVar6 = *param_6;
    iVar2 = func_0x0c15235c(param_1,param_2,*(undefined4 *)(param_6 + 1),
                            *(undefined4 *)((int)param_6 + 0xc),1);
    if (iVar2 == 0) {
      func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a767,0x149,0x2c70a7c2,0x2c70a772,0x2c5e8ede,0x2c70a6f4);
      uVar5 = func_0x0c064b8a(0x2c70a626,0x149,0);
      param_1 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar2 = (int)uVar5;
    }
    func_0x0c36b5b0(iVar2,param_1,piVar3,uVar4,0);
    if (0xfffffff4 < uVar4) {
      *piVar3 = *piVar3 + 1;
      uVar6 = uVar1;
    }
  }
  return uVar6;
}


