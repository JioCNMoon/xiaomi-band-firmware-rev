// FUN_0cb30cb0 @ 0xcb30cb0  (thumb)

bool FUN_0cb30cb0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  (*(code *)((undefined4 *)*param_1)[1])(*(undefined4 *)*param_1,2,0x2ce98a84,0x2cd19418);
  iVar1 = (*(code *)param_1[3])(param_1[1],&uStack_18,param_1 + 0x1f);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x1e) = 3;
  }
  return iVar1 != 0;
}


