// FUN_0c4c0bfe @ 0xc4c0bfe  (thumb)

undefined4 FUN_0c4c0bfe(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char in_ZR;
  undefined8 uVar3;
  
  if (in_ZR == '\0') {
    if (param_1 == 5) {
      *param_2 = uRam200ee1f8;
      return 1;
    }
    if (param_1 == 3) {
      uVar1 = *param_2;
      puVar2 = (undefined4 *)0x200ee200;
    }
    else if (param_1 == 2) {
      uVar1 = *param_2;
      puVar2 = (undefined4 *)0x200ee1f4;
    }
    else if (param_1 == 7) {
      uVar1 = *param_2;
      puVar2 = (undefined4 *)0x200ee1f0;
    }
    else {
      if (param_1 != 4) {
        if (param_1 == 6) {
          uVar3 = FUN_0c4c0b1c();
          *(undefined4 *)((ulonglong)uVar3 >> 0x20) = (int)uVar3;
          return 1;
        }
        goto LAB_0c4c0c08;
      }
      uVar1 = *param_2;
      puVar2 = (undefined4 *)0x200ee208;
    }
  }
  else {
    uVar1 = *param_2;
    puVar2 = (undefined4 *)0x200ee204;
  }
  *puVar2 = uVar1;
LAB_0c4c0c08:
  FUN_0c4c0b50(0);
  return 1;
}


