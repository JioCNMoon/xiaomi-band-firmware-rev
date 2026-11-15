// settings_page_back_dial @ 0xc33e51c  (FUN_0c3a2658)

undefined4 settings_page_back_dial(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  func_0x0c130d20(6,0x2cb67edc,0x2cd0685c,*(undefined4 *)(param_1 + 0xe8),param_3);
  iVar2 = param_3;
  if (param_3 < 1) {
    iVar2 = 0;
  }
  uVar1 = (undefined1)iVar2;
  if (0 < param_3) {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 0x3fc) = uVar1;
  func_0x0c14a3b4(param_1 + 0x60);
  if (*(int *)(param_1 + 0xec) == 2) {
    if (*(char *)(param_1 + 0x470) == '\x05') goto LAB_0c33e572;
  }
  else if ((*(int *)(param_1 + 0xec) == 1) &&
          ((*(byte *)(param_1 + 0x470) - 1 < 2 || (*(byte *)(param_1 + 0x470) == 6)))) {
LAB_0c33e572:
    func_0x0c33e1ec(param_1);
    return 0;
  }
  return 0;
}


