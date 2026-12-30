// FUN_0c09d80c @ 0xc09d80c  (thumb)

void FUN_0c09d80c(int param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  short sVar9;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined2 uStack_3c;
  
  uVar2 = *(uint *)(param_1 + 0x70);
  if ((int)((uint)*(byte *)(param_1 + 0xe) << 0x1c) < 0) {
    func_0x0c0c7dd0(uVar2,3,iRam201031c8);
    uVar2 = (uint)*(byte *)(param_1 + 0xe);
    if ((int)(uVar2 << 0x1e) < 0) {
      uRam201031cc = 0;
      uVar2 = (uint)*(byte *)(param_1 + 0xe);
    }
    uVar7 = (uVar2 << 0x1e) >> 0x1f;
    if ((int)(uVar2 << 0x1e) < 0) {
      if ((*(char *)(param_1 + 0xd) == '\x02') && (*(int *)(param_1 + 0x18) != 0)) {
        FUN_0c0ad508();
      }
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xf7;
      return;
    }
    *(byte *)(param_1 + 0xe) = (byte)uVar2 & 0xf7 | (byte)(uVar7 << 3);
    *(uint *)(param_1 + 0x10) = uVar7;
    *(uint *)(param_1 + 0x14) = uVar7;
    uRam201031cc = uVar7;
    *(uint *)(param_1 + 0x70) = uVar7;
    *(uint *)(param_1 + 0x74) = uVar7;
    iVar8 = *(int *)(param_1 + 0x78);
    if ((*(char *)(param_1 + 0xd) == '\x02') && (iVar3 = *(int *)(param_1 + 0x18), iVar3 != 0))
    goto LAB_0c09d948;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x78);
    uRam201031cc = uVar2;
    if ((*(char *)(param_1 + 0xd) == '\x02') && (iVar3 = *(int *)(param_1 + 0x18), iVar3 != 0)) {
LAB_0c09d948:
      FUN_0c0ad508(iVar3);
    }
    if (uRam201031cc != 0) {
      iVar3 = FUN_0c076214(uRam201031cc,0x80);
      if (iVar3 == 0) {
        iVar4 = FUN_0c09d6a8(8,iRam201031c8);
        iVar3 = iRam201031c8;
        if (iVar4 == 0) {
          return;
        }
        if (iVar8 == 0) {
          if ((-1 < (int)((uint)*(byte *)(param_1 + 0xe) << 0x1f)) &&
             (iVar8 = FUN_0c09d6a8(4,iRam201031c8), iVar8 == 0)) {
            return;
          }
          iVar8 = FUN_0c09d6a8(7,iRam201031c8);
          if (iVar8 == 0) {
            return;
          }
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 *)(param_1 + 0x14) = 0;
          *(undefined4 *)(param_1 + 0x70) = 0;
          return;
        }
        func_0x0c0c7dd0(uRam201031cc,10,iRam201031c8);
        uVar2 = (uint)*(byte *)(iVar3 + 0xe);
        if ((int)(uVar2 << 0x1e) < 0) {
          uVar2 = (uint)*(byte *)(iVar3 + 0xe);
          uRam201031cc = 0;
        }
        uVar7 = (uVar2 << 0x1e) >> 0x1f;
        if ((int)(uVar2 << 0x1e) < 0) {
          return;
        }
        *(uint *)(param_1 + 0x10) = uVar7;
        *(uint *)(param_1 + 0x14) = uVar7;
        *(uint *)(param_1 + 0x70) = uVar7;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)(param_1 + 0x70) = 0;
        if (iVar8 == 0) {
          return;
        }
      }
      iVar3 = 0x100;
      sVar9 = 0;
      iStack_80 = 0;
      uStack_7c = 0;
      do {
        sVar1 = func_0x0c0c7f18(iVar8,0,0x6e);
        sVar9 = sVar9 + sVar1;
        iVar4 = func_0x0c0c7f18(iVar8,0,0x6c);
        iVar5 = func_0x0c0c7f18(iVar8,0,0x6d);
        if (iVar4 < 1) {
          iVar4 = 1;
        }
        iVar8 = FUN_0c07c538(iVar8);
        iVar3 = iVar3 * iVar4 * 0x100 >> 0x10;
      } while (iVar8 != 0);
      if (iVar5 < 1) {
        iVar5 = 1;
      }
      iVar8 = iVar3 * iVar5 * 0x100 >> 0x10;
      if (((sVar9 != 0) || (iVar8 != 0x100)) || (iVar3 != 0x100)) {
        iVar8 = (int)(short)(0x10000 / iVar8);
        iVar3 = (int)(short)(0x10000 / iVar3);
        FUN_0c0a7ec4(param_1 + 0x60,(int)-sVar9,iVar3,iVar8,&iStack_80,0);
        FUN_0c0a7ec4(param_1 + 0x68,(int)-sVar9,iVar3,iVar8,&iStack_80,0);
      }
      goto LAB_0c09d924;
    }
  }
  if (iVar8 == 0) {
    return;
  }
LAB_0c09d924:
  iVar8 = *(int *)(param_1 + 200);
  if (iVar8 == 0) {
    FUN_0c0a7118(&iStack_80);
    uStack_58 = 0x80000000;
    uStack_3c = 0xffff;
    uStack_70 = 0x1c05021d;
    uStack_6c = 0x1c05021d;
    uStack_50 = 0x400;
    uStack_54 = 0x400;
    uStack_7c = 0x1c050239;
    iStack_80 = param_1;
    iStack_5c = iVar8;
    uVar6 = hYh(&iStack_80);
    *(undefined4 *)(param_1 + 200) = uVar6;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xe) << 0x1e) < 0) {
    uRam201031cc = 0;
  }
  return;
}


