// FUN_0c3febd0 @ 0xc3febd0  (thumb)

undefined4 FUN_0c3febd0(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  int *piStack_18;
  
  piStack_18 = &iStack_28;
  uStack_24 = *(undefined4 *)(param_1 + 0xac);
  iStack_28 = 0x2cdab0e8;
  uStack_20 = param_2;
  uStack_1c = param_3;
  FUN_0c401b64(*(int *)(param_1 + 4) + 0x4c,&iStack_28);
  if (piStack_18 != &iStack_28) {
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
    return 0;
  }
  (**(code **)(iStack_28 + 0x10))();
  return 0;
}


