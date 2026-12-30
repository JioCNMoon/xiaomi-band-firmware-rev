// FUN_0c4cf944 @ 0xc4cf944  (thumb)

int FUN_0c4cf944(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  FUN_0c0ec354(param_1[0x41]);
  uVar1 = *param_1;
  if (uVar1 != 0) {
    iVar2 = 0;
    do {
      uVar1 = uVar1 & uVar1 - 1;
      iVar2 = iVar2 + 1;
    } while (uVar1 != 0);
    activity_widget_create(param_1[0x41]);
    return iVar2;
  }
  activity_widget_create(param_1[0x41]);
  return 0;
}


