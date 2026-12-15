// lv_draw_buf_create_ex @ 0xc8a8951  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int lv_draw_buf_create_ex(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = *_DAT_0c8a8a18;
  if (iVar6 != 0) {
    iVar2 = func_0x0c596478(iVar6);
    uVar1 = _DAT_0c8a8a20;
    iVar2 = iVar2 + -1;
    if (-1 < iVar2) {
      do {
        iVar3 = func_0x0c597210(iVar6,iVar2);
        if ((iVar3 != 0) && (iVar4 = func_0x0c596168(iVar3,uVar1), iVar4 != 0)) {
          iVar6 = *(int *)(iVar3 + 0x18);
          piVar5 = (int *)func_0x0c597308(_DAT_0c8a8a1c);
          uVar1 = _DAT_0c8a8a1c;
          while( true ) {
            if (piVar5 == (int *)0x0) {
              return 0;
            }
            iVar2 = *piVar5;
            if (iVar6 == iVar2) break;
            piVar5 = (int *)func_0x0c597628(uVar1);
          }
          if (*(short *)(param_1 + 0xc) != 0x4b) {
            return 0;
          }
          if ((code *)piVar5[0x15] != (code *)0x0) {
            iVar6 = (*(code *)piVar5[0x15])(piVar5);
            if (iVar6 != 0) {
              return iVar4;
            }
            iVar2 = *piVar5;
          }
          if (-1 < (int)((uint)*(byte *)((int)piVar5 + 0x39) << 0x1b)) {
            func_0x0c8a850c(iVar2,2);
            return iVar4;
          }
          piVar5 = (int *)func_0x0c597308(_DAT_0c8a8a1c);
          uVar1 = _DAT_0c8a8a1c;
          if (piVar5 == (int *)0x0) {
            return iVar4;
          }
          do {
            if (iVar2 == *piVar5) {
              func_0x0c8a7b18(piVar5);
              return iVar4;
            }
            piVar5 = (int *)func_0x0c597628(uVar1);
          } while (piVar5 != (int *)0x0);
          return iVar4;
        }
        bVar7 = iVar2 != 0;
        iVar2 = iVar2 + -1;
      } while (bVar7);
    }
  }
  return 0;
}


