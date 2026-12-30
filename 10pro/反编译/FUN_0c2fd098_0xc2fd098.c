// FUN_0c2fd098 @ 0xc2fd098  (thumb)

undefined4 FUN_0c2fd098(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  
  if (param_1 == 0) {
    return 7;
  }
  if (param_2 != 0) {
    FUN_0c129b1c(0x200c9f20);
    iVar1 = FUN_0c2e935c(uRam20104638,&UNK_0c3bcb95,param_1);
    FUN_0c144f08(0x200c9f20);
    if (iVar1 != 0) {
      puVar2 = (uint *)report_screen_on_count_power_event(param_2 * 4);
      if (puVar2 == (uint *)0x0) {
        uVar4 = 3;
      }
      else {
        iVar1 = 0;
        puVar5 = puVar2;
        do {
          iVar3 = iVar1 * 2;
          iVar1 = iVar1 + 0x1a;
          puVar6 = puVar5 + 1;
          *puVar5 = (uint)*(ushort *)(param_1 + iVar3);
          puVar5 = puVar6;
        } while (puVar6 != puVar2 + param_2);
        iVar1 = FUN_0c75b9f8(puVar2,param_2);
        aod_alarm_cb(puVar2);
        if (iVar1 == 0) {
          uVar4 = 0;
        }
        else {
          iVar3 = FUN_0c3042a4(3);
          if (iVar3 != 0) {
            FUN_0c130d20(3,0x2cb55b24,0x2ccff9f8,iVar1);
          }
          uVar4 = 1;
        }
      }
      return uVar4;
    }
    return 0x33;
  }
  return 7;
}


