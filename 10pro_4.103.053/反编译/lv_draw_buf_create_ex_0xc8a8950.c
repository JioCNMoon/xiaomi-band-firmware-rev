// lv_draw_buf_create_ex @ 0xc8a8950  (thumb)

int lv_draw_buf_create_ex(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = iRam20116f14;
  if (iRam20116f14 != 0) {
    iVar1 = func_0x0c596478(iRam20116f14);
    iVar1 = iVar1 + -1;
    if (-1 < iVar1) {
      do {
        iVar2 = func_0x0c597210(iVar5,iVar1);
        if ((iVar2 != 0) && (iVar3 = func_0x0c596168(iVar2,0x2cdfbbc8), iVar3 != 0)) {
          iVar5 = *(int *)(iVar2 + 0x18);
          piVar4 = (int *)func_0x0c597308(0x200eb280);
          while( true ) {
            if (piVar4 == (int *)0x0) {
              return 0;
            }
            iVar1 = *piVar4;
            if (iVar5 == iVar1) break;
            piVar4 = (int *)func_0x0c597628(0x200eb280);
          }
          if (*(short *)(param_1 + 0xc) != 0x4b) {
            return 0;
          }
          if ((code *)piVar4[0x15] != (code *)0x0) {
            iVar5 = (*(code *)piVar4[0x15])(piVar4);
            if (iVar5 != 0) {
              return iVar3;
            }
            iVar1 = *piVar4;
          }
          if ((int)((uint)*(byte *)((int)piVar4 + 0x39) << 0x1b) < 0) {
            piVar4 = (int *)func_0x0c597308(0x200eb280);
            if (piVar4 == (int *)0x0) {
              return iVar3;
            }
            do {
              if (iVar1 == *piVar4) {
                FUN_0c8a7b18(piVar4);
                return iVar3;
              }
              piVar4 = (int *)func_0x0c597628(0x200eb280);
            } while (piVar4 != (int *)0x0);
            return iVar3;
          }
          FUN_0c8a850c(iVar1,2);
          return iVar3;
        }
        bVar6 = iVar1 != 0;
        iVar1 = iVar1 + -1;
      } while (bVar6);
    }
  }
  return 0;
}


