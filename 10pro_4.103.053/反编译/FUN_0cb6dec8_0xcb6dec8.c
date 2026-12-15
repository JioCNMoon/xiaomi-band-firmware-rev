// FUN_0cb6dec8 @ 0xcb6dec8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb6a2d4) */
/* WARNING: Removing unreachable block (ram,0x0cb6a2dc) */
/* WARNING: Removing unreachable block (ram,0x0cb6a2e4) */
/* WARNING: Removing unreachable block (ram,0x0cb6a358) */
/* WARNING: Removing unreachable block (ram,0x0cb6a374) */
/* WARNING: Removing unreachable block (ram,0x0cb6a37a) */
/* WARNING: Removing unreachable block (ram,0x0cb6a2ea) */

void FUN_0cb6dec8(undefined4 param_1,char *param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char cVar7;
  char cVar8;
  char *pcVar9;
  undefined1 uStack_2d;
  undefined4 auStack_2c [2];
  
  cVar7 = *param_2;
  pcVar6 = param_2 + 2;
  pcVar9 = pcVar6 + (byte)param_2[1];
  if (cVar7 != '\0') {
    param_2 = param_2 + 0xc;
    do {
      if (pcVar9 < param_2) break;
      cVar8 = *pcVar6;
      uStack_2d = 0xc1;
      auStack_2c[0] = 0x280018;
      if (cVar8 == '\x01') {
        cVar8 = '\x04';
      }
      else if (cVar8 != '\x04') {
        cVar8 = '\x03';
        uStack_2d = 0xc3;
      }
      FUN_0cb6af28(pcVar6 + 9,pcVar6 + (byte)pcVar6[8] + 9,&uStack_2d,auStack_2c);
      iVar3 = FUN_0cb6a16c(pcVar6 + 2,pcVar6[1],uStack_2d);
      FUN_0cb69eb8(cVar8,iVar3,0,pcVar6[(byte)pcVar6[8] + 9],pcVar6 + 9,(uint)(byte)pcVar6[8]);
      *(ushort *)(iVar3 + 0x50) = *(ushort *)(iVar3 + 0x50) | 0x20;
      *(undefined4 *)(iVar3 + 0x48) = auStack_2c[0];
      if ((*pcVar6 == '\x01') && (iVar5 = FUN_0cb6f230(param_1,iVar3,0xc2), iVar5 == 0)) {
        iVar3 = FUN_0cb6f3a0(param_1,iVar3,0xc2,2);
        *(undefined1 *)(iVar3 + 0x29) = 6;
        FUN_0cb6c110(param_1);
      }
      cVar7 = cVar7 + -1;
      pcVar6 = pcVar6 + (byte)pcVar6[8] + 10;
      param_2 = pcVar6 + 10;
    } while (cVar7 != '\0');
  }
  iVar3 = *(int *)(*piRam2014f51c + 8);
  if (iVar3 == 0) {
    return;
  }
  uVar1 = *(ushort *)(iVar3 + 0x50);
  do {
    piVar2 = piRam2014f51c;
    iVar5 = *(int *)(iVar3 + -8);
    if (((uVar1 & 0x20) != 0) && (*(char *)(iVar3 + 0x6a) == '\0')) {
      if (*(int *)(iVar3 + 0x14) == 0) {
        iVar4 = *(int *)(iVar3 + 0x18);
      }
      else {
        if ((int)((uint)*(ushort *)(iVar3 + 0x24) << 0x12) < 0) goto LAB_0cb6a2f6;
        iVar4 = *(int *)(iVar3 + 0x18);
      }
      if (((iVar4 == 0) && (*(char *)(iVar3 + 0x13) == '\0')) &&
         (-1 < (int)((uint)*(ushort *)(iVar3 + 0x24) << 0x13))) {
        *(ushort *)(iVar3 + 0x50) = uVar1 & 0xffdf;
        for (iVar4 = *(int *)(*piVar2 + 0x10); iVar4 != 0; iVar4 = *(int *)(iVar4 + -8)) {
          if (*(int *)(iVar4 + 4) == iVar3) goto LAB_0cb6a2f6;
        }
        FUN_0cb6a1d8();
      }
    }
LAB_0cb6a2f6:
    if (iVar5 == 0) {
      return;
    }
    uVar1 = *(ushort *)(iVar5 + 0x50);
    iVar3 = iVar5;
  } while( true );
}


