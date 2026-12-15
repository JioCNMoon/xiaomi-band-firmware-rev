// FUN_0c283ae4 @ 0xc283ae4  (thumb)

int FUN_0c283ae4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_1c [2];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar2 = -0x16;
  }
  else {
    auStack_1c[0] = 0;
    iVar1 = FUN_0c287824(param_1,0,auStack_1c,1,0);
    iVar2 = iVar1;
    if (-1 < iVar1) {
      iVar2 = FUN_0c287554(iVar1,param_2,*(undefined2 *)(param_1 + 4));
      iVar2 = (uint)*(ushort *)(param_1 + 4) - iVar2;
      if (iVar2 != 0) {
        iVar2 = -1;
      }
      FUN_0c2874e0(iVar1);
    }
  }
  return iVar2;
}


