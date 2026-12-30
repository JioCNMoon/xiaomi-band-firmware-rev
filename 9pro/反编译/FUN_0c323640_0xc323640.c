// FUN_0c323640 @ 0xc323640  (thumb)

void FUN_0c323640(undefined4 param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int unaff_r4;
  char *unaff_r7;
  undefined *puStack00000000;
  
  *(char *)(unaff_r4 + 6) = param_3;
  *unaff_r7 = param_3 + -6;
  iVar2 = *(int *)(unaff_r4 + 0xc);
  unaff_r7[1] = '\x01';
  unaff_r7[2] = (char)param_2;
  if (iVar2 == 0) {
    unaff_r7[4] = '\0';
    unaff_r7[5] = '\0';
    cVar1 = '\0';
  }
  else {
    cVar1 = *(char *)(iVar2 + 0xe);
    *(undefined2 *)(unaff_r7 + 4) = *(undefined2 *)(iVar2 + 0xc);
  }
  unaff_r7[6] = cVar1;
  puStack00000000 = &UNK_0c39fc5d;
  FUN_0c3235b4(param_2,0x8966039);
  return;
}


