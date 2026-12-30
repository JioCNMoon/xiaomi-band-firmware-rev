// FUN_0c3bc3fc @ 0xc3bc3fc  (thumb)

void FUN_0c3bc3fc(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  
  while( true ) {
    param_3 = param_3 + 1;
    if (param_3 == unaff_r4) break;
    uVar1 = (uint)*(ushort *)(unaff_r9 + 0x18) + param_3;
    *(undefined2 *)(unaff_r8 + param_3 * 2) =
         *(undefined2 *)(*unaff_r6 + (uVar1 - unaff_r5 * (uVar1 / unaff_r5)) * 2);
  }
  FUN_0c1d8498(*unaff_r6);
  *unaff_r6 = unaff_r8;
  return;
}


