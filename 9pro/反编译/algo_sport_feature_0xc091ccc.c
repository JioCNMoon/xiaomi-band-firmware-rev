// algo_sport_feature @ 0xc091ccc  (thumb)

void algo_sport_feature(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 *puVar4;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  if (param_2 < 0) {
    pcVar3 = *(code **)(param_1 + 0x5c);
  }
  else {
    if ((param_3 & 1) != 0) {
      puVar4 = *(undefined1 **)(param_1 + 0x6c);
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = (undefined1 *)((int)&uStack_18 - (*(int *)(param_1 + 0x60) + 7U & 0xfffffff8));
      }
      iVar1 = FUN_0c2ff458(*(undefined4 *)(param_1 + 0x58),puVar4);
      if (0 < iVar1) {
        (**(code **)(param_1 + 0x5c))(param_1,0,puVar4);
        return;
      }
      if (iVar1 == 0) {
        return;
      }
      pcVar3 = *(code **)(param_1 + 0x5c);
      piVar2 = (int *)nfc_app_bridge_sem_timedwait();
      (*pcVar3)(param_1,-*piVar2,0);
      return;
    }
    if (-1 < (int)(param_3 << 0x1d)) {
      return;
    }
    param_2 = -0x6b;
    pcVar3 = *(code **)(param_1 + 0x5c);
  }
  (*pcVar3)(param_1,param_2,0);
  return;
}


