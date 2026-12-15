// FUN_0c166320 @ 0xc166320  (thumb)

void FUN_0c166320(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 200);
  func_0x0c196014();
  if (((iVar3 != 0) && (iVar1 = func_0x0c195b94(iVar3), iVar1 == 1)) &&
     (*(int *)(iVar3 + 0x25c) != 0)) {
    FUN_0c279504(param_1,2,0x1c052075,param_4);
    return;
  }
  *(undefined1 *)(iVar2 + 100) = 0;
  return;
}


