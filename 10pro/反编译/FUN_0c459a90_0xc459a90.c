// FUN_0c459a90 @ 0xc459a90  (thumb)

undefined4 FUN_0c459a90(uint *param_1,uint *param_2)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_140 [44];
  undefined4 uStack_114;
  int iStack_110;
  
  if ((param_1 == (uint *)0x0) || (param_2 == (uint *)0x0)) {
    FUN_0c130d20(3,0x2cb9ab6c,0x2cb9886c,0x2cd2077c);
  }
  else {
    func_0x0c4c8980(auStack_140,0,0x128);
    iVar2 = FUN_0c2237a8(0,auStack_140,0x2cb9ab80);
    if (-1 < iVar2) {
      uVar4 = *(uint *)(iStack_110 + 8);
      iVar2 = *(int *)(iStack_110 + 0xc);
      uVar8 = *(uint *)(iStack_110 + 0x10);
      iVar7 = *(int *)(iStack_110 + 0x14);
      lVar1 = (ulonglong)uVar8 * (ulonglong)uVar4;
      *param_1 = (uint)lVar1;
      param_1[1] = uVar4 * iVar7 + uVar8 * iVar2 + (int)((ulonglong)lVar1 >> 0x20);
      lVar1 = (ulonglong)*(uint *)(iStack_110 + 0x18) * (ulonglong)*(uint *)(iStack_110 + 8);
      uVar8 = (uint)lVar1;
      uVar6 = *(uint *)(iStack_110 + 8) * *(int *)(iStack_110 + 0x1c) +
              *(uint *)(iStack_110 + 0x18) * *(int *)(iStack_110 + 0xc) +
              (int)((ulonglong)lVar1 >> 0x20);
      *param_2 = uVar8;
      param_2[1] = uVar6;
      uVar4 = *param_1;
      uVar5 = param_1[1];
      *param_2 = uVar4 - uVar8;
      param_2[1] = (uVar5 - uVar6) - (uint)(uVar4 < uVar8);
      FUN_0c221d24(auStack_140);
      return 1;
    }
    uVar3 = FUN_0c21e1b4(uStack_114);
    FUN_0c130d20(3,0x2cb9ab88,0x2cb9886c,0x2cd2077c,uStack_114,uVar3);
    FUN_0c221d24(auStack_140);
  }
  return 0;
}


