// FUN_0c491d60 @ 0xc491d60  (thumb)

void FUN_0c491d60(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_3[2];
  uVar2 = param_2 + 1 + param_3[1];
  if (uVar3 < uVar2) {
    if (param_3[3] != 0) {
      return;
    }
    if ((uVar3 != 0) || (uVar3 = 2, 2 < uVar2)) {
      do {
        uVar3 = uVar3 * 2;
      } while (uVar3 < uVar2);
    }
    iVar1 = FUN_0c0710bc(*param_3,uVar3);
    if (iVar1 == 0) {
      FUN_0c070790(*param_3);
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 1;
      return;
    }
    *param_3 = iVar1;
    param_3[2] = uVar3;
  }
  if (param_3[3] == 0) {
    func_0x0c4349f0(*param_3 + param_3[1],param_1,param_2);
    *(undefined1 *)(*param_3 + param_2 + param_3[1]) = 0;
    param_3[1] = param_3[1] + param_2;
  }
  return;
}


