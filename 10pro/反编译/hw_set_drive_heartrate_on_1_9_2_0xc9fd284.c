// hw_set_drive_heartrate_on_1_9_2 @ 0xc9fd284  (FUN_0c3a2658)

void hw_set_drive_heartrate_on_1_9_2(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    switch((char)piVar2[4]) {
    case '\0':
      if ((code *)piVar2[0xb] != (code *)0x0) {
        (*(code *)piVar2[0xb])(piVar2 + 5,piVar2[0xc]);
      }
      func_0x0c9f8880(piVar2 + 5);
      break;
    case '\x01':
      if ((code *)piVar2[0xb] != (code *)0x0) {
        (*(code *)piVar2[0xb])(piVar2 + 5,piVar2[0xc]);
      }
      func_0x0c9f88ec(piVar2 + 5);
      break;
    case '\x02':
      if ((code *)piVar2[0xb] != (code *)0x0) {
        (*(code *)piVar2[0xb])(1,piVar2 + 5,piVar2[0xc]);
      }
      func_0x0c9f8918(piVar2 + 5);
      break;
    case '\x03':
      if ((code *)piVar2[0xb] != (code *)0x0) {
        (*(code *)piVar2[0xb])(piVar2 + 5,piVar2[0xc]);
      }
      func_0x0c9f8944(piVar2 + 5);
      break;
    case '\x04':
      if ((code *)piVar2[0xb] != (code *)0x0) {
        (*(code *)piVar2[0xb])(1,piVar2 + 5,piVar2[0xc]);
      }
      func_0x0c9f8a68(piVar2 + 5);
      break;
    case '\x05':
      if ((code *)piVar2[0xb] != (code *)0x0) {
        (*(code *)piVar2[0xb])(piVar2 + 5,piVar2[0xc]);
      }
      func_0x0c9f8b8c(piVar2 + 5);
      break;
    case '\x06':
      if ((code *)piVar2[0xb] != (code *)0x0) {
        (*(code *)piVar2[0xb])(piVar2 + 5,piVar2[0xc]);
      }
      func_0x0c9f8da4(piVar2 + 5);
      break;
    case '\t':
      if ((code *)piVar2[0xb] != (code *)0x0) {
        (*(code *)piVar2[0xb])(piVar2 + 5,piVar2[0xc]);
      }
      func_0x0c9f9934(piVar2 + 5);
      break;
    case '\n':
      if ((code *)piVar2[0xb] != (code *)0x0) {
        (*(code *)piVar2[0xb])(piVar2 + 5,piVar2[0xc]);
      }
      func_0x0c9f9aa4(piVar2 + 5);
      break;
    case '\v':
      if ((code *)piVar2[0xb] != (code *)0x0) {
        (*(code *)piVar2[0xb])(1,piVar2 + 5,piVar2[0xc]);
      }
      func_0x0c9f9ad0(piVar2 + 5);
      break;
    case '\f':
      if ((code *)piVar2[0xb] != (code *)0x0) {
        (*(code *)piVar2[0xb])(piVar2 + 5,piVar2[0xc]);
      }
      func_0x0c9f9afc(piVar2 + 5);
      break;
    case '\r':
      if ((code *)piVar2[0xb] != (code *)0x0) {
        (*(code *)piVar2[0xb])(1,piVar2 + 5,piVar2[0xc]);
      }
      func_0x0c9f9b28(piVar2 + 5);
      break;
    case '\x0e':
      if ((code *)piVar2[0xb] != (code *)0x0) {
        (*(code *)piVar2[0xb])(piVar2 + 5,piVar2[0xc]);
      }
      func_0x0c9f9b54(piVar2 + 5);
      break;
    case '\x0f':
      if ((code *)piVar2[0xb] != (code *)0x0) {
        (*(code *)piVar2[0xb])(piVar2 + 5,piVar2[0xc]);
      }
      func_0x0c9f9d18(piVar2 + 5);
    }
    func_0x0c130d20(6,0x2ccbd17c,0x2ccbd16c,0x2cdc2fd4,piVar2[2]);
    if (piVar2[0xd] != 0) {
      func_0x0c2239dc();
      func_0x0c21b874(piVar2[0xd],0xcabb845);
    }
    iVar1 = *piVar2;
    *(int *)piVar2[1] = iVar1;
    *(int *)(iVar1 + 4) = piVar2[1];
    func_0x0c138ff8(piVar2);
  }
  return;
}


