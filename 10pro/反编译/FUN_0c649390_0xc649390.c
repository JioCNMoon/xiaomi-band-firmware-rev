// FUN_0c649390 @ 0xc649390  (thumb)

undefined4 FUN_0c649390(undefined1 *param_1,uint param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  
  FUN_0c130d20(6,0x2cc13b7c,0x2cb9da58,0x2cd4a340,param_1,param_2);
  if (param_1 == (undefined1 *)0x0) {
    FUN_0c650284();
    uVar3 = FUN_0c641480();
    uVar6 = 0x2cb96a90;
  }
  else if (param_2 == 0) {
    FUN_0c650140();
    uVar3 = FUN_0c641480();
    uVar6 = 0x2cbab0a0;
  }
  else {
    FUN_0c650284();
    uVar3 = FUN_0c641480();
    uVar6 = 0x2cbab0a0;
  }
  iVar4 = FUN_0c224a98(uVar3,0x2cb87d88,uVar6,&UNK_0c709185,0);
  if (iVar4 != 0) {
    FUN_0c130d20(3,0x2cbce2b4,0x2cb9da58,0x2cd4a340,0x2cb87d88);
    return 0xffffffff;
  }
  bVar2 = (byte)param_1;
  if (param_3 == (char *)0x0) {
    FUN_0c130d20(6,0x2cc13ba4,0x2cb9da58,0x2cd4a340);
    puVar5 = (undefined1 *)report_screen_on_count_power_event(0x48);
    if (puVar5 != (undefined1 *)0x0) {
      *puVar5 = 0;
      puVar5[4] = puVar5[4] & 0xfc | bVar2 & 1 | (byte)((param_2 & 1) << 1);
      iVar4 = FUN_0c646a88();
      if (iVar4 == 0) {
        *(undefined4 *)(puVar5 + 0xc) = 0;
        *(undefined4 *)(puVar5 + 0x10) = 0;
        *(undefined4 *)(puVar5 + 8) = 0;
        puVar5[4] = puVar5[4] & 0xf3;
        uRam201266ac = 0;
        bRam201266a8 = 0;
      }
      else {
        uVar7 = (uint)bRam201266a8;
        *(undefined4 *)(puVar5 + 8) = uRam201266ac;
        puVar5[4] = puVar5[4] & 0xf3 | (byte)((uVar7 & 3) << 2);
        FUN_0c12a8bc(puVar5 + 0xc,8,0x2cb417c4,0x201266a0);
      }
      goto LAB_0c649454;
    }
LAB_0c6494ae:
    uVar3 = 0;
    FUN_0c124180(0x2cc13bb4,0x161);
LAB_0c6494ba:
    iVar4 = 2;
  }
  else {
    FUN_0c641684(param_3);
    FUN_0c130d20(6,0x2cc13ba4,0x2cb9da58,0x2cd4a340);
    puVar5 = (undefined1 *)report_screen_on_count_power_event(0x48);
    if (puVar5 == (undefined1 *)0x0) goto LAB_0c6494ae;
    iVar4 = *(int *)(param_3 + 0x10);
    param_1 = puVar5 + 0xc;
    if (iVar4 == 0) {
      iVar4 = 0x2cb31d9c;
    }
    *puVar5 = 0;
    puVar5[4] = puVar5[4] & 0xfc | bVar2 & 1 | (byte)((param_2 & 1) << 1);
    FUN_0c12a8bc(param_1,8,0x2cb417c4,iVar4);
    uVar3 = *(undefined4 *)(param_3 + 0x18);
    cVar1 = *param_3;
    *(undefined4 *)(puVar5 + 8) = uVar3;
    if (cVar1 != '\0') goto LAB_0c6494ba;
    iVar4 = 1;
  }
  puVar5[4] = puVar5[4] & 0xf3 | (byte)(iVar4 << 2);
  bRam201266a8 = (byte)iVar4;
  uRam201266ac = uVar3;
  FUN_0c12a8bc(0x201266a0,8,0x2cb417c4,param_1);
LAB_0c649454:
  uVar3 = FUN_0c641480();
  uVar6 = 0x2cb96a90;
  if (param_2 != 0) {
    uVar6 = 0x2cbab0a0;
  }
  iVar4 = FUN_0c224a98(uVar3,0x2cb72514,uVar6,&UNK_0c709185,puVar5);
  FUN_0c130d20(6,0x2cb90bb4,0x2cb9da58,0x2cd4a340);
  if (iVar4 != 0) {
    FUN_0c130d20(3,0x2cbce2b4,0x2cb9da58,0x2cd4a340,0x2cb72514);
    aod_alarm_cb(puVar5);
    return 0xffffffff;
  }
  return 0;
}


