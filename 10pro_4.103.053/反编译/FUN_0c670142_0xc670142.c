// FUN_0c670142 @ 0xc670142  (thumb)

void FUN_0c670142(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  char in_ZR;
  undefined8 uVar3;
  undefined4 uStack00000000;
  int iStack00000004;
  undefined4 uStack00000008;
  
  if (in_ZR != '\0') {
    unaff_r5 = 2;
  }
  uStack00000000 = param_3;
  iStack00000004 = param_4;
  uStack00000008 = unaff_r5;
  FUN_0ca4ef40(6,0,0x2cc5bcbc,0x2cc5eb3c);
  if (*(char *)(unaff_r4 + 1) == '\x01') {
    uVar1 = 2;
    uVar2 = 8;
  }
  else {
    uVar1 = 1;
    uVar2 = 7;
  }
  *(undefined1 *)(unaff_r4 + 1) = uVar1;
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  uVar3 = FUN_0ca4fa14(0);
  iStack00000004 = unaff_r7 + 4;
  uStack00000000 = 0;
  uStack00000008 = 1;
  FUN_0c8fa7bc(0x73,0,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  FUN_0c66fb34();
  return;
}


