// FUN_0c31a664 @ 0xc31a664  (thumb)

void FUN_0c31a664(int param_1)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  int iStack00000000;
  
  cVar1 = *(char *)(unaff_r7 + 7);
  *(undefined1 *)(param_1 + 1) = unaff_r5;
  if (cVar1 != '\0') {
    iStack00000000 = unaff_r7 + 7;
    FUN_0c31a32e();
  }
  iStack00000000 = 0;
  puVar2 = (undefined1 *)FUN_0c31a32e();
  *puVar2 = unaff_r8;
  puVar2[1] = unaff_r5;
  puVar2[3] = (char)((uint)unaff_r6 >> 8);
  puVar2[4] = (char)unaff_r6;
  FUN_0c426aee();
  return;
}


