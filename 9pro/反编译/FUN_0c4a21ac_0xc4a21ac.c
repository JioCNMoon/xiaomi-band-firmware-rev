//  @ 0xc4a21ac  (thumb)

undefined4 FUN_0c4a21ac(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c4a284c();
  if (iVar1 == -1) {
    func_0x0c4a2840();
    uVar2 = 0;
  }
  else {
    func_0x0c4a2840();
    if (*param_3 < 0) {
      func_0x0c4a28dc();
    }
    uVar2 = 1;
  }
  return uVar2;
}


