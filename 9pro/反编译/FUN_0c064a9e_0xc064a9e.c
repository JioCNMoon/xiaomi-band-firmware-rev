// FUN_0c064a9e @ 0xc064a9e  (thumb)

int FUN_0c064a9e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  if ((*(int *)(param_1 + 0x18) < 0) || (-1 < (int)((uint)*(ushort *)(param_1 + 0x6c) << 0x1e))) {
    return -9;
  }
  puVar5 = *(undefined1 **)(param_1 + 0x1c);
  if (puVar5 == (undefined1 *)0x0) {
LAB_0c064b22:
    iVar1 = 0;
  }
  else {
    if (puVar5 != *(undefined1 **)(param_1 + 0x24)) {
      if (puVar5 != *(undefined1 **)(param_1 + 0x28)) goto LAB_0c064b22;
      iVar1 = (int)*(undefined1 **)(param_1 + 0x24) - (int)puVar5;
      do {
        iVar2 = FUN_0c2ff0fc(*(undefined4 *)(param_1 + 0x18),puVar5,iVar1);
        if (iVar2 < 0) {
          *(byte *)(param_1 + 0x6e) = *(byte *)(param_1 + 0x6e) | 2;
          piVar3 = (int *)nfc_app_bridge_sem_timedwait();
          return -*piVar3;
        }
        puVar5 = puVar5 + iVar2;
        iVar1 = iVar1 - iVar2;
      } while ((param_2 != 0) && (0 < iVar1));
      puVar6 = puVar5 + iVar1;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x1c);
      for (; puVar4 = *(undefined1 **)(param_1 + 0x24), puVar5 != puVar6; puVar5 = puVar5 + 1) {
        *(undefined1 **)(param_1 + 0x24) = puVar4 + 1;
        *puVar4 = *puVar5;
      }
    }
    iVar1 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c);
  }
  return iVar1;
}


