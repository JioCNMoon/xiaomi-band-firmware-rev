// FUN_0c9f1608 @ 0xc9f1608  (thumb)

void FUN_0c9f1608(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  uVar5 = param_1[3];
  uVar6 = *param_1;
  uVar1 = FUN_0c6090a4(uVar5);
  FUN_0c609f5c(uVar5,0x2ccbaf58);
  FUN_0c60a2a8(uVar5,0xfff0b9d8);
  iVar2 = FUN_0c6093a8(uVar5,0xffffffff);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)on_ota_force_reminder_destroy(uVar5);
  }
  else {
    puVar3 = (undefined4 *)FUN_0c609bd8(uVar5,0xffffffff);
    FUN_0c6090bc(uVar5,0xfffffffe);
  }
  FUN_0c609f5c(uVar5,uVar6);
  FUN_0c60a2a8(uVar5,0xfff0b9d8);
  iVar2 = FUN_0c6093a8(uVar5,0xffffffff);
  if (iVar2 < 1) {
    FUN_0c6090bc(uVar5,uVar1);
    FUN_0c60b864(uVar5,0x2ccbafe0);
    return;
  }
  FUN_0c9eb7dc(uVar5,0xffffffff);
  iVar2 = burial_point_page_view_event(uVar5,0xffffffff,0x2ccbafd8);
  if (iVar2 == 5) {
    uVar6 = FUN_0c6090a4(uVar5);
    FUN_0c609d88(uVar5);
LAB_0c9f168e:
    iVar2 = mesure_ill_clicked(uVar5,uVar6);
    if (iVar2 != 0) {
      do {
        iVar2 = FUN_0c6093a8(uVar5,0xffffffff);
        if (iVar2 == 7) {
          uVar7 = FUN_0c60c160(uVar5,0xffffffff,0x2ccbafcc);
          puVar4 = (undefined4 *)uVar7;
          if (puVar4[4] == -2) goto LAB_0c9f168e;
          puVar4[4] = 0xfffffffe;
          miwear_gatt_char_notify_with_cb(*puVar3,(int)((ulonglong)uVar7 >> 0x20),*puVar4,puVar4[1])
          ;
        }
        FUN_0c6090bc(uVar5,0xfffffffe);
        iVar2 = mesure_ill_clicked(uVar5,uVar6);
        if (iVar2 == 0) break;
      } while( true );
    }
    FUN_0c60a3cc(uVar5,iVar2,iVar2);
    FUN_0c60a6d8(uVar5,0xfffffffd,0x2ccbafd8);
  }
  FUN_0c6090bc(uVar5,uVar1);
  return;
}


