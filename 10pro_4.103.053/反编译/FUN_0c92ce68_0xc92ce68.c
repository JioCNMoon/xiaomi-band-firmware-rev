// FUN_0c92ce68 @ 0xc92ce68  (thumb)

void FUN_0c92ce68(void)

{
  int iVar1;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca46190(0x200ebb60,0,0);
  FUN_0ca461e0(0x200ebb60,1);
  uRam200ebb70 = 0xffffffff;
  uStack_28 = 0x400000003;
  iVar1 = FUN_0ca1d280(0x2ccdfa44,0x4f,0x1b6,&uStack_28);
  if (iVar1 < 0) {
    FUN_0ca4ef40(0x1403,0,0x2ccdfc7c,0x2ce0babc,iVar1);
    return;
  }
  FUN_0ca1d30c();
  iVar1 = FUN_0ca6a4b0(0x2ccdfca8,0x69,0x1000,0xc92cc11,0);
  if (-1 < iVar1) {
    FUN_0c9f3f58(1);
    FUN_0c9f3e00(1,0x200eba80);
    return;
  }
  FUN_0ca4ef40(0x1403,0,0x2ccdfcb0,0x2ce0babc);
  return;
}


