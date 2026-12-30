// FUN_0c81b57c @ 0xc81b57c  (thumb)

void FUN_0c81b57c(int *param_1)

{
  int iStack_28;
  int *piStack_24;
  int *piStack_18;
  
  if ((char)param_1[0x48] != '\0') {
    FUN_0c85475c(2,0x2cc9c89c,0x2cc9c890,0x14f);
    return;
  }
  FUN_0c85475c(1,0x2cc9c8dc,0x2cc9c890,0x153);
  *(undefined1 *)(param_1 + 0x48) = 1;
  FUN_0c81b320(param_1);
  (**(code **)(*(int *)param_1[0x42] + 0x2c))();
  iStack_28 = 0x2cda7dd8;
  piStack_24 = param_1;
  piStack_18 = &iStack_28;
  (**(code **)(*param_1 + 0x54))(param_1,&iStack_28);
  if (piStack_18 != &iStack_28) {
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
    return;
  }
  (**(code **)(iStack_28 + 0x10))();
  return;
}


