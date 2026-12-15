// FUN_0cb6b950 @ 0xcb6b950  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb73230) */
/* WARNING: Removing unreachable block (ram,0x0cb73236) */
/* WARNING: Removing unreachable block (ram,0x0cb73238) */
/* WARNING: Removing unreachable block (ram,0x0cb7323a) */
/* WARNING: Removing unreachable block (ram,0x0cb73256) */

int FUN_0cb6b950(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 in_r3;
  
  iVar2 = FUN_0cb698cc(0);
  iVar4 = FUN_0cb69e58(1);
  bVar1 = *(byte *)(iVar4 + 0x4e) & *(byte *)(iVar2 + 0x148);
  if ((bVar1 & 1) == 0) {
    if ((bVar1 & 2) == 0) {
      FUN_0cb5f1e4(0x2cd72918);
      iVar3 = FUN_0cb6f230(iVar2,iVar4,bVar1);
      if (iVar3 != 0) goto LAB_0cb731f6;
      iVar3 = FUN_0cb6f3a0(iVar2,iVar4,bVar1,3,in_r3);
      if (bVar1 != 1) goto LAB_0cb732fe;
    }
    else {
      iVar3 = FUN_0cb6f230(iVar2,iVar4,1);
      if (iVar3 != 0) goto LAB_0cb731f6;
      iVar3 = FUN_0cb6f3a0(iVar2,iVar4,1,3,in_r3);
    }
    FUN_0cb6f4bc(iVar3);
  }
  else {
    iVar3 = FUN_0cb6f230(iVar2,iVar4,0xc2);
    if (iVar3 != 0) goto LAB_0cb731f6;
    iVar3 = FUN_0cb6f3a0(iVar2,iVar4,0xc2,3,in_r3);
LAB_0cb732fe:
    *(undefined1 *)(iVar3 + 0x29) = 6;
    FUN_0cb6c110(iVar2);
  }
LAB_0cb731f6:
  FUN_0cb60338(iVar3 + 0x20);
  *(char *)(iVar3 + 0x28) = *(char *)(iVar3 + 0x28) + '\x01';
  if (*(char *)(iVar3 + 0x29) == -0x7d) {
    FUN_0cb6f2e8(iVar3,3);
    FUN_0cb66ef0(iVar3,0x2cd72938);
    return iVar3;
  }
  FUN_0cb66ef0(iVar3,0x2cd72938);
  return iVar3;
}


