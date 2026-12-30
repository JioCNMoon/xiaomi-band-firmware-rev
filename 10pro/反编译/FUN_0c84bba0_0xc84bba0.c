// FUN_0c84bba0 @ 0xc84bba0  (thumb)

char * FUN_0c84bba0(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 in_r3;
  int iVar4;
  char *unaff_r4;
  int unaff_r5;
  char *unaff_r6;
  char *unaff_r8;
  undefined4 uVar5;
  
  *(undefined4 *)(unaff_r5 + 0x24) = in_r3;
  if ((((unaff_r4 != unaff_r8) || (unaff_r4 == unaff_r6)) || (unaff_r6 == unaff_r4 + 1)) ||
     (*unaff_r4 != '\\')) {
    return unaff_r4;
  }
  if (unaff_r4[1] == '(') {
    unaff_r4 = unaff_r4 + 2;
    if (-1 < (int)((uint)*(ushort *)(unaff_r5 + 0xc) << 0x1e)) goto LAB_0c84bbfe;
    while( true ) {
      uVar5 = *(undefined4 *)(unaff_r5 + 0x10);
      pcVar2 = unaff_r4;
      do {
        unaff_r4 = pcVar2;
        if (unaff_r4 == unaff_r6) goto LAB_0c84bbfa;
        pcVar2 = (char *)FUN_0c84bb04();
      } while ((unaff_r4 != pcVar2) && (pcVar2 = (char *)FUN_0c8490b0(), unaff_r4 != pcVar2));
      if ((unaff_r6 != unaff_r4 + 1) && ((*unaff_r4 == '\\' && (unaff_r4[1] == ')')))) break;
LAB_0c84bbfa:
      heapcheck();
LAB_0c84bbfe:
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar3 == (undefined4 *)0x0) {
        iVar1 = *(int *)(unaff_r5 + 0x24);
      }
      else {
        iVar1 = *(int *)(unaff_r5 + 0x24);
        iVar4 = *(int *)(unaff_r5 + 0x10) + 1;
        *(int *)(unaff_r5 + 0x10) = iVar4;
        puVar3[1] = *(undefined4 *)(iVar1 + 4);
        puVar3[2] = iVar4;
        *puVar3 = 0x2cd00788;
      }
      *(undefined4 **)(iVar1 + 4) = puVar3;
      *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
    }
    if (-1 < (int)((uint)*(ushort *)(unaff_r5 + 0xc) << 0x1e)) {
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      iVar1 = *(int *)(unaff_r5 + 0x24);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = *(undefined4 *)(iVar1 + 4);
        puVar3[2] = uVar5;
        *puVar3 = 0x2cd007a0;
      }
      *(undefined4 **)(iVar1 + 4) = puVar3;
      *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
    }
  }
  else {
    iVar1 = FUN_0c849758();
    if (iVar1 == 0) {
      return unaff_r4;
    }
  }
  return unaff_r4 + 2;
}


