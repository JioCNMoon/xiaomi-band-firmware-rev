// FUN_0c756d84 @ 0xc756d84  (thumb)

void FUN_0c756d84(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_7c [65];
  undefined4 uStack_3b;
  undefined4 uStack_37;
  undefined4 uStack_33;
  undefined4 uStack_2f;
  undefined4 uStack_2b;
  undefined4 uStack_27;
  undefined4 uStack_23;
  undefined4 uStack_1f;
  
  if ((param_1 != 0) && (iVar1 = FUN_0c756ac4(param_3), iVar1 != 0)) {
    if (*(int *)(param_3 + 0xc) != 0) {
      FUN_0c751a88();
    }
    puVar2 = *(undefined4 **)(param_3 + 0x10);
    if (puVar2 != (undefined4 *)0x0) {
      auStack_7c[0] = 0x20;
      uStack_33 = puVar2[2];
      uStack_2f = puVar2[3];
      uStack_37 = puVar2[1];
      uStack_3b = *puVar2;
      uStack_2b = puVar2[4];
      uStack_27 = puVar2[5];
      uStack_23 = puVar2[6];
      uStack_1f = puVar2[7];
      FUN_0c7517ec(iVar1,auStack_7c);
    }
  }
  status_init(*(undefined4 *)(param_3 + 0xc));
  status_init(*(undefined4 *)(param_3 + 0x10));
  status_init(param_3);
  return;
}


