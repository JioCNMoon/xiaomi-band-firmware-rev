// FUN_0c54d850 @ 0xc54d850  (thumb)

uint FUN_0c54d850(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  byte *pbVar8;
  int iVar9;
  uint *puVar10;
  uint uStack_1b8;
  byte bStack_1aa;
  byte bStack_1a9;
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [272];
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  iVar5 = func_0x0c5975d8();
  if (iVar5 + 1U < 0x80) {
    uVar6 = FUN_0c54ce98();
    iVar2 = iRam2010401c;
    if (-1 < (int)uVar6) {
      if (iVar5 == -1) {
        iVar9 = 0x20e;
      }
      else {
        uVar6 = 0x1505;
        pbVar8 = (byte *)(param_1 + -1);
        do {
          pbVar8 = pbVar8 + 1;
          uVar6 = uVar6 * 0x21 + (uint)*pbVar8;
        } while ((byte *)(iVar5 + param_1) != pbVar8);
        iVar9 = ((uVar6 & 0x1ff) + 2) * 2;
      }
      uStack_1b8 = (uint)*(ushort *)(iVar9 + iRam2010401c);
      if (uStack_1b8 != 0) {
        do {
          iVar9 = (uStack_1b8 - 1) * 0x40;
          puVar10 = (uint *)(iVar9 + 0x5cc + iVar2);
          do {
            while( true ) {
              while( true ) {
                bStack_1aa = 0x7f;
                bStack_1a9 = 0xff;
                uVar6 = *puVar10;
                if ((uVar6 & 1) != 0) break;
                uVar3 = FUN_0c54d0a4(iVar2,uStack_1b8,auStack_1a8,&bStack_1aa,auStack_128,
                                     &bStack_1a9);
                DataMemoryBarrier(0x1b);
                if (uVar6 == *puVar10) goto LAB_0c54d302;
              }
              bStack_1aa = *(byte *)(iVar2 + 0x444);
              uVar3 = (uint)bStack_1aa;
              if (uVar3 < 0x80) break;
              DataMemoryBarrier(0x1b);
              if (uVar6 == *puVar10) {
                return 0xffffffea;
              }
            }
            func_0x0c595e30(auStack_1a8,iVar2 + 0x446,uVar3);
            bVar1 = *(byte *)(iVar2 + 0x445);
            bVar7 = bStack_1a9;
            if (bVar1 <= bStack_1a9) {
              bVar7 = bVar1;
            }
            bStack_1a9 = bVar1;
            func_0x0c595e30(auStack_128,uVar3 + iVar2 + 0x446,bVar7);
            uVar3 = 0;
            DataMemoryBarrier(0x1b);
          } while (uVar6 != *puVar10);
LAB_0c54d302:
          if ((int)uVar3 < 0) {
            return uVar3;
          }
          if (((uint)bStack_1aa == iVar5 + 1U) &&
             (iVar4 = FUN_0ca4ed90(auStack_1a8,param_1), iVar4 == 0)) {
            uVar6 = (uint)bStack_1a9;
            if (param_2 != 0) {
              if (uVar6 <= param_3) {
                param_3 = uVar6;
              }
              if (param_3 != 0) {
                func_0x0c595e30(param_2,auStack_128);
              }
            }
            return uVar6;
          }
          uStack_1b8 = (uint)*(ushort *)(iVar9 + iVar2 + 0x5d0);
        } while (uStack_1b8 != 0);
      }
      return 0xfffffffe;
    }
  }
  else {
    uVar6 = 0xffffffea;
  }
  return uVar6;
}


