// FUN_0c8c67f0 @ 0xc8c67f0  (thumb)

/* WARNING: Possible PIC construction at 0x0c8c69ce: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8acb88: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8c69d2) */
/* WARNING: Removing unreachable block (ram,0x0c8c69dc) */
/* WARNING: Removing unreachable block (ram,0x0c8aca54) */
/* WARNING: Removing unreachable block (ram,0x0c8acbd2) */
/* WARNING: Removing unreachable block (ram,0x0c8aca5e) */
/* WARNING: Removing unreachable block (ram,0x0c8acb88) */
/* WARNING: Removing unreachable block (ram,0x0c8aca7a) */
/* WARNING: Removing unreachable block (ram,0x0c8acbb0) */
/* WARNING: Removing unreachable block (ram,0x0c8aca86) */
/* WARNING: Removing unreachable block (ram,0x0c8acb8c) */
/* WARNING: Removing unreachable block (ram,0x0c8acb90) */
/* WARNING: Removing unreachable block (ram,0x0c8acba0) */
/* WARNING: Removing unreachable block (ram,0x0c8acbbc) */
/* WARNING: Removing unreachable block (ram,0x0c8ac5d0) */
/* WARNING: Removing unreachable block (ram,0x0c8ac5ea) */
/* WARNING: Removing unreachable block (ram,0x0c8abef4) */
/* WARNING: Removing unreachable block (ram,0x0c8abf8c) */
/* WARNING: Removing unreachable block (ram,0x0c8abf00) */
/* WARNING: Removing unreachable block (ram,0x0c8abf18) */
/* WARNING: Removing unreachable block (ram,0x0c8abf1a) */
/* WARNING: Removing unreachable block (ram,0x0c8abf1e) */
/* WARNING: Removing unreachable block (ram,0x0c8abf22) */
/* WARNING: Removing unreachable block (ram,0x0c8abf2e) */
/* WARNING: Removing unreachable block (ram,0x0c8abf2a) */
/* WARNING: Removing unreachable block (ram,0x0c8abf6e) */
/* WARNING: Removing unreachable block (ram,0x0c8abf36) */
/* WARNING: Removing unreachable block (ram,0x0c8abf9e) */
/* WARNING: Removing unreachable block (ram,0x0c8abf40) */
/* WARNING: Removing unreachable block (ram,0x0c8abfb0) */
/* WARNING: Removing unreachable block (ram,0x0c8abf84) */
/* WARNING: Removing unreachable block (ram,0x0c8abf56) */
/* WARNING: Removing unreachable block (ram,0x0c8ac5e4) */
/* WARNING: Removing unreachable block (ram,0x0c8acba8) */
/* WARNING: Removing unreachable block (ram,0x0c8cac3a) */

void FUN_0c8c67f0(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  iVar2 = func_0x0c596998(param_2);
  iVar3 = func_0x0c5971f8(param_2);
  puVar4 = (ushort *)func_0x0c596908(param_2);
  if (iVar2 == iRam200eb368) {
    if (iVar2 != iRam200eb36c) {
LAB_0c8c68aa:
      if (puVar4 == (ushort *)0x0) {
        return;
      }
      if (*(int *)(puVar4 + 4) != *(int *)(iVar3 + 0x48)) {
        return;
      }
      if ((*(int *)(puVar4 + 6) == *(int *)(iVar3 + 0x4c)) &&
         (*(int *)(puVar4 + 2) == *(int *)(iVar3 + 0x44))) {
        return;
      }
      if ((char)*puVar4 == '\0') {
        iVar2 = FUN_0c8c6650(iVar3,puVar4);
        if (iVar2 == 0) {
          return;
        }
        iVar2 = FUN_0c8cac08(*(undefined4 *)(iVar3 + 0x34));
      }
      else {
        iVar2 = 0;
      }
      if (*(int *)(iVar3 + 0x34) != 0) {
        func_0x0c597748();
        *(undefined4 *)(iVar3 + 0x34) = 0;
      }
      iVar5 = FUN_0c8c66f0(iVar3,puVar4);
      *(int *)(iVar3 + 0x34) = iVar5;
      uVar10 = *(undefined4 *)puVar4;
      uVar7 = *(undefined4 *)(puVar4 + 4);
      uVar8 = *(undefined4 *)(puVar4 + 6);
      *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(puVar4 + 2);
      *(undefined4 *)(iVar3 + 0x40) = uVar10;
      *(undefined4 *)(iVar3 + 0x48) = uVar7;
      *(undefined4 *)(iVar3 + 0x4c) = uVar8;
      if (*(char *)(iVar3 + 0x6d) == '\0') {
        return;
      }
      if (iVar2 == 0) {
        return;
      }
      iVar3 = *(int *)(iVar5 + 0x5c);
      if (iVar3 == 0) {
        return;
      }
      goto SUB_0c5964b8;
    }
  }
  else if (iVar2 != iRam200eb36c) {
    if (((iVar2 != iRam200eb374) && (iVar2 != iRam200eb360)) && (iVar2 != iRam200eb33c)) {
      iVar5 = func_0x0c595ce0(0x2cdfe968,param_2);
      if (iVar5 != 1) {
        return;
      }
      if (iVar2 == iRam200eb36c) goto LAB_0c8c688c;
      if (iVar2 == iRam200eb368) goto LAB_0c8c68aa;
    }
    if (iVar2 == iRam200eb374) {
      uVar1 = *puVar4;
      if ((uint)*(ushort *)(iVar3 + 0x50) != (uint)uVar1) {
        *(ushort *)(iVar3 + 0x50) = uVar1;
        func_0x0c5974f0(iVar3);
        uVar7 = func_0x0c5967c8(iVar3);
        uVar8 = func_0x0c597850(iVar3);
        uVar10 = FixedToFP((uint)uVar1,0x20,0x20,8,0,0);
        uVar11 = FUN_0ca9d35c(uVar10);
        uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar12 = FUN_0ca9d338(uVar7);
        uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,uVar10);
        uVar13 = FUN_0ca9d338(uVar8);
        FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar11,uVar10);
        iVar2 = FUN_0ca9d96c();
        iVar5 = FUN_0ca9d96c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
SUB_0c595e38:
        (*(code *)0x1c02ac45)(iVar3,iVar5,iVar2);
        return;
      }
    }
    else if (iVar2 == iRam200eb364) {
      if ((*(int *)(iVar3 + 0x34) != 0) && (*(char *)(iVar3 + 0x40) != '\0')) {
        if (puVar4 != (ushort *)0x0) {
          puVar4 = (ushort *)0x1;
        }
        puVar6 = (ushort *)FUN_0c8acc78();
        if (puVar6 != puVar4) {
          iVar3 = *(int *)(iVar3 + 0x34);
          puVar6 = (ushort *)FUN_0c8ac378();
          if ((puVar6 != puVar4) &&
             (FUN_0c8ac068(iVar3,puVar4), (int)((uint)*(byte *)(iVar3 + 0x48) << 0x1f) < 0)) {
            if (puVar4 == (ushort *)0x0) {
              func_0x0c596708(iVar3,0);
              *(byte *)(iVar3 + 0x3d) = *(byte *)(iVar3 + 0x3d) & 0xfc | 3;
              return;
            }
            func_0x0c596708(iVar3,0xff,0);
            *(byte *)(iVar3 + 0x3d) = *(byte *)(iVar3 + 0x3d) & 0xfe;
            return;
          }
          return;
        }
      }
    }
    else {
      if (iVar2 == iRam200eb360) {
        uVar9 = *(uint *)(param_2 + 0x10);
        iVar5 = *(int *)(*(int *)(iVar3 + 0x3c) + 0x18);
        iVar2 = iVar5;
        if (iVar5 != 0) {
          if (uVar9 < *(uint *)(*(int *)(iVar3 + 0x3c) + 0x14)) {
            iVar2 = iVar5 + uVar9 * 8;
            iVar5 = *(int *)(iVar5 + uVar9 * 8);
            iVar2 = *(int *)(iVar2 + 4);
          }
          else {
            iVar5 = 0;
            iVar2 = iVar5;
          }
        }
        goto SUB_0c595e38;
      }
      if (iVar2 == iRam200eb33c) {
        if (puVar4 != (ushort *)0x0) {
          puVar4 = (ushort *)0x1;
        }
        *(char *)(iVar3 + 0x6d) = (char)puVar4;
      }
    }
    return;
  }
LAB_0c8c688c:
  if (*(char *)(iVar3 + 0x40) == '\0') {
    if ((uint)*(byte *)(*(int *)(iVar3 + 0x3c) + 8) == ((uint)puVar4 & 0xff)) goto SUB_0c596cf0;
  }
  else if (((uint)puVar4 & 0xff) == 4) {
SUB_0c596cf0:
    (*(code *)0x1c029299)(iVar3,1);
    return;
  }
SUB_0c5964b8:
  (*(code *)0x1c029345)(iVar3,1);
  return;
}


