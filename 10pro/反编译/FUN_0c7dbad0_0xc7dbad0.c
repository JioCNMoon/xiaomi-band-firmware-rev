// FUN_0c7dbad0 @ 0xc7dbad0  (thumb)

undefined8 FUN_0c7dbad0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r11;
  
  FUN_0c7fdb98();
  piVar1 = (int *)FUN_0c689664(0x18);
  if (piVar1 != (int *)0x0) {
    common_settings_ecb();
    FUN_0c7fc204(piVar1);
  }
  puVar2 = (undefined4 *)FUN_0c689664(0x38);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[6] = 0xffffffff;
    *puVar2 = 0x2cda69b4;
    puVar2[4] = 0x2cda69a0;
    puVar2[8] = unaff_r11;
    puVar2[9] = unaff_r8;
    puVar2[10] = 0;
    puVar2[0xb] = 3;
    puVar2[0xc] = 0;
    puVar2[0xd] = 3;
    puVar2[5] = piVar1;
  }
  pcVar4 = *(code **)(*piVar1 + 0x14);
  unaff_r7[1] = puVar2;
  *unaff_r7 = puVar2 + 4;
  if (pcVar4 != (code *)&UNK_0c898819) {
    (*pcVar4)(piVar1);
  }
  FUN_0c7fc2f8(unaff_r6 + 0x28);
  FUN_0c7d6d04();
  FUN_0c7d6a38();
  detail_refresh();
  FUN_0c7d63f8();
  if (*(code **)(*piVar1 + 0x14) == (code *)&UNK_0c898819) {
    iVar3 = piVar1[1];
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1);
  }
  FUN_0c7fc9ec(unaff_r6 + 0x28,iVar3);
  widget_suntime_update();
  piVar1 = (int *)unaff_r7[1];
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c15ca60(piVar1);
  }
  return 0x100000001;
}


