// healthCalorieTarget @ 0xc3b6784  (thumb)

undefined4 healthCalorieTarget(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = func_0x0c066608(0x2c74c2ec,param_2,6);
  if (iVar1 == 0) {
LAB_0c3b6798:
    uVar2 = func_0x0c161b94(param_1,param_2,&UNK_0c43677d);
  }
  else {
    func_0x0c06a09c(0x2c74b383,param_2);
    for (iVar1 = 0; iVar1 < iRam200d5a00; iVar1 = iVar1 + 1) {
      puVar4 = (undefined4 *)(iRam200d59fc + iVar1 * 0xc);
      iVar3 = func_0x0c434c78(*(undefined4 *)(iRam200d59fc + iVar1 * 0xc),param_2);
      if (iVar3 == 0) {
        healthCalorie(0x200d5a08,*puVar4,puVar4[1],0);
        goto LAB_0c3b6798;
      }
    }
    func_0x0c14d6fe(param_1,0x2c74b3b5,param_2);
    uVar2 = 0;
  }
  return uVar2;
}


