// FUN_0c2233ac @ 0xc2233ac  (thumb)

ulonglong FUN_0c2233ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,ulonglong *param_6)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar1 = *param_6;
  uVar8 = *param_6;
  if (0xfffffff4 < *(uint *)((int)param_6 + 4)) {
    **(int **)param_6 = **(int **)param_6 + 1;
    uVar8 = uVar1;
  }
  while( true ) {
    iVar2 = (int)(uVar8 >> 0x20);
    uVar3 = (uint)uVar8;
    if (0x11 < iVar2 + 0xbU) break;
    if (uVar8 < 0x400000000) goto LAB_0c22340c;
    uVar8 = FUN_0c2217d4(param_1);
    if ((int)(uVar8 >> 0x20) == 6) {
      return 0x600000000;
    }
  }
  uVar6 = iVar2 + 0x7ff8000c;
  uVar5 = uVar6 * 2 >> 0x15;
  if (uVar5 < 0x41e) {
    uVar3 = FUN_0ca9d96c(uVar3,uVar6,uVar3,uVar5,param_4);
  }
  else if (uVar5 < 0x453) {
    uVar3 = (uVar6 & 0xfffff | 0x100000) << (uVar5 - 0x413 & 0xff) | uVar3 << (uVar5 - 0x433 & 0xff)
            | uVar3 >> (0x20 - (uVar5 - 0x413) & 0xff);
    if ((int)uVar6 < 0) {
      uVar3 = -uVar3;
    }
  }
  else {
    uVar3 = 0;
  }
LAB_0c22340c:
  piVar4 = *(int **)(param_6 + 1);
  uVar5 = *(uint *)((int)param_6 + 0xc);
  uVar8 = param_6[1];
  if (0xfffffff4 < uVar5) {
    *piVar4 = *piVar4 + 1;
  }
  do {
    uVar6 = (uint)uVar8;
    if (0x11 < uVar5 + 0xb) {
      uVar7 = (int)(uVar8 >> 0x20) + 0x7ff8000c;
      uVar5 = uVar7 * 2 >> 0x15;
      if (uVar5 < 0x41e) {
        iVar2 = FUN_0ca9d96c(uVar6,uVar7,uVar6,uVar5,param_4);
        uVar3 = uVar3 * iVar2;
      }
      else if (uVar5 < 0x453) {
        uVar5 = (uVar7 & 0xfffff | 0x100000) << (uVar5 - 0x413 & 0xff) |
                uVar6 << (uVar5 - 0x433 & 0xff) | uVar6 >> (0x20 - (uVar5 - 0x413) & 0xff);
        if ((int)uVar7 < 0) {
          uVar5 = -uVar5;
        }
        uVar3 = uVar3 * uVar5;
      }
      else {
        uVar3 = 0;
      }
LAB_0c22345e:
      return (ulonglong)uVar3;
    }
    if (uVar8 < 0x400000000) {
      uVar3 = uVar6 * uVar3;
      goto LAB_0c22345e;
    }
    uVar8 = FUN_0c2217d4(param_1);
    uVar5 = (uint)(uVar8 >> 0x20);
    if (uVar5 == 6) {
      return 0x600000000;
    }
  } while( true );
}


