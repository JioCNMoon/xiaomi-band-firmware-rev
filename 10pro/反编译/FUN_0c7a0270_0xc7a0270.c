// FUN_0c7a0270 @ 0xc7a0270  (thumb)

void FUN_0c7a0270(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar1 = param_1[1];
    if (0 < iVar1) {
      iVar3 = 0;
      do {
        while (iVar4 = iVar3 * 0x138 + iVar2, *(int *)(iVar4 + 0x130) != 0) {
          func_0x0c4c7aa8();
          *(undefined4 *)(iVar4 + 0x130) = 0;
          iVar1 = param_1[1];
          iVar3 = iVar3 + 1;
          iVar2 = *param_1;
          if (iVar1 <= iVar3) goto LAB_0c7a02a6;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
LAB_0c7a02a6:
    func_0x0c4c7aa8(iVar2);
    *param_1 = 0;
  }
  func_0x0c4c7aa8(param_1);
  return;
}


