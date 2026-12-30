// FUN_0c713460 @ 0xc713460  (thumb)

void FUN_0c713460(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int in_r3;
  int unaff_r4;
  int iVar3;
  int unaff_r6;
  code *pcVar4;
  
  if (in_r3 == 10) {
    uVar2 = 6;
  }
  else {
    uVar2 = 8;
  }
  *(undefined1 *)(unaff_r6 + 0x110) = uVar2;
  FUN_0c710ea4();
  iVar3 = *(int *)(unaff_r4 + 4);
  pcVar4 = *(code **)(iVar3 + 0x160);
  if (pcVar4 != (code *)0x0) {
    *(undefined1 *)(iVar3 + 0x10c) = 8;
    uVar1 = FUN_0c710f90();
    (*pcVar4)(uVar1,iVar3 + 0x10c);
    return;
  }
  return;
}


