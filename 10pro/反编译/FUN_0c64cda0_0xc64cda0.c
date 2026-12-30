// FUN_0c64cda0 @ 0xc64cda0  (thumb)

undefined4 FUN_0c64cda0(int param_1)

{
  int iVar1;
  code *pcVar2;
  int unaff_r4;
  undefined4 *unaff_r6;
  undefined1 *unaff_r8;
  
  if (unaff_r4 < 0xd4) {
    FUN_0c130d20(6,0x2cc14c34,0x2cb9da58,0x2cd4ac8c,*(int *)(param_1 + 0x30) + 0x18);
    return 0;
  }
  pcVar2 = *(code **)(unaff_r6[3] + 0xc);
  if ((pcVar2 != (code *)0x0) && (iVar1 = (*pcVar2)(*unaff_r6,unaff_r6[3]), iVar1 != 0)) {
    unaff_r6[3] = unaff_r6[1];
    (**(code **)(unaff_r6[1] + 0xc))(*unaff_r6);
  }
  *unaff_r8 = 0;
  return 0;
}


