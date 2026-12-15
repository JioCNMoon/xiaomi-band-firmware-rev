// FUN_0c8ec5f8 @ 0xc8ec5f8  (thumb)

undefined8
FUN_0c8ec5f8(uint *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            byte param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  
  uVar2 = uRam200eb3e0;
  uVar5 = (uint)param_6;
  uVar3 = *param_1;
  uVar4 = param_1[1];
  if (*param_1 == 5 && param_1[1] == 0) {
    bVar6 = 0xfffffffe < uRam200eb3e0;
    uVar3 = uRam200eb3e0 + 1;
    *param_1 = uRam200eb3e0;
    uRam200eb3e0 = uVar3;
    param_1[1] = uRam200eb3e4;
    uVar3 = uVar2;
    uVar4 = uRam200eb3e4;
    uRam200eb3e4 = uRam200eb3e4 + bVar6;
  }
  if (param_3 == 0 && param_4 == 0) {
    if (uRam200eb3d8 == 5 && uRam200eb3dc == 0) goto LAB_0c8ec6dc;
    if (param_1[0x1e] == 0) {
      iVar1 = FUN_0c8ec4f8(param_1,param_5,0,0);
      if (iVar1 != 0) {
        return 4;
      }
      if (param_1[0x1d] != 0) {
        FUN_0ca4ef40(6,0,0x2ccd12f8,0x2ccd0ed4,0x2ce023b4);
        *(undefined1 *)(param_1[0x1d] + uVar5 * 0x10 + 8) = 1;
        *(undefined1 *)(param_1[0x1d] + uVar5 * 0x10 + 9) = 1;
        *(ushort *)(param_1 + 0x1f) = (ushort)param_6;
      }
      goto LAB_0c8ec6cc;
    }
LAB_0c8ec648:
    lVar7 = FUN_0c8fad8c();
    lVar7 = lVar7 + CONCAT44(param_4,param_3);
    uVar2 = (uint)((ulonglong)lVar7 >> 0x20);
    if (uRam20118204 < uVar2 || uVar2 - uRam20118204 < (uint)(uRam20118200 <= (uint)lVar7))
    goto LAB_0c8ec6cc;
    iVar1 = FUN_0c8ec4f8(param_1,param_5,param_3);
    if (iVar1 != 0) {
      return 4;
    }
    FUN_0c8eacc0(uRam200eb3d8,uRam200eb3dc,0);
    uVar2 = param_1[0x1d];
  }
  else {
    if (uRam200eb3d8 != 5 || uRam200eb3dc != 0) goto LAB_0c8ec648;
LAB_0c8ec6dc:
    iVar1 = FUN_0c8ec4f8(param_1,param_5,param_3);
    if (iVar1 != 0) {
      return 4;
    }
    uVar2 = param_1[0x1d];
  }
  if (uVar2 != 0) {
    FUN_0ca4ef40(6,0,0x2ccd1330,0x2ccd0ed4,0x2ce023b4);
    *(undefined1 *)(param_1[0x1d] + uVar5 * 0x10 + 8) = 1;
    *(undefined1 *)(param_1[0x1d] + uVar5 * 0x10 + 9) = 1;
    *(ushort *)(param_1 + 0x1f) = (ushort)param_6;
  }
  uRam20118200 = param_1[0x20];
  uRam20118204 = param_1[0x21];
  uRam200eb3d8 = uVar3;
  uRam200eb3dc = uVar4;
LAB_0c8ec6cc:
  return CONCAT44(uVar4,uVar3);
}


