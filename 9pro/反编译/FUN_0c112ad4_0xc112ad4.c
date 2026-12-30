// FUN_0c112ad4 @ 0xc112ad4  (thumb)

void FUN_0c112ad4(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  
  FUN_0c10e5b0();
  if (param_1 == 0) {
    uVar1 = 3;
    iVar2 = 0x200bbd5c;
    pbVar3 = (byte *)0x200bbd58;
  }
  else if (param_1 == 1) {
    uVar1 = 2;
    iVar2 = 0x200bcd28;
    pbVar3 = (byte *)0x200bcd25;
  }
  else {
    if (param_1 != 2) goto LAB_0c112aec;
    uVar1 = 5;
    iVar2 = 0x200bc720;
    pbVar3 = (byte *)0x200bbd74;
  }
  uVar4 = (uint)*pbVar3;
  if (param_2 == 0) {
    for (; param_2 < uVar4; param_2 = param_2 + 1) {
      FUN_0c111f94(*(undefined4 *)(iVar2 + param_2 * 8));
      FUN_0c1121a4(*(undefined4 *)(iVar2 + param_2 * 8));
      app_mijia_show_loaderr_page(iVar2,*(undefined4 *)(iVar2 + param_2 * 8),pbVar3);
    }
  }
  else if ((uVar4 != 0) && (uVar4 <= uVar1)) {
    FUN_0c111f94(param_2);
    FUN_0c1121a4(param_2);
    app_mijia_show_loaderr_page(iVar2,param_2,pbVar3);
  }
LAB_0c112aec:
  app_flashlight_show_warning();
  return;
}


