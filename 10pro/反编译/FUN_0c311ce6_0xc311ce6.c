// FUN_0c311ce6 @ 0xc311ce6  (thumb)

char * FUN_0c311ce6(void)

{
  char *pcVar1;
  undefined4 *puVar2;
  int in_r3;
  int iVar3;
  int iVar4;
  char *unaff_r5;
  int unaff_r6;
  undefined4 uVar5;
  
  if (in_r3 << 0x1e < 0) {
    while( true ) {
      *(int *)(unaff_r6 + 0x18) = *(int *)(unaff_r6 + 0x18) + 1;
      uVar5 = *(undefined4 *)(unaff_r6 + 0x10);
      pcVar1 = (char *)FUN_0c311768();
      if ((unaff_r5 != pcVar1) && (*pcVar1 == ')')) break;
      puVar2 = (undefined4 *)heapcheck();
LAB_0c311dda:
      iVar3 = *(int *)(unaff_r6 + 0x24);
LAB_0c311dac:
      *(undefined4 **)(iVar3 + 4) = puVar2;
      *(undefined4 *)(unaff_r6 + 0x24) = *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 4);
    }
    if (-1 < (int)((uint)*(ushort *)(unaff_r6 + 0xc) << 0x1e)) {
      puVar2 = (undefined4 *)FUN_0c689664(0xc);
      iVar3 = *(int *)(unaff_r6 + 0x24);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = *(undefined4 *)(iVar3 + 4);
        puVar2[2] = uVar5;
        *puVar2 = 0x2cd007a0;
      }
      *(undefined4 **)(iVar3 + 4) = puVar2;
      *(undefined4 *)(unaff_r6 + 0x24) = *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 4);
    }
    *(int *)(unaff_r6 + 0x18) = *(int *)(unaff_r6 + 0x18) + -1;
    return pcVar1 + 1;
  }
  puVar2 = (undefined4 *)FUN_0c689664(0xc);
  if (puVar2 == (undefined4 *)0x0) goto LAB_0c311dda;
  iVar3 = *(int *)(unaff_r6 + 0x24);
  iVar4 = *(int *)(unaff_r6 + 0x10) + 1;
  *(int *)(unaff_r6 + 0x10) = iVar4;
  puVar2[1] = *(undefined4 *)(iVar3 + 4);
  puVar2[2] = iVar4;
  *puVar2 = 0x2cd00788;
  goto LAB_0c311dac;
}


