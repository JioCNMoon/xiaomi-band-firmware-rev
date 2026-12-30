// FUN_0c2e1098 @ 0xc2e1098  (thumb)

undefined4 * FUN_0c2e1098(undefined4 *param_1)

{
  uint uVar1;
  code *pcVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  
  puVar4 = (undefined4 *)FUN_0c689664(0x21c);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0c2e8c8c(param_1[0x82],5,0,0x2ccbbf4c);
    FUN_0c2dc774(0x2cb51ea8);
    uRam000001f8 = 0;
    return (undefined4 *)0x0;
  }
  uVar7 = param_1[3];
  uVar6 = *param_1;
  uVar3 = *(undefined2 *)(param_1 + 1);
  puVar4[2] = param_1[2];
  puVar4[3] = uVar7;
  *puVar4 = uVar6;
  *(undefined2 *)(puVar4 + 1) = uVar3;
  uVar6 = param_1[5];
  puVar4[4] = param_1[4];
  puVar4[5] = uVar6;
  func_0x0c4c8db0(puVar4 + 6,param_1 + 6,0xc0);
  func_0x0c4c8db0(puVar4 + 0x36,param_1 + 0x36,0x11c);
  iVar11 = param_1[0x7f];
  iVar10 = param_1[0x80] - iVar11;
  puVar4[0x7d] = param_1[0x7d];
  puVar4[0x7e] = param_1[0x7e];
  puVar4[0x7f] = 0;
  puVar4[0x80] = 0;
  puVar4[0x81] = 0;
  if (iVar10 != 0) {
    if (iVar10 < 0) {
      heapcheck();
      iVar10 = (int)param_1 + -2;
      if (*(int *)((int)param_1 + 0x1f6) != 0) {
        FUN_0c2ddbd4(*(int *)((int)param_1 + 0x1f6),iVar10);
        *(undefined4 *)((int)param_1 + 0x1f6) = 0;
      }
      iVar11 = *(int *)((int)param_1 + 0x1fa);
      uVar1 = *(int *)((int)param_1 + 0x1fe) - iVar11 >> 2;
      if (*(int *)((int)param_1 + 0x1fe) != iVar11) {
        uVar9 = 0;
        if (uVar1 != 0) {
          do {
            iVar5 = uVar9 * 4;
            uVar9 = uVar9 + 1;
            *(undefined4 *)(*(int *)(iVar11 + iVar5) + 0x1f8) = 0;
            if (uVar1 <= uVar9) goto LAB_0c2e11d2;
            iVar11 = *(int *)((int)param_1 + 0x1fa);
          } while (uVar9 < (uint)(*(int *)((int)param_1 + 0x1fe) - iVar11 >> 2));
        }
        uRam000001f8 = 0;
                    /* WARNING: Does not return */
        pcVar2 = (code *)software_udf(0xff,0xc2e11d0);
        (*pcVar2)();
      }
LAB_0c2e11d2:
      FUN_0c2de36c(iVar10);
      iVar11 = *(int *)((int)param_1 + 0x1fa);
      if (iVar11 != 0) {
        *(int *)((int)param_1 + 0x1fe) = iVar11;
        FUN_0c688864(iVar11,*(int *)((int)param_1 + 0x202) - iVar11);
      }
      puVar4 = (undefined4 *)FUN_0c688864(iVar10,0x21c);
      return puVar4;
    }
    iVar5 = FUN_0c689664(iVar10);
    puVar4[0x7f] = iVar5;
    puVar4[0x80] = iVar5;
    puVar4[0x81] = iVar10 + iVar5;
    func_0x0c4c8db0(iVar5,iVar11,iVar10);
    puVar4[0x80] = iVar10 + iVar5;
  }
  puVar4[0x82] = param_1[0x82];
  uVar6 = param_1[0x84];
  uVar7 = param_1[0x85];
  uVar8 = param_1[0x86];
  puVar4[0x83] = param_1[0x83];
  puVar4[0x84] = uVar6;
  puVar4[0x85] = uVar7;
  puVar4[0x86] = uVar8;
  puVar4[0x7e] = 0;
  return puVar4;
}


