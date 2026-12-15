// FUN_0c9d1950 @ 0xc9d1950  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_0c9d1950(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_r12;
  
  if ((param_1 == 0) || (iVar7 = 0x200ecb38, param_1 != 0x200ecb38)) {
    func_0x0cbbadf0(0,0x2ce19ef5,0x2ce1dd1f,param_4,param_4);
    FUN_0ca3dfe4(0x2ce1dd15,0x1035,0x2ce1636e);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  bVar1 = *(byte *)(param_2 + 0x31);
  if (1 < bVar1) {
    func_0x0cbbadf0(0xa90,0x2ce16527,param_3,bVar1,param_4);
    return 0xffffffda;
  }
  if (*(char *)(param_2 + 10) != '\0') {
    func_0x0cbbadf0(0xa90,0x2ce1643e,*(char *)(param_2 + 10),bVar1,param_4);
    return 0xffffffea;
  }
  iVar6 = *piRam200ecc04;
  piVar3 = piRam200ecc04;
  if (-1 < piRam200ecc04[1] << 0x1d) goto LAB_0c9d19aa;
  uVar4 = 0x274;
  do {
    piVar3 = (int *)FUN_0ca3dfe4(0x2ce14262,uVar4,0);
LAB_0c9d19aa:
    if (iVar6 < 1) {
LAB_0c9d19ae:
      FUN_0ca67ca8();
    }
    else {
      iVar5 = *piVar3;
      if (iVar5 == iVar6) {
        bVar2 = (bool)hasExclusiveAccess(piVar3);
        in_r12 = 1;
        if (bVar2) {
          in_r12 = 0;
          *piVar3 = iVar6 + -1;
        }
      }
      if (iVar5 != iVar6 || in_r12 != 0) goto LAB_0c9d19ae;
    }
    uRam200ecbec = *(undefined1 *)(param_2 + 0x30);
    uRam200ecbed = *(undefined1 *)(param_2 + 0x31);
    FUN_0c9d1900();
    iVar6 = *piRam200ecc04;
    param_2 = piRam200ecc04[1] & 4;
    if (param_2 == 0) {
      if (-1 < iVar6) {
        if (iVar6 == 0x7fffffff) {
          return 0;
        }
        ExclusiveAccess(piRam200ecc04);
        iVar5 = *piRam200ecc04;
        if (iVar5 == iVar6) {
          *piRam200ecc04 = iVar6 + 1;
          iVar7 = 0;
        }
        if (iVar5 == iVar6 && iVar7 == 0) {
          return 0;
        }
      }
      FUN_0ca67ffc();
      return 0;
    }
    uVar4 = 0x2a5;
  } while( true );
}


