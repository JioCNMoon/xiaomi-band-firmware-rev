// FUN_0c4b8830 @ 0xc4b8830  (thumb)

bool FUN_0c4b8830(void)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_140 [44];
  undefined4 uStack_114;
  int iStack_110;
  
  func_0x0c4c8980(auStack_140,0,0x128);
  iVar3 = FUN_0c2237a8(0,auStack_140,0x2cb9ab80);
  if (iVar3 < 0) {
    uVar4 = FUN_0c21e1b4(uStack_114);
    FUN_0c130d20(3,0x2cb9ab88,0x2cb3d264,0x2cd26750,uStack_114,uVar4);
    FUN_0c221d24(auStack_140);
  }
  else {
    uVar5 = *(uint *)(iStack_110 + 8);
    lVar1 = (ulonglong)*(uint *)(iStack_110 + 0x10) * (ulonglong)uVar5;
    uVar9 = (uint)lVar1;
    lVar2 = (ulonglong)*(uint *)(iStack_110 + 0x18) * (ulonglong)uVar5;
    uVar6 = (uint)lVar2;
    uVar8 = *(int *)(iStack_110 + 0xc) * *(uint *)(iStack_110 + 0x10) +
            uVar5 * *(int *)(iStack_110 + 0x14) + (int)((ulonglong)lVar1 >> 0x20);
    uVar7 = uVar9 - uVar6;
    uVar5 = (uVar8 - (*(int *)(iStack_110 + 0xc) * *(uint *)(iStack_110 + 0x18) +
                      uVar5 * *(int *)(iStack_110 + 0x1c) + (int)((ulonglong)lVar2 >> 0x20))) -
            (uint)(uVar9 < uVar6);
    FUN_0c221d24(auStack_140);
    if (uVar5 <= uVar8 && (uint)(uVar9 <= uVar7) <= uVar5 - uVar8) {
      uVar5 = uVar5 + (0xff5fffff < uVar7);
      return uVar5 <= uVar8 && (uint)(uVar9 <= uVar7 + 0xa00000) <= uVar5 - uVar8;
    }
  }
  return false;
}


