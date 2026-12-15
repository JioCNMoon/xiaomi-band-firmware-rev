// FUN_0c96a3bc @ 0xc96a3bc  (thumb)

void FUN_0c96a3bc(int param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  FUN_0ca61a5c(2,&uStack_28);
  uVar5 = uStack_28 * 0x3e01;
  iVar2 = iStack_24 +
          ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
  uVar3 = iStack_20 / 1000;
  FUN_0c969f80(param_1,uVar5,uStack_28 * 1000000 + uVar3,
               iStack_24 +
               (((iVar2 * 0x40 | uVar5 >> 0x1a) - iVar2) - (uint)(uStack_28 * 0xf8040 < uVar5)) +
               (uint)CARRY4(uStack_28 * 999999,uStack_28) +
               ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar3));
  if ((*(char *)(param_1 + 0x58) == '\0') && (*(char *)(param_1 + 0xd8) == '\0')) {
    *(undefined1 *)(param_1 + 0x18) = 0;
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x1c);
  if (uVar5 == 0) {
    uVar3 = 30000;
    uVar5 = 0;
  }
  else {
    uVar3 = ((uVar5 & 0xfffff) + (uVar5 >> 0x14)) % 0x19;
    uVar4 = uVar5 - uVar3;
    lVar1 = (ulonglong)uVar4 * 0xc28f5c29;
    uVar5 = (uint)(uVar5 < uVar3) * 0x3d70a3d7 + uVar4 * -0x70a3d70b +
            (int)((ulonglong)lVar1 >> 0x20);
    uVar3 = (uint)lVar1 >> 2 | uVar5 * 0x40000000;
    uVar5 = uVar5 >> 2;
  }
  FUN_0ca6c144(0,param_1,0xc96a3bd,param_1,uVar3,uVar5);
  return;
}


