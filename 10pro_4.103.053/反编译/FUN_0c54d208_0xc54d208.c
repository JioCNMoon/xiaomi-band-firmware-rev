// FUN_0c54d208 @ 0xc54d208  (thumb)

uint FUN_0c54d208(int param_1,uint param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uStack_1b8;
  byte bStack_1aa;
  byte bStack_1a9;
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [260];
  
  iVar2 = iRam2010401c;
  if (param_2 == 0) {
    iVar8 = 0x20e;
  }
  else {
    uVar7 = 0x1505;
    pbVar6 = (byte *)(param_1 + -1);
    do {
      pbVar6 = pbVar6 + 1;
      uVar7 = uVar7 * 0x21 + (uint)*pbVar6;
    } while ((byte *)((param_2 - 1) + param_1) != pbVar6);
    iVar8 = ((uVar7 & 0x1ff) + 2) * 2;
  }
  uStack_1b8 = (uint)*(ushort *)(iVar8 + iRam2010401c);
  if (uStack_1b8 != 0) {
    do {
      iVar8 = (uStack_1b8 - 1) * 0x40;
      puVar9 = (uint *)(iVar8 + 0x5cc + iVar2);
      do {
        while( true ) {
          while( true ) {
            bStack_1aa = 0x7f;
            bStack_1a9 = 0xff;
            uVar7 = *puVar9;
            if ((uVar7 & 1) != 0) break;
            uVar3 = FUN_0c54d0a4(iVar2,uStack_1b8,auStack_1a8,&bStack_1aa,auStack_128,&bStack_1a9);
            DataMemoryBarrier(0x1b);
            if (uVar7 == *puVar9) goto LAB_0c54d302;
          }
          bStack_1aa = *(byte *)(iVar2 + 0x444);
          uVar3 = (uint)bStack_1aa;
          if (uVar3 < 0x80) break;
          DataMemoryBarrier(0x1b);
          if (uVar7 == *puVar9) {
            return 0xffffffea;
          }
        }
        func_0x0c595e30(auStack_1a8,iVar2 + 0x446,uVar3);
        bVar1 = *(byte *)(iVar2 + 0x445);
        bVar5 = bStack_1a9;
        if (bVar1 <= bStack_1a9) {
          bVar5 = bVar1;
        }
        bStack_1a9 = bVar1;
        func_0x0c595e30(auStack_128,uVar3 + iVar2 + 0x446,bVar5);
        uVar3 = 0;
        DataMemoryBarrier(0x1b);
      } while (uVar7 != *puVar9);
LAB_0c54d302:
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      if ((bStack_1aa == param_2) && (iVar4 = FUN_0ca4ed90(auStack_1a8,param_1), iVar4 == 0)) {
        uVar7 = (uint)bStack_1a9;
        if (param_3 != 0) {
          if (uVar7 <= param_4) {
            param_4 = uVar7;
          }
          if (param_4 != 0) {
            func_0x0c595e30(param_3,auStack_128);
          }
        }
        return uVar7;
      }
      uStack_1b8 = (uint)*(ushort *)(iVar8 + iVar2 + 0x5d0);
    } while (uStack_1b8 != 0);
  }
  return 0xfffffffe;
}


