// FUN_0c713418 @ 0xc713418  (thumb)

void FUN_0c713418(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r6;
  code *pcVar3;
  char in_ZR;
  undefined1 uStack00000027;
  
  if (in_ZR != '\0') {
    iVar1 = FUN_0c714708(0x2cc21d44);
    if (iVar1 != 0) {
      FUN_0c6427d0(0x2cc21f8c);
    }
    uStack00000027 = 8;
    FUN_0c710448();
    *(undefined1 *)(unaff_r6 + 0x110) = 8;
    FUN_0c710ea4();
    iVar1 = *(int *)(unaff_r4 + 4);
    pcVar3 = *(code **)(iVar1 + 0x160);
    if (pcVar3 != (code *)0x0) {
      *(undefined1 *)(iVar1 + 0x10c) = 8;
      uVar2 = FUN_0c710f90();
      (*pcVar3)(uVar2,iVar1 + 0x10c);
      return;
    }
  }
  return;
}


