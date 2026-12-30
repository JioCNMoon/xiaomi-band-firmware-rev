// FUN_0c9dfd44 @ 0xc9dfd44  (thumb)

void FUN_0c9dfd44(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (*(byte *)((int)param_1 + 0x85) == param_2) {
    return;
  }
  puVar2 = param_1 + 1;
  uVar3 = param_2;
  FUN_0c130d20(6,0x2ccb6fe0,0x2ccb6200,0x2cdc0088,*param_1,puVar2,param_2);
  *(char *)((int)param_1 + 0x85) = (char)param_2;
  if (param_2 == 1) {
    if (*(char *)(param_1 + 0x41) == '\0') {
      uVar1 = FUN_0c131664();
      param_1[0x40] = uVar1;
      if (*(char *)((int)param_1 + 0x85) == '\0') goto LAB_0c9dfd76;
      if (*(char *)((int)param_1 + 0x85) != '\x01') goto LAB_0c9dfd7e;
    }
    if (*(char *)((int)param_1 + 0x105) == '\x01') {
      FUN_0c130d20(6,0x2ccb6abc,0x2ccb6200,0x2cdc00f0,*param_1,puVar2,uVar3);
      *(undefined1 *)((int)param_1 + 0x105) = 0;
    }
  }
  else {
    if (param_2 != 0) goto LAB_0c9dfd7e;
LAB_0c9dfd76:
    if (*(char *)((int)param_1 + 0x105) == '\x02') {
      FUN_0c130d20(6,0x2ccb6a78,0x2ccb6200,0x2cdc00f0,*param_1,puVar2,uVar3);
      *(undefined1 *)((int)param_1 + 0x105) = 0;
    }
  }
LAB_0c9dfd7e:
  if (*(char *)(param_1 + 0x41) == '\0') {
    uRam201404a5 = 1;
    FUN_0c2215a4(0x20140430);
    return;
  }
  uRam201404a4 = 1;
  FUN_0c2215a4(0x20140430);
  return;
}


