// FUN_0c6b5a54 @ 0xc6b5a54  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6b5a54(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    bthci_register(*param_1);
    bthci_register(param_1[1]);
    bthci_register(param_1[2]);
    bthci_register(param_1[3]);
    bthci_register(*(undefined4 *)param_1[4]);
    bthci_register(*(undefined4 *)(param_1[4] + 8));
    bthci_register(*(undefined4 *)(param_1[4] + 4));
    bthci_register(param_1[4]);
    bthci_register(param_1);
    FUN_0c36f218(4,0x2ccd14f0,_FUN_0c6b5ab8,(int)cRam2cd5489c,0x2ccd14f0,param_1);
  }
  return;
}


