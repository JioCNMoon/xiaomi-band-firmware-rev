//  @ 0xc271534  (thumb)

int FUN_0c271534(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  func_0x0c27b420(param_3);
  uVar1 = func_0x0c0645e0();
  uVar2 = FUN_0c270bd4(param_3);
  if (param_2 == 0) {
    param_2 = func_0x0c1debbc(param_1);
    func_0x0c1b913a(param_2,0x5c);
    func_0x0c1c308a(param_2,2,0);
    func_0x0c2eee14(param_2,0x200ca510,0xff,0);
    func_0x0c1e44d8(param_2,1);
    iVar3 = func_0x0c1ba7f6(param_2,0);
    func_0x0c1b916c(param_2,(int)*(short *)(iVar3 + 8));
  }
  func_0x0c1c303a(param_2,uVar2,0);
  func_0x0c1e3e08(param_2,uVar1);
  return param_2;
}


