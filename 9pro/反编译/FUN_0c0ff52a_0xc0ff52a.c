// FUN_0c0ff52a @ 0xc0ff52a  (thumb)

undefined4 FUN_0c0ff52a(char *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 0x14)) {
    if (*param_1 == '\x05') {
      if (param_2 != (undefined4 *)0x0) {
        uVar2 = *(undefined4 *)(param_1 + 0xc);
        *param_2 = *(undefined4 *)(param_1 + 8);
        param_2[1] = uVar2;
        uVar1 = 0x13;
LAB_0c0ff54c:
        *(undefined1 *)(param_2 + 2) = uVar1;
      }
    }
    else {
      if (*param_1 != '\x06') goto LAB_0c0ff562;
      if (param_2 != (undefined4 *)0x0) {
        uVar2 = *(undefined4 *)(param_1 + 0xc);
        *param_2 = *(undefined4 *)(param_1 + 8);
        param_2[1] = uVar2;
        uVar1 = 3;
        goto LAB_0c0ff54c;
      }
    }
    uVar2 = 1;
  }
  else {
LAB_0c0ff562:
    uVar2 = 0;
  }
  return uVar2;
}


