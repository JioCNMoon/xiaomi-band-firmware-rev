// FUN_0c9c4010 @ 0xc9c4010  (thumb)

void FUN_0c9c4010(int param_1)

{
  code *pcVar1;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb98f78,0x2cb8991c,0x2cdbcfec);
    return;
  }
  if ((*(int *)(param_1 + 0xc) != 0) && (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0)) {
    uRam2013ffd0 = **(undefined1 **)(param_1 + 8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc9c4028);
    (*pcVar1)();
  }
  FUN_0c130d20(3,0x2ccb18bc,0x2cb8991c,0x2cdbcfec);
  return;
}


