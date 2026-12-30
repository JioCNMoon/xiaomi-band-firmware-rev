// FUN_0c311cec @ 0xc311cec  (thumb)

char * FUN_0c311cec(void)

{
  char *pcVar1;
  undefined4 *puVar2;
  int in_r3;
  int iVar3;
  char *unaff_r5;
  int unaff_r6;
  undefined4 uVar4;
  
  while( true ) {
    *(int *)(unaff_r6 + 0x18) = in_r3 + 1;
    uVar4 = *(undefined4 *)(unaff_r6 + 0x10);
    pcVar1 = (char *)FUN_0c311768();
    if ((unaff_r5 != pcVar1) && (*pcVar1 == ')')) break;
    uVar4 = heapcheck();
    *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 4) = uVar4;
    *(undefined4 *)(unaff_r6 + 0x24) = *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 4);
    in_r3 = *(int *)(unaff_r6 + 0x18);
  }
  if (-1 < (int)((uint)*(ushort *)(unaff_r6 + 0xc) << 0x1e)) {
    puVar2 = (undefined4 *)FUN_0c689664(0xc);
    iVar3 = *(int *)(unaff_r6 + 0x24);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = *(undefined4 *)(iVar3 + 4);
      puVar2[2] = uVar4;
      *puVar2 = 0x2cd007a0;
    }
    *(undefined4 **)(iVar3 + 4) = puVar2;
    *(undefined4 *)(unaff_r6 + 0x24) = *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 4);
  }
  *(int *)(unaff_r6 + 0x18) = *(int *)(unaff_r6 + 0x18) + -1;
  return pcVar1 + 1;
}


