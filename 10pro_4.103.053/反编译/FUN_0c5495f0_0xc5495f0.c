// FUN_0c5495f0 @ 0xc5495f0  (thumb)

int FUN_0c5495f0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_120 [256];
  
  if (param_2 == 0) {
    return -0x16;
  }
  if (param_4 == (undefined4 *)0x0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c549438(param_2);
    if (iVar1 != 0) {
      FUN_0c54bbe4(param_2,param_3,auStack_120);
      iVar2 = FUN_0c549310(param_1,iVar1,param_3);
      FUN_0ca57f88(iVar1);
      if (iVar2 != 0) {
        iVar1 = FUN_0c1ff70c(iVar2);
        FUN_0c1feff0(iVar2);
        if (iVar1 != 0) {
          iVar2 = FUN_0ca2a76c(*param_4,0x2cd03408,1);
          if (iVar2 < 0) {
            FUN_0c200308(iVar1);
            piVar4 = (int *)FUN_0ca40254();
            return -*piVar4;
          }
          iVar2 = func_0x0c5975d8();
          iVar3 = FUN_0ca2a76c(*param_4,iVar1,iVar2);
          FUN_0c200308(iVar1);
          if (iVar3 == iVar2) {
            param_4[1] = param_4[1] + 1;
            return 0;
          }
          piVar4 = (int *)FUN_0ca40254();
          return -*piVar4;
        }
      }
    }
    iVar1 = -0xc;
  }
  return iVar1;
}


