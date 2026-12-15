// FUN_0cb6dfb8 @ 0xcb6dfb8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb6a2d4) */
/* WARNING: Removing unreachable block (ram,0x0cb6a2dc) */
/* WARNING: Removing unreachable block (ram,0x0cb6a2e4) */
/* WARNING: Removing unreachable block (ram,0x0cb6a358) */
/* WARNING: Removing unreachable block (ram,0x0cb6a374) */
/* WARNING: Removing unreachable block (ram,0x0cb6a37a) */
/* WARNING: Removing unreachable block (ram,0x0cb6a2ea) */

void FUN_0cb6dfb8(undefined4 param_1,char *param_2)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  char cVar10;
  byte *pbVar11;
  undefined1 uStack_2d;
  undefined4 auStack_2c [2];
  
  cVar10 = *param_2;
  pbVar8 = (byte *)(param_2 + 2);
  pbVar11 = pbVar8 + (byte)param_2[1];
  if (cVar10 != '\0') {
    pbVar4 = (byte *)(param_2 + 0x1a);
    while (pbVar4 <= pbVar11) {
      auStack_2c[0] = 0x280018;
      uStack_2d = 0xc1;
      if ((*pbVar8 & 0xc) == 0) {
        uVar9 = 3;
        uStack_2d = 0xc3;
      }
      else {
        uVar9 = 4;
      }
      if ((*pbVar8 & 0x60) == 0) {
        FUN_0cb6af28(pbVar4,pbVar8 + pbVar8[0x17] + 0x18,&uStack_2d,auStack_2c);
      }
      uVar3 = auStack_2c[0];
      iVar5 = FUN_0cb6a16c(pbVar8 + 3,pbVar8[2],uStack_2d);
      FUN_0cb69eb8(uVar9,iVar5,0,pbVar8[0xd],0,0);
      *(undefined4 *)(iVar5 + 0x48) = uVar3;
      *(ushort *)(iVar5 + 0x50) = *(ushort *)(iVar5 + 0x50) | 0x20;
      if (((int)((uint)*pbVar8 << 0x1d) < 0) &&
         (iVar7 = FUN_0cb6f230(param_1,iVar5,0xc2), iVar7 == 0)) {
        iVar5 = FUN_0cb6f3a0(param_1,iVar5,0xc2,2);
        *(undefined1 *)(iVar5 + 0x29) = 6;
        FUN_0cb6c110(param_1);
      }
      cVar10 = cVar10 + -1;
      pbVar8 = pbVar8 + pbVar8[0x17] + 0x18;
      if (cVar10 == '\0') break;
      pbVar4 = pbVar8 + 0x18;
    }
  }
  iVar5 = *(int *)(*piRam2014f51c + 8);
  if (iVar5 == 0) {
    return;
  }
  uVar1 = *(ushort *)(iVar5 + 0x50);
  do {
    piVar2 = piRam2014f51c;
    iVar7 = *(int *)(iVar5 + -8);
    if (((uVar1 & 0x20) != 0) && (*(char *)(iVar5 + 0x6a) == '\0')) {
      if (*(int *)(iVar5 + 0x14) == 0) {
        iVar6 = *(int *)(iVar5 + 0x18);
      }
      else {
        if ((int)((uint)*(ushort *)(iVar5 + 0x24) << 0x12) < 0) goto LAB_0cb6a2f6;
        iVar6 = *(int *)(iVar5 + 0x18);
      }
      if (((iVar6 == 0) && (*(char *)(iVar5 + 0x13) == '\0')) &&
         (-1 < (int)((uint)*(ushort *)(iVar5 + 0x24) << 0x13))) {
        *(ushort *)(iVar5 + 0x50) = uVar1 & 0xffdf;
        for (iVar6 = *(int *)(*piVar2 + 0x10); iVar6 != 0; iVar6 = *(int *)(iVar6 + -8)) {
          if (*(int *)(iVar6 + 4) == iVar5) goto LAB_0cb6a2f6;
        }
        FUN_0cb6a1d8();
      }
    }
LAB_0cb6a2f6:
    if (iVar7 == 0) {
      return;
    }
    uVar1 = *(ushort *)(iVar7 + 0x50);
    iVar5 = iVar7;
  } while( true );
}


