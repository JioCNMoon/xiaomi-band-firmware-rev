// FUN_0c9faf28 @ 0xc9faf28  (thumb)

int FUN_0c9faf28(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [32];
  
  piVar6 = (int *)0x200b8060;
  piVar4 = *(int **)(iRam200b8060 + 0x34);
  bVar7 = piRam200ee4d0 == (int *)0x7fffffff;
  piVar3 = piRam200ee4d0;
  do {
    piRam200ee4d0 = piVar3;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(0x200ee4d0), bVar7)) {
      piRam200ee4d0 = piVar4;
    }
    if (!bVar7) goto LAB_0c9fb05a;
    do {
      piVar6 = (int *)(uint)bRam200ee4e0;
      while( true ) {
        iVar2 = (((uint)((int)piVar6 << 0x13) >> 0x18) + 4) * 4;
        uVar1 = *(uint *)(iVar2 + 0x200ee4d4);
        if (piVar6 < (int *)0x20) {
          piVar3 = (int *)((int)piVar6 + 1);
        }
        uVar5 = 1 << ((uint)piVar6 & 0x1f);
        if (piVar6 < (int *)0x20) {
          piVar3 = (int *)((uint)piVar3 & 0xff);
        }
        else {
          piVar3 = (int *)0x0;
        }
        if ((uVar1 & uVar5) == 0) break;
        piVar6 = piVar3;
        if ((int *)(uint)bRam200ee4e0 == piVar3) {
          ExclusiveAccess(0x200ee4d0);
          bVar7 = piRam200ee4d0 != (int *)((uint)piRam200ee4d0 & 0x7fffffff);
          if (!bVar7) {
            piRam200ee4d0 = (int *)0x7fffffff;
            uVar1 = 0;
          }
          if (bVar7 || uVar1 != 0) {
            FUN_0ca67ffc(0x200ee4d0);
          }
          return -0xc;
        }
      }
      uVar1 = uVar1 | uVar5;
      bRam200ee4e0 = (byte)piVar3;
      *(uint *)(iVar2 + 0x200ee4d4) = uVar1;
      ExclusiveAccess(0x200ee4d0);
      bVar7 = piRam200ee4d0 != (int *)((uint)piRam200ee4d0 & 0x7fffffff);
      if (!bVar7) {
        piRam200ee4d0 = (int *)0x7fffffff;
        uVar1 = 0;
      }
      if (bVar7 || uVar1 != 0) {
        FUN_0ca67ffc(0x200ee4d0);
      }
      iVar2 = FUN_0c9fad3c(piVar6,1);
      if (iVar2 < 0) {
        FUN_0c9fae80(piVar6);
        return iVar2;
      }
      FUN_0ca46938(auStack_38,0x20,0x2ccf7d94,piVar6);
      iVar2 = FUN_0ca28204(auStack_58,auStack_38,0x403);
      if (iVar2 < 0) {
LAB_0c9fb038:
        FUN_0ca3dfe4(0x2ccf7dc4,0xd2,0);
LAB_0c9fb042:
        iVar2 = FUN_0ca3dfe4(0x2ccf7dc4,0xd4,0);
      }
      else {
        iVar2 = FUN_0ca26674(auStack_58,param_1);
        if (iVar2 < 0) goto LAB_0c9fb042;
        iVar2 = FUN_0ca265b8(auStack_58);
        if (iVar2 < 0) {
          FUN_0ca3dfe4(0x2ccf7dc4,0xd6,0);
          goto LAB_0c9fb038;
        }
        iVar2 = FUN_0c9ffc50(auStack_38);
        if (-1 < iVar2) {
          return 0;
        }
      }
      if (iVar2 == -0x10) {
        return 0;
      }
      FUN_0ca3dfe4(0x2ccf7dc4,0xde,0);
LAB_0c9fb05a:
      uVar8 = FUN_0ca67ca8(0x200ee4d0);
      piVar3 = (int *)((ulonglong)uVar8 >> 0x20);
      iVar2 = (int)uVar8;
    } while (-1 < iVar2);
    if ((iVar2 != -4) && (iVar2 != -0x7d)) {
      return iVar2;
    }
    piVar4 = *(int **)(*piVar6 + 0x34);
    bVar7 = piRam200ee4d0 == (int *)0x7fffffff;
    piVar3 = piRam200ee4d0;
  } while( true );
}


