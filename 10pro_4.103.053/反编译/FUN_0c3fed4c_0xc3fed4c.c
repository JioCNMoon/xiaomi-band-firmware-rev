// FUN_0c3fed4c @ 0xc3fed4c  (thumb)

void FUN_0c3fed4c(int param_1,undefined1 param_2)

{
  int iStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  int *piStack_18;
  
  piStack_18 = &iStack_28;
  iStack_28 = 0x2cdab394;
  uStack_24 = *(undefined4 *)(param_1 + 0xac);
  uStack_20 = param_2;
  FUN_0c401b64(*(int *)(param_1 + 4) + 0x4c,&iStack_28);
  if (piStack_18 != &iStack_28) {
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
    return;
  }
  (**(code **)(iStack_28 + 0x10))();
  return;
}


