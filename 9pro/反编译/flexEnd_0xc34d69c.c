// flexEnd @ 0xc34d69c  (thumb)

undefined4 flexEnd(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (param_3 + 0x134 < 0 == SCARRY4(param_3,0x134)) {
    iVar2 = 0x2c708b68;
    if (param_3 < 0) {
      uVar1 = func_0x0c48632c(param_1,param_2,*(undefined4 *)(param_3 * -8 + 0x2c708b68),
                              *(undefined4 *)(param_3 * -8 + 0x2c708b6c));
    }
    else {
      if (0x134 < param_3) {
        uVar4 = func_0x0c35508c();
      }
      puVar3 = (undefined4 *)(iVar2 + param_3 * 8);
      uVar1 = func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),*puVar3,puVar3[1]);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


