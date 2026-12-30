// FUN_0c68df5c @ 0xc68df5c  (thumb)

void FUN_0c68df5c(void)

{
  char *pcVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *puVar3;
  
  pcVar1 = (char *)FUN_0c689e5c();
  if ((pcVar1 == (char *)0x0) ||
     (((*pcVar1 == '/' && (-1 < *(int *)(unaff_r4 + 0x124))) &&
      (iVar2 = FUN_0c689d34(pcVar1,*(int *)(unaff_r4 + 0x124),pcVar1), iVar2 == 0)))) {
    *(undefined4 *)(unaff_r4 + 0x118) = 1;
  }
  else {
    puVar3 = *(undefined4 **)(unaff_r4 + 0x110);
    *(undefined4 *)(unaff_r4 + 0x110) = *puVar3;
    FUN_0c68e89c();
    *(undefined4 **)(unaff_r4 + 0x110) = puVar3;
  }
  return;
}


