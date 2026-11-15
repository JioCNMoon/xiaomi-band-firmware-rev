// OptionalSwitcher_to_bool @ 0xc157054  (thumb)

undefined4 OptionalSwitcher_to_bool(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint auStack_1c [2];
  
  iVar3 = *(int *)(param_3 + 0x18);
  auStack_1c[0] = *(uint *)(iVar3 + (*(uint *)(iVar3 + 0x20) & 0x32) * -4 + -4);
  while (auStack_1c[0] != 0) {
    iVar2 = auStack_1c[0] + 0x1fffffff;
    auStack_1c[0] = iVar3 + 0x38 + iVar2 * 8;
    if (*(int *)(auStack_1c[0] + 4) == 0x32) break;
    auStack_1c[0] = *(uint *)(iVar3 + 0x38 + iVar2 * 8) & 0x3ffffff;
  }
  if ((auStack_1c[0] == 0) ||
     (iVar3 = go_to_alwayson_minute_confirm_ecb
                        (param_1,param_3,auStack_1c,*(byte *)(auStack_1c[0] + 3) >> 2 & 0x3c),
     iVar3 == 0)) {
    uVar1 = 0;
    *(byte *)(param_3 + 5) = *(byte *)(param_3 + 5) & 0xfe;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


