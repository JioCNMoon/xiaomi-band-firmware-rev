// FUN_0c3c8fe0 @ 0xc3c8fe0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c8fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r9;
  char in_ZR;
  
  if (in_ZR == '\0') {
    param_4 = 1;
  }
  *(undefined1 *)(unaff_r7 + 0x20) = param_4;
  *(float *)(unaff_r7 + 0x24) = (float)*(byte *)(unaff_r9 + 2);
  *(undefined4 *)(unaff_r7 + 0x28) = *unaff_r9;
  FUN_0c6b4300(param_1,*unaff_r6,unaff_r6[1],unaff_r6[2]);
  FUN_0c6b44c0(*(undefined4 *)(unaff_r4 + 0x30),*(undefined1 *)(unaff_r4 + 0x260),
               *(undefined4 *)(unaff_r4 + 0x268),*(undefined4 *)(unaff_r4 + 0x26c));
  uVar2 = FUN_0c6b406c();
  FUN_0c130d20(6,0x2cb7cb78,_FUN_0c3c91d4,uVar2);
  iVar1 = FUN_0c39d68c();
  *(undefined2 *)(unaff_r7 + 0x20) = *(undefined2 *)(iVar1 + 4);
  FUN_0c3c89b4();
  iVar1 = FUN_0c39d68c();
  *(undefined2 *)(unaff_r7 + 0x20) = *(undefined2 *)(iVar1 + 4);
  FUN_0c67e758(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 4),0xe10,0);
  FUN_0c3c8ac8();
  return;
}


