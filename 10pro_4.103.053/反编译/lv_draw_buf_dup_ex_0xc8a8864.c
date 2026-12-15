// lv_draw_buf_dup_ex @ 0xc8a8864  (thumb)

uint lv_draw_buf_dup_ex(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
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
        if ((iVar2 != 0) && (uVar3 = func_0x0c596168(iVar2,0x2cdfbbc8), uVar3 != 0)) {
          iVar5 = *(int *)(iVar2 + 0x18);
          piVar4 = (int *)func_0x0c597308(0x200eb280);
          while( true ) {
            if (piVar4 == (int *)0x0) {
              return 0;
            }
            if (iVar5 == *piVar4) break;
            piVar4 = (int *)func_0x0c597628(0x200eb280,piVar4);
          }
          if (((code *)piVar4[0x13] != (code *)0x0) &&
             (iVar5 = (*(code *)piVar4[0x13])(piVar4,param_1), iVar5 != 0)) {
            return uVar3;
          }
          if (**(int **)(param_1 + 0xc) != 0x1000004) {
            return (uint)(**(int **)(param_1 + 0xc) == 0x2000004);
          }
          iVar5 = *piVar4;
          if ((int)((uint)*(byte *)((int)piVar4 + 0x39) << 0x1b) < 0) {
            piVar4 = (int *)func_0x0c597308(0x200eb280);
            if (piVar4 == (int *)0x0) {
              return uVar3;
            }
            do {
              if (*piVar4 == iVar5) {
                FUN_0c8a7b18(piVar4);
                return uVar3;
              }
              piVar4 = (int *)func_0x0c597628(0x200eb280);
            } while (piVar4 != (int *)0x0);
            return uVar3;
          }
          FUN_0c8a850c(iVar5,3);
          return uVar3;
        }
        bVar6 = iVar1 != 0;
        iVar1 = iVar1 + -1;
      } while (bVar6);
    }
  }
  return 0;
}


