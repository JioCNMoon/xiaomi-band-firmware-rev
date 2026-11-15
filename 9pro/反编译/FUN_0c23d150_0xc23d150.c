//  @ 0xc23d150  (thumb)

void FUN_0c23d150(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    func_0x0c06b0e8(4,0x2c6a7510,0x2c6a70b6,0x2c6a89a5);
  }
  else {
    if ((param_3 != *(short *)(param_4 + 0x14) + -1) && (param_3 < 10)) {
      iVar2 = *(int *)(param_4 + 0x18);
      iVar1 = iVar2 + param_3 * 0x1c;
      if (iVar1 != 0) {
        func_0x0c2366a8(param_2,param_3,iVar1);
        func_0x0c1f6ae4(param_2,0,*(undefined4 *)(iVar2 + param_3 * 0x1c),*(undefined4 *)(iVar1 + 4)
                        ,0,*(undefined1 *)(iVar1 + 8));
      }
    }
    FUN_0c23cde4(param_2,param_3,param_4);
  }
  return;
}


