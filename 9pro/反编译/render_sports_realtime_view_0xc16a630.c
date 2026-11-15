// render_sports_realtime_view @ 0xc16a630  (thumb)

void render_sports_realtime_view(int param_1,int param_2)

{
  ushort uVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = 0;
  do {
    if (param_2 <= iVar7) {
      return;
    }
    uVar6 = (uint)*(byte *)(param_1 + iVar7);
    if (0xb1 < uVar6) {
      uVar6 = uVar6 + 0xf;
    }
    bVar3 = *(byte *)(uVar6 * 4 + 0x2c662e55);
    cVar2 = *(char *)(uVar6 * 4 + 0x2c662e58);
    switch(cVar2) {
    case '\n':
    case '\v':
    case '\f':
    case '\r':
    case '\x10':
    case '\x11':
    case '\x12':
      iVar5 = iVar7 + 1;
      goto code_r0x0c16a67e;
    case '\x0f':
      uVar1 = *(ushort *)(param_1 + iVar7 + 1);
      *(ushort *)(param_1 + iVar7 + 1) = (ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8;
      iVar5 = iVar7 + 3;
      goto code_r0x0c16a67e;
    case '\x13':
    case '\x14':
    case '\x15':
    case '\x16':
    case '\x17':
    case '\x18':
      uVar4 = FUN_0c14abc2(*(undefined4 *)(param_1 + iVar7 + 1));
      *(undefined4 *)(param_1 + iVar7 + 1) = uVar4;
      break;
    case '\x19':
    case '\x1c':
      uVar4 = FUN_0c14abc2(*(undefined4 *)(param_1 + iVar7 + 1));
      iVar5 = iVar7 + 5;
      *(undefined4 *)(param_1 + iVar7 + 1) = uVar4;
code_r0x0c16a67e:
      *(ushort *)(param_1 + iVar5) =
           (ushort)((*(ushort *)(param_1 + iVar5) & 0xff) << 8) | *(ushort *)(param_1 + iVar5) >> 8;
      break;
    case '\x1a':
    case '\x1b':
      uVar4 = FUN_0c14abc2(*(undefined4 *)(param_1 + iVar7 + 1));
      *(undefined4 *)(param_1 + iVar7 + 1) = uVar4;
      uVar4 = FUN_0c14abc2(*(undefined4 *)(param_1 + iVar7 + 5));
      *(undefined4 *)(param_1 + iVar7 + 5) = uVar4;
      if (cVar2 == '\x1b') {
        iVar5 = iVar7 + 9;
        goto code_r0x0c16a67e;
      }
    }
    iVar7 = iVar7 + (uint)bVar3;
  } while( true );
}


