// FUN_0c54d890 @ 0xc54d890  (thumb)

int FUN_0c54d890(code *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint *puVar9;
  ushort *puVar10;
  ushort *puStack_1c8;
  byte bStack_1aa;
  byte bStack_1a9;
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [268];
  
  iVar5 = FUN_0c54ce98();
  iVar3 = iRam2010401c;
  if (iVar5 < 0) {
    return iVar5;
  }
  puStack_1c8 = (ushort *)(iRam2010401c + 4);
  puVar10 = (ushort *)(iRam2010401c + 0x404);
  do {
    uVar6 = (uint)*puStack_1c8;
    if (uVar6 != 0) {
      do {
        iVar5 = (uVar6 - 1) * 0x40;
        puVar9 = (uint *)(iVar5 + 0x5cc + iVar3);
        do {
          while( true ) {
            bStack_1aa = 0x7f;
            bStack_1a9 = 0xff;
            uVar8 = *puVar9;
            if ((uVar8 & 1) != 0) break;
            iVar4 = FUN_0c54d0a4(iVar3,uVar6,auStack_1a8,&bStack_1aa,auStack_128,&bStack_1a9);
            DataMemoryBarrier(0x1b);
            if (uVar8 == *puVar9) goto LAB_0c54d61a;
          }
          bVar1 = *(byte *)(iVar3 + 0x444);
          if (bVar1 < 0x80) {
            bStack_1aa = bVar1;
            func_0x0c595e30(auStack_1a8,iVar3 + 0x446);
            bVar2 = *(byte *)(iVar3 + 0x445);
            bVar7 = bStack_1a9;
            if (bVar2 <= bStack_1a9) {
              bVar7 = bVar2;
            }
            bStack_1a9 = bVar2;
            func_0x0c595e30(auStack_128,(uint)bVar1 + iVar3 + 0x446,bVar7);
            iVar4 = 0;
          }
          else {
            iVar4 = -0x16;
          }
          DataMemoryBarrier(0x1b);
        } while (uVar8 != *puVar9);
LAB_0c54d61a:
        if (-1 < iVar4) {
          (*param_1)(auStack_1a8,auStack_128,bStack_1a9,param_2);
        }
        uVar6 = (uint)*(ushort *)(iVar5 + iVar3 + 0x5d0);
      } while (uVar6 != 0);
    }
    puStack_1c8 = puStack_1c8 + 1;
    if (puVar10 == puStack_1c8) {
      return 0;
    }
  } while( true );
}


