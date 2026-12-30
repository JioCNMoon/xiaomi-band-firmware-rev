// FUN_0c0cc088 @ 0xc0cc088  (thumb)

int FUN_0c0cc088(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iStack_1c;
  
  iVar1 = (*(code *)param_3[0x2a])(param_2,*param_3,param_3[0x29],&iStack_1c);
  if (iVar1 == 0) {
    if (*(int *)(iStack_1c + 0x58) != 0) {
      FUN_0c476ee6();
    }
    *(undefined4 *)(param_1 + 8) = param_2;
    *(int *)(param_1 + 0xc) = iStack_1c;
  }
  return iVar1;
}


