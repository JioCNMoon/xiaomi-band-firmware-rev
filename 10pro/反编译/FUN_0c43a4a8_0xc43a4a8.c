// FUN_0c43a4a8 @ 0xc43a4a8  (thumb)

void FUN_0c43a4a8(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  
  iVar9 = (param_5 / 10) % 100;
  uVar2 = ((param_3 & 0xfffffff) + (param_3 >> 0x1c | (param_4 & 0xffffff) << 4) + (param_4 >> 0x18)
          + ((int)param_4 >> 0x1f & 0xdU)) % 0xf + ((int)param_4 >> 0x1f & 0xfffffff2U);
  lVar1 = (ulonglong)(param_3 - uVar2) * 0xeeeeeeef;
  uVar4 = (uint)lVar1;
  iVar5 = ((param_4 - ((int)uVar2 >> 0x1f)) - (uint)(param_3 < uVar2)) * -0x11111111 +
          (param_3 - uVar2) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
  uVar7 = uVar4 & 3;
  if (iVar5 < 0) {
    uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
  }
  iVar8 = uVar7 * 0xf + uVar2;
  if (iVar5 < 0) {
    bVar11 = 0xfffffffc < uVar4;
    uVar4 = uVar4 + 3;
    iVar5 = iVar5 + (uint)bVar11;
  }
  uVar7 = uVar4 >> 2 | iVar5 << 0x1e;
  uVar2 = iVar5 >> 2;
  uVar4 = ((uVar4 >> 2 & 0xfffffff) + (uVar7 >> 0x1c | (uVar2 & 0xffffff) << 4) + (uVar2 >> 0x18) +
          (iVar5 >> 0x1f & 0xdU)) % 0xf + (iVar5 >> 0x1f & 0xfffffff2U);
  lVar1 = (ulonglong)(uVar7 - uVar4) * 0xeeeeeeef;
  uVar10 = (uint)lVar1;
  if ((int)(((uVar2 - ((int)uVar4 >> 0x1f)) - (uint)(uVar7 < uVar4)) * -0x11111111 +
            (uVar7 - uVar4) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20)) < 0) {
    uVar10 = uVar10 + 3;
  }
  iVar6 = uVar7 + (uVar10 >> 2) * -0x3c;
  iVar5 = FUN_0c67e758(param_3,param_4,0xe10,0);
  if (iVar5 == 0) {
    iVar5 = FUN_0c3fb834();
    if (iVar5 != 0) {
      func_0x0c4c8d60(param_1,0x2cb94b34,iVar8,iVar9,iVar6);
      return;
    }
    func_0x0c4c8d60(param_1,0x2cb94b48,iVar6,iVar8,iVar9);
    return;
  }
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c8d60(param_1,0x2cb94b74,iVar5,iVar6,iVar8,iVar9);
    return;
  }
  func_0x0c4c8d60(param_1,0x2cb94b5c,iVar8,iVar9,iVar6,iVar5);
  return;
}


