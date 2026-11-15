//  @ 0xc330b6e  (thumb)

void FUN_0c330b6e(void)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  uint in_r3;
  undefined2 unaff_r5;
  int unaff_r7;
  short unaff_r9;
  
code_r0x0c330b6e:
  do {
    if (in_r3 == 0x2b29) {
      *(undefined4 *)(unaff_r7 + 8) = 0;
      *(undefined2 *)(unaff_r7 + 0xc) = unaff_r5;
      *(undefined2 *)(unaff_r7 + 0xe) = 1;
      psVar1 = (short *)func_0x0c30e954(5);
      psVar1[1] = 1;
      *psVar1 = unaff_r9;
      *(undefined1 *)(psVar1 + 2) = 7;
      FUN_0c32a5a0(unaff_r7 + 8,psVar1);
LAB_0c330c3e:
      func_0x0c070790();
      return;
    }
    do {
      do {
        iVar3 = FUN_0c32732c();
        if (iVar3 == 0) goto LAB_0c330c3e;
        unaff_r9 = *(short *)(iVar3 + 4);
      } while (unaff_r9 == 0);
      if (-1 < (int)((uint)*(ushort *)(iVar3 + 2) << 0x1c)) {
        in_r3 = (uint)*(ushort *)(iVar3 + 7);
        goto code_r0x0c330b6e;
      }
      iVar2 = func_0x0c06674e(iVar3 + 7);
    } while ((iVar2 != 0) || (iVar2 = func_0x0c06674e(iVar3 + 0x15), iVar2 != 0));
    in_r3 = (uint)*(ushort *)(iVar3 + 0x13);
  } while( true );
}


