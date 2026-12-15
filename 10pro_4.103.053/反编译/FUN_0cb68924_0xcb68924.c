// FUN_0cb68924 @ 0xcb68924  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb6a2d4) */
/* WARNING: Removing unreachable block (ram,0x0cb6a2dc) */
/* WARNING: Removing unreachable block (ram,0x0cb6a2e4) */
/* WARNING: Removing unreachable block (ram,0x0cb6a358) */
/* WARNING: Removing unreachable block (ram,0x0cb6a374) */
/* WARNING: Removing unreachable block (ram,0x0cb6a37a) */
/* WARNING: Removing unreachable block (ram,0x0cb6a2ea) */

void FUN_0cb68924(undefined4 param_1)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_0cb62870(param_1,0x401,0x103);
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


