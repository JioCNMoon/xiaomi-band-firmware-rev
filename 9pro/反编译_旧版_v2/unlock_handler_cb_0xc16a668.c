// unlock_handler_cb @ 0xc16a668  (thumb)

void unlock_handler_cb(void)

{
  ushort uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  undefined8 uVar6;
  
  uVar3 = 0x23;
code_r0x0c16a67c:
  iVar4 = unaff_r5 + 1;
code_r0x0c16a67e:
  *(ushort *)(unaff_r4 + iVar4) =
       (ushort)((*(ushort *)(unaff_r4 + iVar4) & 0xff) << 8) | *(ushort *)(unaff_r4 + iVar4) >> 8;
  do {
    unaff_r5 = unaff_r5 + unaff_r9;
    if (unaff_r6 <= unaff_r5) {
      return;
    }
    uVar5 = (uint)*(byte *)(unaff_r4 + unaff_r5);
    if (0xb1 < uVar5) {
      uVar5 = uVar5 + 0xf;
    }
    unaff_r9 = (uint)*(byte *)(unaff_r8 + uVar5 * 4);
    cVar2 = *(char *)(unaff_r8 + uVar5 * 4 + 3);
    switch(cVar2) {
    case '\n':
    case '\v':
    case '\f':
    case '\r':
    case '\x10':
    case '\x11':
    case '\x12':
      goto code_r0x0c16a67c;
    case '\x0f':
      goto code_r0x0c16a6da;
    case '\x13':
    case '\x14':
    case '\x15':
    case '\x16':
    case '\x17':
    case '\x18':
      uVar6 = FUN_0c14abc2(*(undefined4 *)(unaff_r4 + unaff_r5 + 1),uVar3);
      uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
      *(int *)(unaff_r4 + unaff_r5 + 1) = (int)uVar6;
      break;
    case '\x19':
    case '\x1c':
      uVar6 = FUN_0c14abc2(*(undefined4 *)(unaff_r4 + unaff_r5 + 1),uVar3);
      uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar4 = unaff_r5 + 5;
      *(int *)(unaff_r4 + unaff_r5 + 1) = (int)uVar6;
      goto code_r0x0c16a67e;
    case '\x1a':
    case '\x1b':
      uVar3 = FUN_0c14abc2(*(undefined4 *)(unaff_r4 + unaff_r5 + 1),uVar3);
      *(undefined4 *)(unaff_r4 + unaff_r5 + 1) = uVar3;
      uVar6 = FUN_0c14abc2(*(undefined4 *)(unaff_r4 + unaff_r5 + 5));
      uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
      *(int *)(unaff_r4 + unaff_r5 + 5) = (int)uVar6;
      if (cVar2 == '\x1b') {
        iVar4 = unaff_r5 + 9;
        goto code_r0x0c16a67e;
      }
    }
  } while( true );
code_r0x0c16a6da:
  uVar1 = *(ushort *)(unaff_r4 + unaff_r5 + 1);
  *(ushort *)(unaff_r4 + unaff_r5 + 1) = (ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8;
  iVar4 = unaff_r5 + 3;
  goto code_r0x0c16a67e;
}


