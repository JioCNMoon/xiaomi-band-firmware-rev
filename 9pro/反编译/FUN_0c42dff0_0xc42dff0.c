//  @ 0xc42dff0  (thumb)

undefined4 FUN_0c42dff0(undefined4 *param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_140 [4];
  undefined1 uStack_13c;
  undefined1 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_88;
  undefined4 uStack_74;
  undefined1 auStack_50 [60];
  
  uVar6 = 0;
  uStack_11c = uRam200c8d8c;
  uStack_10c = 0x2c5e441e;
  iStack_114 = 0;
  iStack_110 = 0;
  uStack_13c = 6;
  uStack_120 = 0x22;
  uStack_88 = 0;
  uStack_74 = 0;
  uStack_118 = 0;
  func_0x0c09cea0(auStack_50);
  if (iStack_114 < 0) {
    func_0x0c09986c(auStack_140);
    func_0x0c06b0e8(3,0x2c76c475,0x2c6c58e6,0x2c76d887);
    uVar6 = 0xffffffff;
  }
  else {
    uVar3 = *(uint *)(iStack_110 + 0x18);
    iVar5 = *(int *)(iStack_110 + 0x1c);
    iVar2 = *(int *)(iStack_110 + 0xc);
    uVar4 = *(uint *)(iStack_110 + 8);
    lVar1 = (ulonglong)uVar4 * (ulonglong)uVar3;
    *param_1 = (int)lVar1;
    param_1[1] = uVar3 * iVar2 + uVar4 * iVar5 + (int)((ulonglong)lVar1 >> 0x20);
    func_0x0c09986c(auStack_140);
    func_0x0c06b0e8(6,0x2c76c493,0x2c6c58e6,0x2c76d887,*param_1,param_1[1]);
  }
  return uVar6;
}


