// FUN_0c2261b4 @ 0xc2261b4  (thumb)

int FUN_0c2261b4(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar1 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 != 0) {
      if (param_3 == (undefined4 *)0x0) {
        iVar2 = -0x16;
        puVar1 = (undefined4 *)0x0;
      }
      else if (param_4 == 0) {
        iVar2 = FUN_0c2dbfbc(*param_1,param_2,0xffffffff,*param_3,param_3[1],0);
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = (undefined4 *)async_complete_screen_state_change(0x6c,1);
        if (puVar1 == (undefined4 *)0x0) {
          iVar2 = -0xc;
        }
        else {
          uVar4 = *param_3;
          puVar1[7] = param_1;
          puVar1[4] = uVar4;
          puVar1[5] = param_3[1];
          puVar1[6] = param_4;
          puVar1[2] = param_5;
          puVar1[3] = param_2;
          *puVar1 = 0;
          iVar2 = FUN_0c2212ac(param_1[1],puVar1 + 8,&UNK_0c2e6089,&UNK_0c2e5cd9);
          if (iVar2 == 0) {
            puVar3 = (undefined4 *)param_1[3];
            puVar1[0x19] = param_1 + 2;
            puVar1[0x1a] = puVar3;
            *puVar3 = puVar1 + 0x19;
            param_1[3] = puVar1 + 0x19;
            return 0;
          }
        }
      }
      goto LAB_0c22622a;
    }
    puVar1 = (undefined4 *)0x0;
  }
  iVar2 = -0x16;
LAB_0c22622a:
  aod_alarm_cb(puVar1);
  return iVar2;
}


