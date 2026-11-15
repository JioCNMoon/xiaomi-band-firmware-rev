//  @ 0xc271318  (thumb)

int FUN_0c271318(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = func_0x0c27b42e(param_3);
  if (iVar1 != 0) {
    iVar1 = func_0x0c27aa68(iVar1,0x60);
  }
  if (param_2 == 0) {
    param_2 = func_0x0c1deba0(param_1);
    func_0x0c1bba44(param_2,2);
    func_0x0c1bba44(param_2,0x4000);
  }
  func_0x0c1e17d8(param_2,iVar1);
  func_0x0c1c11e4(param_2,&UNK_0c2f3bc9);
  func_0x0c1c1158(param_2,&UNK_0c2f3bc9,4,param_3);
  return param_2;
}


