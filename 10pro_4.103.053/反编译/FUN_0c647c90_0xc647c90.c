// FUN_0c647c90 @ 0xc647c90  (thumb)

void FUN_0c647c90(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  
  FUN_0c649a34();
  iVar1 = FUN_0c901054();
  if (*(char *)(iVar1 + 0x120) == '\0') {
    return;
  }
  FUN_0c6491b8(param_1);
  iRam20106a90 = FUN_0c649c54(param_1);
  if (iRam20106a90 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c64a8a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20106a90 + 0x1c))(iRam20106a90,&UNK_0c64a345,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdc9e58,0x2cc53d88,unaff_r4);
  return;
}


