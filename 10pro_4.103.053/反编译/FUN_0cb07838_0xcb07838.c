// FUN_0cb07838 @ 0xcb07838  (thumb)

void FUN_0cb07838(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (0 < param_2) {
    iVar1 = 0;
    do {
      uVar2 = FUN_0ca9f328(*param_1);
      iVar1 = iVar1 + 1;
      *param_1 = uVar2;
      param_1 = param_1 + 1;
    } while (param_2 != iVar1);
  }
  return;
}


