// FUN_0c657c40 @ 0xc657c40  (thumb)

undefined4 FUN_0c657c40(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int unaff_r4;
  int iVar1;
  int unaff_r5;
  int iVar2;
  undefined4 unaff_r7;
  int unaff_r10;
  undefined4 in_stack_000000c0;
  
  *(undefined1 *)(param_4 + 10) = *(undefined1 *)(param_3 + 2);
  *(undefined1 *)(unaff_r4 + 10) = 0x12;
  iVar2 = unaff_r5 >> 1;
  *(undefined1 *)(iVar2 + 0x1c) = 0x12;
  *(undefined1 *)(param_4 + 0x1d) = 0x12;
  *(undefined1 *)(unaff_r4 + 0x1d) = 0x12;
  *(undefined1 *)(unaff_r4 + 0x1e) = 0x12;
  uRam00000016 = in_stack_000000c0;
  iVar1 = *(int *)(param_4 + 0x4c);
  iRam00000012 = param_4;
  iRam0000001a = unaff_r5;
  iRam0000001e = iVar2;
  uRam00000022 = unaff_r7;
  iRam00000026 = param_3;
  iRam0000002a = param_4;
  iRam0000002e = iVar2;
  uRam00000032 = unaff_r7;
  *(undefined1 *)(param_3 + 0x19) = *(undefined1 *)(iVar1 + 1);
  *(char *)(iVar2 + 9) = (char)iVar1;
  *(char *)(iVar1 + 9) = (char)iVar1;
  if (*(code **)(unaff_r10 + 0x20) != (code *)0x0) {
    uRam2012755a = 1;
    (**(code **)(unaff_r10 + 0x20))(6,3);
  }
  return 0xff;
}


