// FUN_0ca59140 @ 0xca59140  (thumb)

int FUN_0ca59140(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0ca59024();
  if (iVar1 == 0) {
LAB_0ca591e2:
    iVar2 = -0xc;
  }
  else {
    *(int *)(iVar1 + 0xec) = param_2;
    *(undefined2 *)(iVar1 + 0x35) = 0x101;
    *(undefined1 *)(iVar1 + 0x37) = 4;
    *(int *)(param_2 + 0xec) = iVar1;
    FUN_0ca4ecfc(iVar1 + 0x78,param_1 + 0x78,0x6c);
    *(undefined4 *)(iVar1 + 0xe4) = *(undefined4 *)(param_2 + 0xe4);
    iVar2 = FUN_0ca59414(iVar1,*(undefined2 *)(param_1 + 0xe8),*(undefined2 *)(param_2 + 0xe8));
    if (-1 < iVar2) {
      iVar2 = FUN_0ca59930(iVar1,0);
      if (-1 < iVar2) {
        if (*(int *)(iVar1 + 0x68) == 0) {
          FUN_0ca3dfe4(0x2ccfdf24,0x10c);
        }
        else {
          iVar2 = FUN_0ca5986c(iVar1,0);
          if (iVar2 < 0) goto LAB_0ca591bc;
          if (*(int *)(iVar1 + 0x48) != 0) {
            *param_3 = iVar1;
            return 0;
          }
        }
        FUN_0ca3dfe4(0x2ccfdf24,0x11d);
        goto LAB_0ca591e2;
      }
LAB_0ca591bc:
      FUN_0ca595b0(iVar1);
    }
    FUN_0ca590a0(iVar1);
  }
  return iVar2;
}


