//  @ 0xc2a4b3e  (thumb)

undefined4 FUN_0c2a4b3e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = func_0x0c1debbc();
  func_0x0c1b913a(uVar1,0x138);
  func_0x0c1c305a(uVar1,param_3,0);
  func_0x0c1c303a(uVar1,param_4,0);
  func_0x0c1e3e08(uVar1,param_2);
  uVar2 = func_0x0c1ba802(uVar1,0);
  uVar3 = func_0x0c434888(param_2);
  iVar4 = func_0x0c1d8ab0(param_2,uVar3,param_3,uVar2,0);
  if (iVar4 < 0x138) {
    func_0x0c1c308a(uVar1,2,0);
  }
  return uVar1;
}


