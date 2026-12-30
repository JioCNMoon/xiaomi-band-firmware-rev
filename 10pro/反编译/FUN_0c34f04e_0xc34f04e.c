// FUN_0c34f04e @ 0xc34f04e  (thumb)

void FUN_0c34f04e(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  short unaff_r5;
  short sVar4;
  undefined4 unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int iVar5;
  
  while( true ) {
    iVar3 = *unaff_r9;
    iVar5 = unaff_r4 + 0x32;
    *(int *)(unaff_r7 + 4) = unaff_r4 + 0x20;
    *(ushort *)(iVar3 + (unaff_r4 + 0x30) * 2) = (ushort)unaff_r6 & 0xff;
    iVar2 = unaff_r4 + 0x33;
    *(short *)(iVar3 + (unaff_r4 + 0x31) * 2) = (short)((uint)unaff_r6 >> 8);
    unaff_r4 = unaff_r4 + 4;
    *(ushort *)(iVar3 + iVar5 * 2) = (ushort)param_3 & 0xff;
    *(uint *)(iVar3 + *(int *)(unaff_r7 + 4)) =
         param_4 & 0xff | ((unaff_r8 << 0x18) >> 0x1c) << 8 | ((unaff_r8 << 0x14) >> 0x1c) << 0x10 |
         ((int)unaff_r8 >> 0xc) << 0x18;
    *(short *)(iVar3 + iVar2 * 2) = (short)((uint)param_3 >> 8);
    if (unaff_r4 == 0x20) break;
    unaff_r8 = basketball(unaff_r5 + 0x1c);
    unaff_r6 = basketball(unaff_r5 + 0x20);
    param_3 = basketball(unaff_r5 + 0x22);
    param_4 = unaff_r8 & 0xf;
    unaff_r5 = unaff_r5 + 0x1c;
  }
  sVar4 = 0x11e;
  iVar2 = 0;
  do {
    uVar1 = basketball(sVar4);
    iVar3 = basketball(sVar4 + 2);
    iVar5 = iVar2 + 0x20;
    iVar2 = iVar2 + 1;
    sVar4 = sVar4 + 0x1c;
    *(ushort *)(*unaff_r9 + iVar5 * 2) = uVar1 & 0xff | (ushort)(iVar3 << 8);
  } while (iVar2 != 8);
  return;
}


