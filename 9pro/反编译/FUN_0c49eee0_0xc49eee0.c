// FUN_0c49eee0 @ 0xc49eee0  (thumb)

int FUN_0c49eee0(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  uStack_28 = 0;
  iStack_24 = 0;
  puStack_20 = param_3;
  FUN_0c4a2a80();
  FUN_0c49ee9c(0x24,&uStack_28);
  FUN_0c49ee9c(0x20,&iStack_24);
  iVar1 = iStack_24;
  if ((iStack_24 == 0x265) || (iStack_24 == 0x555)) {
    uVar3 = 0x2c7a3c66;
  }
  else if (iStack_24 == 0x255) {
    uVar3 = 0x2c7a3c73;
  }
  else {
    uVar3 = 0x2c7a3c7f;
    if (iStack_24 != 0x355) {
      uVar3 = 0x2c7a3c85;
    }
  }
  iVar2 = func_0x0c434888(uVar3);
  if (param_1 != 0) {
    func_0x0c4349f0(param_1,uVar3,iVar2 + 1);
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar1;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uStack_28;
  }
  return iVar2 + 1;
}


