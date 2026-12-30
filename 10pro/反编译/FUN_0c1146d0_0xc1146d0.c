// FUN_0c1146d0 @ 0xc1146d0  (thumb)

void FUN_0c1146d0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x15c) == 0) {
    puVar1 = (undefined4 *)get_softbus_features(0x24);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 **)(param_1 + 0x15c) = puVar1;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      *puVar1 = 0;
      iVar2 = *(int *)(param_1 + 0x15c);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x14) = iVar2 + 0x14;
        *(int *)(iVar2 + 0x18) = iVar2 + 0x14;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        return;
      }
      FUN_0c114418(0x2cb27504,0xd2);
      return;
    }
  }
  else {
    FUN_0c114418(0x2cb27504,0x159);
  }
  return;
}


