// sport_base @ 0xc092900  (thumb)

int sport_base(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint auStack_38 [7];
  
  if (param_3 < *(uint *)(param_1 + 0x38)) {
    for (piVar2 = *(int **)(*(int *)(param_1 + 0x34) + param_3 * 8);
        (int *)(*(int *)(param_1 + 0x34) + param_3 * 8) != piVar2; piVar2 = (int *)*piVar2) {
      if ((int *)(param_2 + 0x34) == piVar2 + -5) {
        return -0x11;
      }
    }
  }
  auStack_38[1] = 1;
  auStack_38[0] = param_3;
  do {
    iVar1 = FUN_0c2fe34c(auStack_38,1,0);
    if (iVar1 != -1) {
      if ((int)(auStack_38[2] << 0x1a) < 0) {
        return -0x16;
      }
      goto LAB_0c09295a;
    }
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  } while ((*piVar2 == 4) || (piVar2 = (int *)nfc_app_bridge_sem_timedwait(), *piVar2 == 0xb));
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  iVar1 = -*piVar2;
  if (*piVar2 == 0) {
LAB_0c09295a:
    iVar1 = FUN_0c45482a(param_3);
    if (iVar1 == 0) {
      *(undefined1 *)(param_2 + 8) = 8;
      *(undefined4 *)(param_2 + 0x2c) = 8;
      *(int *)(param_2 + 0x10) = param_1 + 8;
      *(int *)(param_2 + 4) = param_1;
      piVar2 = *(int **)(param_1 + 0xc);
      *(int **)(param_2 + 0x14) = piVar2;
      *piVar2 = param_2 + 0x10;
      *(int *)(param_1 + 0xc) = param_2 + 0x10;
      *(undefined4 *)(param_2 + 0x28) = 0;
      FUN_0c0928c4(param_2 + 0x34,&UNK_0c112d61,param_3);
      *(undefined4 *)(param_2 + 0x30) = 0;
    }
  }
  return iVar1;
}


