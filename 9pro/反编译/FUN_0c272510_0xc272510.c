//  @ 0xc272510  (thumb)

int FUN_0c272510(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_90;
  undefined1 auStack_8c [124];
  
  puVar3 = &uStack_90;
  if (param_2 == 0) {
    param_2 = func_0x0c1bef90(0x2c6bcf50,param_1);
    func_0x0c1be908();
  }
  uVar1 = uRam200ba3ec;
  if (param_3 == 0) {
    puVar3 = (undefined4 *)func_0x0c0645e0(0x2c6b9bd1);
  }
  else {
    uStack_90 = 0;
    func_0x0c4349c0(auStack_8c,0,0x7c);
    uVar2 = func_0x0c0645fa(0x2c6b9bba,0x2c6b9ba2,uVar1);
    func_0x0c068350(&uStack_90,0x7f,uVar2,uVar1);
  }
  func_0x0c272440(param_2,puVar3);
  return param_2;
}


