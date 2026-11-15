//  @ 0xc2262cc  (thumb)

bool FUN_0c2262cc(uint *param_1,uint *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_140 [4];
  undefined1 uStack_13c;
  undefined1 uStack_120;
  int iStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_50 [60];
  
  func_0x0c4349c0(auStack_140,0,0x128);
  uStack_13c = 6;
  uStack_120 = 0x22;
  uStack_10c = 0x2c69dc1e;
  func_0x0c09cea0(auStack_50);
  if (-1 < iStack_114) {
    uVar4 = *(uint *)(iStack_110 + 0x10);
    uVar8 = *(uint *)(iStack_110 + 8);
    iVar6 = *(int *)(iStack_110 + 0xc);
    iVar3 = *(int *)(iStack_110 + 0x14);
    lVar1 = (ulonglong)uVar4 * (ulonglong)uVar8;
    *param_1 = (uint)lVar1;
    param_1[1] = uVar8 * iVar3 + uVar4 * iVar6 + (int)((ulonglong)lVar1 >> 0x20);
    lVar1 = (ulonglong)*(uint *)(iStack_110 + 0x18) * (ulonglong)*(uint *)(iStack_110 + 8);
    uVar5 = (uint)lVar1;
    uVar7 = *(uint *)(iStack_110 + 8) * *(int *)(iStack_110 + 0x1c) +
            *(uint *)(iStack_110 + 0x18) * *(int *)(iStack_110 + 0xc) +
            (int)((ulonglong)lVar1 >> 0x20);
    *param_2 = uVar5;
    param_2[1] = uVar7;
    uVar8 = *param_1;
    uVar4 = param_1[1];
    *param_2 = uVar8 - uVar5;
    param_2[1] = (uVar4 - uVar7) - (uint)(uVar8 < uVar5);
    func_0x0c09986c(auStack_140);
  }
  else {
    uVar2 = func_0x0c090b8c(iStack_114);
    func_0x0c06b0e8(3,0x2c69dc25,0x2c69cf80,0x2c69e4ec,iStack_114,uVar2);
    func_0x0c09986c(auStack_140);
  }
  return -1 < iStack_114;
}


