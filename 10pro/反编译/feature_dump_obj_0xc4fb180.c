// feature_dump_obj @ 0xc4fb180  (FUN_0c3a2658)

void feature_dump_obj(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = func_0x0c4c86e0(param_1,0);
  uVar1 = func_0x0c4caffc(param_1,uVar1);
  func_0x0c4c91b0(param_1,0x10);
  func_0x0c4c9188(uVar1,2,0,0x3c);
  uVar2 = func_0x0c4c86e0(uVar1,0);
  uVar1 = func_0x0c4ff72c(uVar1,uVar2,param_2);
  func_0x0c4c9188(uVar1,2,0,0xffffffc8);
  uVar1 = func_0x0c125c38(0x2cbb723c);
  iVar3 = func_0x0c4ff7a4(param_1,uVar1);
  uStack_20 = 0;
  uStack_1c = 0;
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x38) != 0)) {
    func_0x0c4c8870(*(int *)(iVar3 + 0x38),0x2f,&uStack_20);
    func_0x0c4c80e8(*(undefined4 *)(iVar3 + 0x38),0x38);
  }
  return;
}


