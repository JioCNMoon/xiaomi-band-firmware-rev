// FUN_0c226398 @ 0xc226398  (thumb)

int FUN_0c226398(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int aiStack_1c [2];
  
  aiStack_1c[0] = param_2;
  if (param_1 != 0) {
    if (param_4 != 0) {
      puVar1 = (undefined4 *)async_complete_screen_state_change(0x6c,1);
      if (puVar1 == (undefined4 *)0x0) {
        iVar3 = -0xc;
      }
      else {
        puVar1[6] = param_4;
        puVar1[2] = param_5;
        puVar1[5] = aiStack_1c[0];
        puVar1[7] = param_1;
        uVar2 = *(undefined4 *)(param_1 + 4);
        *puVar1 = 3;
        iVar3 = FUN_0c2212ac(uVar2,puVar1 + 8,&UNK_0c2e6089,&UNK_0c2e5cd9);
        if (iVar3 == 0) {
          puVar4 = *(undefined4 **)(param_1 + 0xc);
          puVar1[0x19] = param_1 + 8;
          puVar1[0x1a] = puVar4;
          *puVar4 = puVar1 + 0x19;
          *(undefined4 **)(param_1 + 0xc) = puVar1 + 0x19;
          return 0;
        }
      }
      goto LAB_0c226400;
    }
    iVar3 = FUN_0c225e00(param_1,aiStack_1c);
    if (iVar3 == 0) {
      return aiStack_1c[0];
    }
  }
  puVar1 = (undefined4 *)0x0;
  iVar3 = -0x16;
LAB_0c226400:
  aod_alarm_cb(puVar1);
  return iVar3;
}


