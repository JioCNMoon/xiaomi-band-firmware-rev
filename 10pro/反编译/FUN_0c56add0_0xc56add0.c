// FUN_0c56add0 @ 0xc56add0  (thumb)

void FUN_0c56add0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (puRam2011d0f8 != (undefined4 *)0x0) {
    iVar2 = *(int *)(param_1 + 8);
    func_0x0c4c8a30(uRam2011d0f4);
    puVar1 = puRam2011d0f8;
    if (puRam2011d0f8 != (undefined4 *)0x0) {
      *puRam2011d0f8 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      puVar1[0xb] = 0;
      puVar1[0xc] = 0;
      puVar1[0xf] = 0;
      puVar1[0x10] = 0;
      puVar1[0x11] = 0;
      puVar1[0x12] = 0;
      puVar1[0x13] = 0;
      puVar1[0x14] = 0;
      puVar1[0xd] = 0;
      puVar1[0x15] = 0;
    }
    if (iVar2 == 1) {
      FUN_0c56a904();
      return;
    }
    if (iVar2 == 0) {
      FUN_0c56a15c();
      return;
    }
    if (iVar2 == 2) {
      FUN_0c569a64();
      return;
    }
    if (iVar2 == 3) {
      FUN_0c569ce4();
      return;
    }
  }
  return;
}


