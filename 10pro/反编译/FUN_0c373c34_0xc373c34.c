// FUN_0c373c34 @ 0xc373c34  (thumb)

void FUN_0c373c34(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *unaff_r4;
  undefined4 *unaff_r7;
  
  *unaff_r7 = 0;
  *(undefined4 *)((int)unaff_r7 + 3) = 0;
  *(byte *)((int)unaff_r7 + 6) = *(byte *)((int)unaff_r7 + 6) & 0x83 | 0x18;
  FUN_0c36f560();
  uVar2 = FUN_0c36f580();
  *unaff_r7 = uVar2;
  uVar1 = FUN_0c3707b0();
  pcVar3 = *(code **)(*unaff_r4 + 0x24);
  *(undefined1 *)(unaff_r7 + 1) = uVar1;
  if (pcVar3 == (code *)&UNK_0c43372d) {
    uVar1 = 2;
  }
  else {
    uVar1 = (*pcVar3)();
  }
  *(undefined1 *)((int)unaff_r7 + 5) = uVar1;
  FUN_0c5fd070();
  *(undefined1 *)((int)unaff_r4 + 0x51) = 1;
  return;
}


