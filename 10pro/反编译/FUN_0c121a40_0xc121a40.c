// FUN_0c121a40 @ 0xc121a40  (thumb)

void FUN_0c121a40(int param_1)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  uint uVar7;
  
  psVar5 = (short *)0x200eeff8;
  do {
    while (psVar5[1] < 1) {
LAB_0c121a9e:
      psVar5 = psVar5 + 2;
      if (psVar5 == (short *)0x200ef188) {
        return;
      }
    }
    iVar4 = (int)*psVar5;
    if ((-1 < iVar4) && (iVar4 < 100)) {
      uVar1 = *(ushort *)(iVar4 * 0x10 + 0x200ef18a);
      iVar3 = iVar4 * 0x10;
      if ((0 < (int)((uint)uVar1 << 0x14) >> 0x16) &&
         ((uint)(*(int *)(iVar3 + 0x200ef188) << 0xe) >> 0x14 < 100)) {
        iVar6 = *(int *)(((*(int *)(iVar3 + 0x200ef188) << 0xe) >> 0x14) * 8 + 0x200ef7cc);
        psVar5[0] = 0;
        psVar5[1] = 0;
        if (((0 < (int)((uint)uVar1 << 0x14) >> 0x16) && (iVar6 != 0)) &&
           (*(int *)(iVar6 + 8) == param_1)) {
          *(ushort *)(iVar4 * 0x10 + 0x200ef18a) = uVar1 & 0xf003;
          uVar7 = (*(int *)(iVar3 + 0x200ef188) << 0xe) >> 0x14;
          if ((uVar7 < 100) &&
             (iVar4 = *(int *)(uVar7 * 8 + 0x200ef7c8) + -1,
             *(int *)(uVar7 * 8 + 0x200ef7c8) = iVar4, iVar4 < 1)) {
            pbVar2 = *(byte **)(uVar7 * 8 + 0x200ef7cc);
            pbVar2[0x74] = 0;
            pbVar2[0x75] = 0;
            pbVar2[0x76] = 0;
            pbVar2[0x77] = 0;
            *(undefined4 *)(uVar7 * 8 + 0x200ef7cc) = 0;
            if ((int)((uint)*pbVar2 << 0x1d) < 0) {
              q2J();
            }
            *(undefined4 *)(uVar7 * 8 + 0x200ef7c8) = 0;
          }
          *(uint *)(iVar3 + 0x200ef188) = *(uint *)(iVar3 + 0x200ef188) & 0xfffc003f | 0x3ffc0;
        }
        goto LAB_0c121a9e;
      }
    }
    psVar5[0] = 0;
    psVar5[1] = 0;
    psVar5 = psVar5 + 2;
    if (psVar5 == (short *)0x200ef188) {
      return;
    }
  } while( true );
}


