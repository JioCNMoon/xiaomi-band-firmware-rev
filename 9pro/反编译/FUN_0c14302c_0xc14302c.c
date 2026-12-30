// FUN_0c14302c @ 0xc14302c  (thumb)

undefined4 * FUN_0c14302c(undefined4 param_1,byte *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  
  if (param_2 == (byte *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)FUN_0c14302c(param_1,*(undefined4 *)(param_2 + 8));
    if (puVar1 == (undefined4 *)0x0) {
      uVar9 = phone_reminder_end(param_3);
      uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
      puVar2 = (undefined4 *)uVar9;
      if (puVar2 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x1b;
      }
      else {
        bVar8 = *param_2 - 1 == 5;
        puVar5 = &UNK_0c143170;
        puVar1 = puVar2;
        switch(*param_2 - 1) {
        case 0:
          puVar1 = (undefined4 *)ru_RU(puVar2,0x57,uVar4);
          return puVar1;
        case 1:
          puVar1 = (undefined4 *)ru_RU(puVar2,0x5b);
          return puVar1;
        case 2:
        case 3:
          puVar1 = (undefined4 *)ru_RU(puVar2,0x16,uVar4);
          return puVar1;
        case 4:
          puVar5 = (undefined *)0x2e;
          puRam0000000c = puVar2;
          while( true ) {
            puVar5 = puVar5 + -1;
            bVar8 = puVar5 == (undefined *)0x0;
            puVar1 = puRam0000000c;
FUN_0c1c3110:
            if (bVar8) break;
            puVar1 = puVar1 + (int)puVar5 * 2;
            *puVar1 = puVar1[-2];
            puVar1[1] = puVar1[-1];
          }
          FUN_0c066740(puVar1,8);
          puVar1 = puRam0000000c;
          uVar4 = FUN_0c071170(8);
          *puVar1 = uVar4;
          FUN_0c1d920c(*puRam0000000c);
          *(byte *)((int)puRam0000000c + 7) = *(byte *)((int)puRam0000000c + 7) | 2;
          puRam0000000c[1] = puRam0000000c[1] & 0xff000000 | (uint)puVar2 & 0xffffff;
          return puRam0000000c;
        case 5:
          goto FUN_0c1c3110;
        }
        if ((((*(int *)(param_2 + 0x14) == 0) ||
             (puVar1 = (undefined4 *)alarm_smart_toggle_cb(puVar2,*(int *)(param_2 + 0x14)),
             puVar1 == (undefined4 *)0x0)) &&
            (puVar1 = (undefined4 *)close_lockscreen_view(puVar2,*(undefined4 *)(param_2 + 0x18)),
            puVar1 == (undefined4 *)0x0)) &&
           (puVar1 = (undefined4 *)FUN_0c443414(puVar2,*(undefined4 *)(param_2 + 0x20)),
           puVar1 == (undefined4 *)0x0)) {
          iVar7 = *(int *)(param_2 + 0x1c);
          puVar2[0x16] = 0;
          if (iVar7 != 0) {
            puVar1 = (undefined4 *)0x2b;
            for (piVar6 = (int *)0x2c65d804; *piVar6 != 0; piVar6 = piVar6 + 3) {
              iVar3 = free_incoming_data(iVar7);
              if (iVar3 != 0) {
                puVar1 = (undefined4 *)0x0;
                puVar2[0x16] = piVar6;
              }
            }
            if (puVar1 != (undefined4 *)0x0) {
              return puVar1;
            }
          }
          puVar1 = (undefined4 *)destroy_message_result(puVar2,*(undefined4 *)(param_2 + 0x10));
        }
      }
    }
  }
  return puVar1;
}


