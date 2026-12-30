// FUN_0c359d30 @ 0xc359d30  (thumb)

void FUN_0c359d30(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  
  iVar1 = *unaff_r5;
  if (iVar1 < 60000) {
    param_1 = 3;
  }
  else if (iVar1 < 480000) {
    param_1 = 2;
  }
  else if (0x3a97ff < iVar1) {
    param_1 = 0;
  }
  uRam20109171 = (undefined1)param_1;
  pressure_emoji(param_1,3);
  *(char *)(unaff_r4 + 0x34) = (*(char *)(unaff_r4 + 0x34) == '\x01') << 1;
  return;
}


