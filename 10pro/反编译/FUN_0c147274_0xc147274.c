// FUN_0c147274 @ 0xc147274  (thumb)

int FUN_0c147274(int *param_1,undefined2 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  
  uVar2 = uRam200b24d4;
  puVar6 = (ushort *)param_1[0x1b];
  if ((puVar6 != (ushort *)0x0) && ((int)((uint)*puVar6 << 0x10) < 0)) {
    *puVar6 = *puVar6 + 1;
    iVar5 = *param_1;
    piVar3 = (int *)param_1[1];
    if (piVar3 == (int *)0x0) {
      *(int *)(puVar6 + 2) = iVar5;
    }
    else {
      *piVar3 = iVar5;
    }
    if (iVar5 == 0) {
      *(int **)(puVar6 + 4) = piVar3;
    }
    else {
      *(int **)(iVar5 + 4) = piVar3;
    }
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined2 *)((int)param_1 + 0x46) = param_2;
    param_1[0x1b] = 0;
    iVar5 = systembrightnessrecovery(param_1);
    if (iVar5 != 0) {
      uVar7 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = getCurrentExceptionNumber();
        uVar7 = uVar7 & 0x1f;
      }
      if ((uVar7 == 0) && (bRam200b2460 < 7)) {
        iVar5 = 2;
        software_interrupt(0);
      }
    }
    return iVar5;
  }
  iVar5 = 0;
  FUN_0c124180(0x2cb2c2a4,0x5a);
  *(int *)iVar5 = iVar5;
  *(undefined4 *)(iVar5 + 4) = uVar2;
  *(undefined1 **)(iVar5 + 8) = &stack0xfffffff0;
  lv_cache_entry_dec_ref();
  iVar5 = iRam00000027;
  iVar4 = FUN_0c1496e0();
  if (iVar5 != iVar4) {
    while (0 < iRam0000002f) {
      iRam0000002b = iRam0000002b + 1;
      FUN_0c12697c(0xb);
      FUN_0c146944(0x1b);
      lv_cache_entry_dec_ref(0xb);
      iRam0000002b = iRam0000002b + -1;
    }
    iRam00000033 = iRam00000033 + 1;
    iVar5 = FUN_0c12697c(0xb);
    return iVar5;
  }
  iRam0000002f = iRam0000002f + 1;
  iVar5 = FUN_0c12697c(0xb);
  return iVar5;
}


