// FUN_0c752798 @ 0xc752798  (thumb)

void FUN_0c752798(undefined4 param_1,undefined4 param_2,ushort *param_3,short param_4)

{
  ushort uVar1;
  
  if (((uRam2013c2a8 & 0x300) == 0x300) && (iRam2013c180 != 0)) {
    if (param_4 == 0x70) {
      uVar1 = *param_3;
    }
    else {
      uVar1 = (ushort)(byte)*param_3;
    }
    if (uVar1 == 0) {
      FUN_0c750f6c(0,0x16820c19,0,0,&UNK_0c81336d);
    }
  }
  status_init(param_3);
  return;
}


