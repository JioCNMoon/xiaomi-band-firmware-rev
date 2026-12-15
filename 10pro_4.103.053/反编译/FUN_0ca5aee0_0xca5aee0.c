// FUN_0ca5aee0 @ 0xca5aee0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca2865c) */
/* WARNING: Removing unreachable block (ram,0x0ca28660) */
/* WARNING: Removing unreachable block (ram,0x0ca28672) */
/* WARNING: Removing unreachable block (ram,0x0ca28676) */
/* WARNING: Removing unreachable block (ram,0x0ca28680) */
/* WARNING: Removing unreachable block (ram,0x0ca28686) */
/* WARNING: Type propagation algorithm not settling */

int FUN_0ca5aee0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  uint *puVar5;
  int unaff_r6;
  undefined4 *puVar6;
  uint uVar7;
  bool bVar8;
  
  iVar4 = *(int *)(param_1 + 4);
  if (*(char *)(iVar4 + 0x35) == '\x02') {
LAB_0ca5af18:
    iVar1 = 0x38;
  }
  else {
    if (*(char *)(iVar4 + 0x37) == '\x02') {
      puVar6 = *(undefined4 **)(param_2 + 0x14);
      puVar5 = (uint *)(iVar4 + 0x100);
      uVar7 = *(uint *)(iRam200b8060 + 0x34);
      uVar3 = *puVar5;
      bVar8 = uVar3 == 0x7fffffff;
      if (!bVar8) goto LAB_0ca5af9c;
      while( true ) {
        bVar8 = (bool)hasExclusiveAccess(puVar5);
        if (bVar8) {
          *puVar5 = uVar7;
        }
LAB_0ca5af9c:
        if (bVar8) break;
        while( true ) {
          uVar3 = FUN_0ca67ca8(puVar5);
          if ((-1 < (int)uVar3) || ((uVar3 != 0xfffffffc && (uVar3 != 0xffffff83))))
          goto LAB_0ca5af9e;
          uVar7 = *(uint *)(iRam200b8060 + 0x34);
          uVar3 = *puVar5;
          if (uVar3 == 0x7fffffff) break;
          if (uVar3 == 0x7fffffff) goto LAB_0ca5af9e;
        }
      }
LAB_0ca5af9e:
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0;
        *(undefined4 *)(param_2 + 0x14) = 0;
      }
      ExclusiveAccess(puVar5);
      bVar8 = *puVar5 == (*puVar5 & 0x7fffffff);
      if (bVar8) {
        *puVar5 = 0x7fffffff;
        uVar3 = 0;
      }
      if (!bVar8 || uVar3 != 0) {
        FUN_0ca67ffc(puVar5);
      }
      return 0;
    }
    if (*(char *)(iVar4 + 0x37) == '\x05') {
      return 0;
    }
    uVar3 = *(uint *)(param_2 + 4) & 5;
    if (uVar3 != 4) {
      if (uVar3 == 5) {
        puVar6 = *(undefined4 **)(param_2 + 0x14);
        if (puVar6 != (undefined4 *)0x0) {
          iVar1 = FUN_0ca285f4(iVar4 + 0x38,puVar6,0);
          iVar4 = FUN_0ca285f4(iVar4 + 0x58,puVar6 + 6,0);
          uVar7 = puVar6[2];
          uVar3 = puVar6[8];
          *(undefined4 *)(param_2 + 0x14) = 0;
          if (-1 < iVar4) {
            iVar4 = iVar1;
          }
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | uVar3 | uVar7;
          *puVar6 = 0;
          return iVar4;
        }
        return 0;
      }
      if (uVar3 != 1) {
        return 0;
      }
      if (*(int *)(param_2 + 0x14) == 0) {
        return 0;
      }
      goto LAB_0ca5af18;
    }
    if (*(int *)(param_2 + 0x14) == 0) {
      return 0;
    }
    iVar1 = 0x58;
  }
  if (iVar4 + iVar1 == 0) {
    FUN_0ca3dfe4(0x2ccf9f60,0x142,0,param_4);
  }
  else {
    unaff_r6 = *(int *)(iVar4 + iVar1 + 0x10);
    if (unaff_r6 == 0) {
      if (param_2 == 0) {
        return 0;
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffffb | 0x18;
      if (*(code **)(param_2 + 0x10) == (code *)0x0) {
        return 0;
      }
      (**(code **)(param_2 + 0x10))(param_2);
      return 0;
    }
    uVar3 = (uint)*(ushort *)(unaff_r6 + 0x10);
    unaff_r5 = 0;
    uVar7 = uVar3 & 0xf;
    if ((int)((0x622U >> uVar7) << 0x1f) < 0) {
      if (*(int *)(unaff_r6 + 0x14) == 0) goto joined_r0x0ca28656;
      pcVar2 = *(code **)(*(int *)(unaff_r6 + 0x14) + 0x1c);
    }
    else {
      if (uVar7 != 3) {
        if ((uVar3 & 0xe) == 2) {
          return 0;
        }
        if (uVar7 == 7) {
          return 0;
        }
        return -0x26;
      }
      if (*(int *)(unaff_r6 + 0x14) == 0) goto joined_r0x0ca28656;
      pcVar2 = *(code **)(*(int *)(unaff_r6 + 0x14) + 0x1c);
    }
    if (pcVar2 == (code *)0x0) {
joined_r0x0ca28656:
      if ((uVar3 & 0xe) == 2) {
        return 0;
      }
      return -0x26;
    }
    unaff_r4 = (*pcVar2)();
    if (-1 < unaff_r4) {
      return unaff_r4;
    }
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf9f80,0x2ce2733c,*(undefined4 *)(*(int *)(unaff_r6 + 0x14) + 0x1c),
               unaff_r5,unaff_r4);
  return unaff_r4;
}


