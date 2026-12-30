// FUN_0c1ba59e @ 0xc1ba59e  (thumb)

uint FUN_0c1ba59e(int *param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  
  uVar2 = (uint)*(ushort *)(param_1 + 1);
  if (uVar2 == 0xffff) {
    for (puVar4 = (ushort *)*param_1; uVar5 = (uint)*puVar4, uVar5 != 0; puVar4 = puVar4 + 4) {
      if (param_2 == (uVar5 & 0x3fff)) {
        if ((int)(uVar5 << 0x10) < 0) {
          return 2;
        }
        if ((int)(uVar5 << 0x11) < 0) {
LAB_0c1ba5cc:
          iVar1 = FUN_0c1d85f0();
          *param_3 = iVar1;
        }
        else {
          iVar1 = *(int *)(puVar4 + 2);
LAB_0c1ba5d8:
          *param_3 = iVar1;
        }
        return 1;
      }
    }
  }
  else {
    uVar5 = (uint)*(byte *)((int)param_1 + 7);
    if (uVar5 != 0) {
      if (uVar5 == 1) {
        if (param_2 == (uVar2 & 0x3fff)) {
          if ((int)(uVar2 << 0x10) < 0) {
            return 2;
          }
          if (-1 < (int)(uVar2 << 0x11)) {
            *param_3 = *param_1;
            return 1;
          }
          iVar1 = FUN_0c1d85f0();
          *param_3 = iVar1;
          return 1;
        }
      }
      else {
        uVar2 = 0;
        puVar4 = (ushort *)(*param_1 + uVar5 * 4);
        do {
          uVar3 = (uint)*puVar4;
          if (param_2 == (uVar3 & 0x3fff)) {
            if ((int)(uVar3 << 0x10) < 0) {
              return 2;
            }
            if ((int)(uVar3 << 0x11) < 0) goto LAB_0c1ba5cc;
            iVar1 = *(int *)(*param_1 + uVar2 * 4);
            goto LAB_0c1ba5d8;
          }
          uVar2 = uVar2 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar2 < uVar5);
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}


