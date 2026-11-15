//  @ 0xc4fb5a6  (thumb)

int FUN_0c4fb5a6(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_28 = param_4;
  uStack_24 = param_4;
  uStack_20 = param_3;
  uVar1 = func_0x0c4fbc74(param_1,&uStack_28);
  uVar2 = func_0x0c4fbc28(param_1,&uStack_24);
  iVar3 = func_0x0c4fccf8(*param_1,uVar1,uVar2);
  if (iVar3 == 0) {
    func_0x0c4ff396(param_2,uVar2);
    func_0x0c4ff41a(param_3,uVar1);
  }
  else {
    (*pcRam200f0188)(0x2c7c2d6e,iVar3);
  }
  func_0x0c4fbca8(param_1,uStack_28);
  func_0x0c4fbc5c(param_1,uStack_24);
  return iVar3;
}


