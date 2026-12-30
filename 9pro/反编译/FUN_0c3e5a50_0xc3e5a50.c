// FUN_0c3e5a50 @ 0xc3e5a50  (thumb)

void FUN_0c3e5a50(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int unaff_r5;
  
  FUN_0c108804();
  create_compass_view();
  piVar2 = (int *)FUN_0c3e4844();
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    for (iVar3 = 0; iVar3 < piVar2[2]; iVar3 = iVar3 + 1) {
      cVar1 = *(char *)(piVar2[3] + iVar3 * 0xc);
      if ((cVar1 == '\0') || (*(char *)(unaff_r5 + 8) == cVar1)) {
        if (*(int *)(piVar2[3] + iVar3 * 0xc + 8) != -2) {
          FUN_0c108fc0();
          FUN_0c108804();
          create_compass_view();
          FUN_0c107540();
          FUN_0c45d642();
        }
        break;
      }
    }
  }
  FUN_0c0ffd16();
  return;
}


