// FUN_0c1b3206 @ 0xc1b3206  (thumb)

void FUN_0c1b3206(void)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int in_r3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  undefined8 *puVar4;
  
  iVar2 = unaff_r8 + in_r3;
  do {
    puVar3 = *(undefined8 **)(unaff_r5 + 0xc);
    *(undefined8 **)(unaff_r5 + 0xc) = puVar3 + 2;
    puVar4 = (undefined8 *)(*unaff_r4 + in_r3 * 0x10);
    *puVar3 = *puVar4;
    *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(puVar4 + 1);
    iVar1 = in_r3 * 0x10;
    in_r3 = in_r3 + 1;
    *(undefined1 *)(*unaff_r4 + iVar1 + 8) = 0;
  } while (in_r3 != iVar2);
  *unaff_r4 = *unaff_r4 + unaff_r6;
  unaff_r4[1] = unaff_r4[1] + unaff_r6;
  return;
}


