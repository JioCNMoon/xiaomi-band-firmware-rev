//  @ 0xc09059c  (thumb)

int FUN_0c09059c(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  uint uStack_1c;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = func_0x0c0b08dc(param_1 + 0x30);
    uVar1 = uStack_1c;
    if (iVar2 == 0) {
      iVar2 = func_0x0c0af5a4(param_1 + 0x30,param_4 + (uStack_1c & 0xff),&uStack_1c);
      if (iVar2 == 0) {
        *param_5 = uStack_1c + uVar1;
      }
    }
  }
  return iVar2;
}


