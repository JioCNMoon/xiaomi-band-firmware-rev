// app_weather_get_local_temperature @ 0xc176e20  (thumb)

void app_weather_get_local_temperature(void)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *unaff_r4;
  int unaff_r5;
  int iVar4;
  undefined1 *puVar5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined1 *puVar6;
  undefined4 unaff_r9;
  int iVar7;
  undefined8 uVar8;
  
  func_0x0c14c0ec();
  uVar2 = *(int *)(unaff_r7 + 0x68) + 1;
  *unaff_r4 = (char)uVar2;
  if ((((uVar2 & 0xff) == 2) && (*(int *)(unaff_r4 + 0x14) == 0)) &&
     (pcVar1 = *(code **)(*(int *)(unaff_r5 + 0x18) + 0x98), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  iVar4 = *(int *)(unaff_r4 + *(int *)(unaff_r7 + 0x68) * 8 + 8);
  iVar7 = *(int *)(iVar4 + 4);
  *(undefined1 **)(unaff_r7 + 4) = unaff_r4 + *(int *)(unaff_r7 + 0x68) * 8 + 4;
  if (*(int *)(unaff_r7 + 0x68) == 0) {
    uVar8 = 0x100000000;
  }
  else {
    uVar8 = 0x100000001;
  }
  while (*(int *)(unaff_r7 + 4) != iVar4) {
    uVar3 = *(undefined4 *)(iVar4 + 0xc);
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
    uVar3 = *(undefined4 *)(iVar4 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    uVar3 = *(undefined4 *)(iVar4 + 0x1c);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
    *(undefined8 *)(unaff_r7 + 0x20) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x28) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r9;
    func_0x0c14dac4();
    func_0x0c14ac2e(iVar4);
    del_vibrator_effect_segments(*(undefined4 *)(unaff_r5 + 0x18),iVar4);
    iVar4 = iVar7;
    iVar7 = *(int *)(iVar7 + 4);
  }
  iVar4 = 1 - *(int *)(unaff_r7 + 0x68);
  puVar5 = *(undefined1 **)(unaff_r4 + iVar4 * 8 + 8);
  puVar6 = *(undefined1 **)(*(undefined1 **)(unaff_r4 + iVar4 * 8 + 8) + 4);
  while (unaff_r4 + iVar4 * 8 + 4 != puVar5) {
    func_0x0c14ac2e(puVar5);
    del_vibrator_effect_segments(*(undefined4 *)(unaff_r5 + 0x18),puVar5);
    puVar5 = puVar6;
    puVar6 = *(undefined1 **)(puVar6 + 4);
  }
  return;
}


