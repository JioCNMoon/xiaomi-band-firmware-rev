// FUN_0c532918 @ 0xc532918  (thumb)

void FUN_0c532918(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0x18);
  if (iVar2 != 0) {
    if (iRam20119768 != 0) {
      FUN_0c99fb74();
      iRam20119768 = 0;
    }
    (*(code *)param_1[7])(param_1);
    func_0x0c4c8de8(iVar2);
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  return;
}


