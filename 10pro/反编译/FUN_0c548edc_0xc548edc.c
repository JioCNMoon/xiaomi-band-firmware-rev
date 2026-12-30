// FUN_0c548edc @ 0xc548edc  (thumb)

void FUN_0c548edc(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    if ((param_3 != 0) && (iVar1 = func_0x0c4c7ff0(), param_2 <= iVar1)) {
      if ((param_4 != 0) && (iVar1 = func_0x0c4c9578(param_1), iVar1 != 0)) {
        FUN_0c988290();
        *(int *)(param_3 + 0x1c) = iVar1;
      }
      func_0x0c4c8930(param_3);
      *(undefined4 *)(param_3 + 0x34) = 0xfffffe0c;
      *(undefined4 *)(param_3 + 0x38) = 1000;
      *(undefined **)(param_3 + 0x10) = &UNK_0c603271;
      *(undefined2 *)(param_3 + 0x44) = 1;
      uVar2 = func_0x0c4c9468(0x40);
      func_0x0c4c7bb8(param_1,uVar2,0);
      func_0x0c4c8bf8(param_1,3);
      func_0x0c4c7b98(param_1,param_3,0);
      func_0x0c4c8420(param_1,param_2);
    }
    return;
  }
  return;
}


