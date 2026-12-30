// FUN_0c4625c8 @ 0xc4625c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4625c8(undefined4 param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (!SBORROW4(unaff_r4,0xd2)) {
    *(short *)(unaff_r6 + 0xe) = (short)(unaff_r4 >> 0xb);
    FUN_0c131664();
    FUN_0c131664();
    FUN_0c9e44d8();
    return;
  }
  *(int *)param_3 = param_3;
  *(int *)(param_3 + 4) = unaff_r5;
  *(int *)(param_3 + 8) = unaff_r6;
  pcVar1 = *(char **)(*(byte *)(unaff_r5 + 0x16) + 0x18);
  if (pcVar1 != (char *)0x0) {
    if ((*(int *)(*(byte *)(unaff_r5 + 0x16) + 4) == 0x2cdc3088) && (*pcVar1 == '\x01')) {
      FUN_0c130d20(6,0x2cb9c5bc,0x2cb9d7e0,_FUN_0c462618);
      FUN_0c466a18(0);
      return;
    }
    return;
  }
  FUN_0c130d20(3,0x2cb8d060,0x2cb9d7e0,_FUN_0c462618);
  return;
}


