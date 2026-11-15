//  @ 0xc2073e4  (thumb)

void FUN_0c2073e4(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c1c2f4a(param_1,0xff,0);
  func_0x0c1c2f3a(param_1,0xff222222,0);
  func_0x0c1baf58(param_1,0x148,0x27d1);
  iVar2 = *(int *)(param_1 + 0x3c);
  if ((*(int *)(param_1 + 0x34) == 0) || ((param_5 == 0 && (iVar2 != 0)))) {
    uVar1 = 0x74;
  }
  else {
    uVar1 = 0x98;
  }
  func_0x0c1baf58(param_1,0x148,uVar1);
  if (param_2 == 1) {
    if ((param_3 == 0 && param_4 == 0) && ((param_5 == 0 || (iVar2 == 0)))) {
      uVar1 = 0x74;
    }
    else {
      uVar1 = 0x98;
    }
    func_0x0c1baf58(param_1,0x148,uVar1);
  }
  return;
}


