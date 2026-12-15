// FUN_0c3fec68 @ 0xc3fec68  (thumb)

undefined4 FUN_0c3fec68(int param_1,undefined4 param_2)

{
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  
  piStack_18 = &iStack_28;
  iStack_28 = 0x2cdab154;
  uStack_24 = *(undefined4 *)(param_1 + 0xac);
  uStack_20 = param_2;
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


