// FUN_0c345698 @ 0xc345698  (thumb)

void FUN_0c345698(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [6];
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c3451e0(param_1);
    FUN_0c06b0e8(7,0x2c700d42,param_3,uVar2);
  }
  func_0x0c4349f0(auStack_20,param_1,6);
  uStack_1a = (undefined1)param_3;
  uStack_19 = param_2;
  iVar1 = FUN_0c3431c4(1,auStack_20,8);
  if (iVar1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c700d98);
    }
  }
  else {
    __get_element_by_id(8,iVar1,0xc);
  }
  return;
}


