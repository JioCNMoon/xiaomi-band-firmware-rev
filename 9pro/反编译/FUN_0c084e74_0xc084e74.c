// FUN_0c084e74 @ 0xc084e74  (thumb)

void FUN_0c084e74(int param_1,undefined1 param_2)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  undefined1 auStack_11 [5];
  
  iVar1 = param_1;
  auStack_11[0] = param_2;
  if (param_1 == 0) {
    iVar1 = FUN_0c064b8a(0x2c5ea673,0x76,0);
  }
  if (-1 < *(int *)(iVar1 + 0x10)) {
    do {
      iVar1 = FUN_0c2ff0fc(*(undefined4 *)(param_1 + 0x10),auStack_11,1);
      bVar3 = iVar1 == 0;
      if (iVar1 < 0) {
        piVar2 = (int *)nfc_app_bridge_sem_timedwait();
        bVar3 = *piVar2 == 4;
      }
    } while (bVar3);
  }
  return;
}


