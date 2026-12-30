// FUN_0c226270 @ 0xc226270  (thumb)

int FUN_0c226270(undefined4 *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar1 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 != 0) {
      if (param_4 == 0) {
        if (param_3 == 0) {
          iVar3 = -0x16;
          puVar1 = (undefined4 *)0x0;
        }
        else {
          iVar3 = FUN_0c225d78();
          puVar1 = (undefined4 *)0x0;
        }
      }
      else {
        puVar1 = (undefined4 *)async_complete_screen_state_change(0x6c,1);
        if (puVar1 == (undefined4 *)0x0) {
          iVar3 = -0xc;
        }
        else {
          puVar1[6] = param_4;
          puVar1[2] = param_5;
          puVar1[3] = param_2;
          puVar1[7] = param_1;
          uVar2 = param_1[1];
          *puVar1 = 1;
          iVar3 = FUN_0c2212ac(uVar2,puVar1 + 8,&UNK_0c2e6089,&UNK_0c2e5cd9);
          if (iVar3 == 0) {
            puVar4 = (undefined4 *)param_1[3];
            puVar1[0x19] = param_1 + 2;
            puVar1[0x1a] = puVar4;
            *puVar4 = puVar1 + 0x19;
            param_1[3] = puVar1 + 0x19;
            return 0;
          }
        }
      }
      goto LAB_0c2262d4;
    }
    puVar1 = (undefined4 *)0x0;
  }
  iVar3 = -0x16;
LAB_0c2262d4:
  aod_alarm_cb(puVar1);
  return iVar3;
}


