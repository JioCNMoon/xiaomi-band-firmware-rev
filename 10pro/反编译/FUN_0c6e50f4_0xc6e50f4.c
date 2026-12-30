// FUN_0c6e50f4 @ 0xc6e50f4  (thumb)

undefined4 FUN_0c6e50f4(char *param_1)

{
  if (param_1 != (char *)0x0) {
    if (*param_1 == '\x02') {
      FUN_0c36f218(2,0x2cc63dbc,0x2cc20590,(int)cRam2cd5489a,0x2cc63dbc,2,
                   *(int *)(param_1 + 0x1c) << 1,*(int *)(param_1 + 0x28) << 1,
                   *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x34));
    }
    else {
      FUN_0c36f218(2,0x2cc63dbc,0x2cc20590,(int)cRam2cd5489a,0x2cc63dbc,*param_1,
                   *(int *)(param_1 + 0x1c),*(int *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c)
                   ,*(undefined4 *)(param_1 + 0x34));
    }
    FUN_0c6e5064(param_1 + 0x8c);
    FUN_0c6e50ac(param_1 + 0xd8);
    FUN_0c6e50ac(param_1 + 0x40);
    FUN_0c694db4(*(undefined4 *)(param_1 + 0x10));
    FUN_0c694db4(*(undefined4 *)(param_1 + 0x14));
    FUN_0c694db4(*(undefined4 *)(param_1 + 0x18));
    bthci_register(param_1);
    return 0;
  }
  return 2;
}


