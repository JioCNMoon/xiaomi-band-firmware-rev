// FUN_0c279428 @ 0xc279428  (thumb)

int FUN_0c279428(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c279208(param_1,param_2 + 0x38,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c27a420(param_1,param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_0c278c90(param_3,1);
      if (iVar1 == -0x19) {
        iVar1 = FUN_0c278ccc(param_3,1);
      }
      if (iVar1 == 0) {
        *(int *)(param_2 + 0x10) = param_1 + 8;
        *(int *)(param_2 + 4) = param_1;
        *(undefined1 *)(param_2 + 8) = 8;
        *(undefined4 *)(param_2 + 0x30) = 8;
        piVar2 = *(int **)(param_1 + 0xc);
        *(int **)(param_2 + 0x14) = piVar2;
        *piVar2 = param_2 + 0x10;
        *(int *)(param_1 + 0xc) = param_2 + 0x10;
        *(undefined4 *)(param_2 + 0x28) = 0;
        *(undefined4 *)(param_2 + 0x2c) = 0;
        FUN_0c278e48(param_2 + 0x38,0xc27931d,param_3);
        *(undefined4 *)(param_2 + 0x34) = 0;
        return 0;
      }
    }
  }
  else {
    iVar1 = -0x11;
  }
  return iVar1;
}


