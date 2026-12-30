// FUN_0c3788cc @ 0xc3788cc  (thumb)

void FUN_0c3788cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_r7;
  int unaff_r10;
  int *unaff_r11;
  
  *param_4 = param_3;
  *(int *)(*unaff_r11 + 4) = *(int *)(unaff_r7 + 0x1c) + unaff_r10;
  *(undefined1 *)(*unaff_r11 + 8) = 1;
  uVar3 = 0;
  while( true ) {
    iVar2 = *(int *)(unaff_r7 + 0x60);
    if ((uint)((*(int *)(unaff_r7 + 100) - iVar2 >> 2) * -0x55555555) <= uVar3) break;
    iVar4 = uVar3 * 0xc;
    iVar1 = *unaff_r11 + iVar4 + 0xc;
    *(undefined4 *)(*unaff_r11 + iVar4 + 0xc) = *(undefined4 *)(iVar2 + iVar4);
    uVar3 = uVar3 + 1;
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar2 + iVar4 + 4);
    *(undefined1 *)(iVar1 + 8) = *(undefined1 *)(iVar2 + iVar4 + 8);
  }
  FUN_0c472672(unaff_r7 + 0x50);
  FUN_0c4726ae(unaff_r7 + 0x20);
  return;
}


