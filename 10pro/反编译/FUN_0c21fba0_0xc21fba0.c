// FUN_0c21fba0 @ 0xc21fba0  (thumb)

int FUN_0c21fba0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x188) == -1) {
    iVar1 = FUN_0c221a60(param_1 + 0x188,0x40,param_3,0,param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
    FUN_0c21c168(param_1 + 400,&UNK_0c2df5a9,*(undefined4 *)(param_1 + 0x188));
    FUN_0c21c1b0(param_1,param_1 + 400,1);
  }
  *(int *)(param_2 + 0x10) = param_1 + 8;
  *(int *)(param_2 + 4) = param_1;
  *(undefined1 *)(param_2 + 8) = 0x10;
  *(undefined4 *)(param_2 + 0x5c) = 8;
  piVar2 = *(int **)(param_1 + 0xc);
  *(int **)(param_2 + 0x14) = piVar2;
  *piVar2 = param_2 + 0x10;
  *(int *)(param_1 + 0xc) = param_2 + 0x10;
  *(undefined4 *)(param_2 + 0x58) = 0;
  FUN_0c21c6b8(param_2 + 0x28,0xc);
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_2 + 0x7c) = 0;
  *(undefined4 *)(param_2 + 100) = 0;
  return 0;
}


