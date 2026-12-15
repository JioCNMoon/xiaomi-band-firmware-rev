// FUN_0c54d550 @ 0xc54d550  (thumb)

undefined4 FUN_0c54d550(code *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint *puVar8;
  ushort *puVar9;
  int iVar10;
  ushort *puStack_1c8;
  byte bStack_1aa;
  byte bStack_1a9;
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [260];
  
  iVar3 = iRam2010401c;
  puStack_1c8 = (ushort *)(iRam2010401c + 4);
  puVar9 = (ushort *)(iRam2010401c + 0x404);
  do {
    uVar5 = (uint)*puStack_1c8;
    if (uVar5 != 0) {
      do {
        iVar10 = (uVar5 - 1) * 0x40;
        puVar8 = (uint *)(iVar10 + 0x5cc + iVar3);
        do {
          while( true ) {
            bStack_1aa = 0x7f;
            bStack_1a9 = 0xff;
            uVar7 = *puVar8;
            if ((uVar7 & 1) != 0) break;
            iVar4 = FUN_0c54d0a4(iVar3,uVar5,auStack_1a8,&bStack_1aa,auStack_128,&bStack_1a9);
            DataMemoryBarrier(0x1b);
            if (uVar7 == *puVar8) goto LAB_0c54d61a;
          }
          bVar1 = *(byte *)(iVar3 + 0x444);
          if (bVar1 < 0x80) {
            bStack_1aa = bVar1;
            func_0x0c595e30(auStack_1a8,iVar3 + 0x446);
            bVar2 = *(byte *)(iVar3 + 0x445);
            bVar6 = bStack_1a9;
            if (bVar2 <= bStack_1a9) {
              bVar6 = bVar2;
            }
            bStack_1a9 = bVar2;
            func_0x0c595e30(auStack_128,(uint)bVar1 + iVar3 + 0x446,bVar6);
            iVar4 = 0;
          }
          else {
            iVar4 = -0x16;
          }
          DataMemoryBarrier(0x1b);
        } while (uVar7 != *puVar8);
LAB_0c54d61a:
        if (-1 < iVar4) {
          (*param_1)(auStack_1a8,auStack_128,bStack_1a9,param_2);
        }
        uVar5 = (uint)*(ushort *)(iVar10 + iVar3 + 0x5d0);
      } while (uVar5 != 0);
    }
    puStack_1c8 = puStack_1c8 + 1;
    if (puVar9 == puStack_1c8) {
      return 0;
    }
  } while( true );
}


