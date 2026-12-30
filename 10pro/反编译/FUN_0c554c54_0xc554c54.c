// FUN_0c554c54 @ 0xc554c54  (thumb)

void FUN_0c554c54(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  
  *unaff_r6 = param_4;
  unaff_r6[1] = unaff_r4;
  unaff_r6[2] = unaff_r5;
  unaff_r6[3] = unaff_r6;
  FUN_0c130d20(6,0x2cbd4678,0x2cbd4ddc,0x2cd36578,param_3,param_4);
  FUN_0c554638(0x22);
  if (*(char *)(unaff_r4 + 2) == '\x02') {
    FUN_0c130d20(6,0x2cbd4658,0x2cbd4ddc,0x2cd364d8,2,param_4);
    *(undefined2 *)(unaff_r4 + 1) = 2;
    FUN_0c554788();
  }
  else {
    FUN_0c130d20(6,0x2cbd462c,0x2cbd4ddc,0x2cd364d8,*(char *)(unaff_r4 + 2),2);
  }
  return;
}


