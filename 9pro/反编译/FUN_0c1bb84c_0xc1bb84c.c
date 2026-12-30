// FUN_0c1bb84c @ 0xc1bb84c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1bb842) */
/* WARNING: Removing unreachable block (ram,0x0c1bb8ba) */

undefined4 FUN_0c1bb84c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int *piVar3;
  code *unaff_r8;
  
  if (param_1 != (int *)0x0) {
    while( true ) {
      iVar2 = *unaff_r4;
      if (-1 < (int)((uint)*(ushort *)(iVar2 + 0x20) << 0x18)) {
        while (-1 < *(int *)(iVar2 + 0x1c) << 0x1f) {
          iVar2 = *(int *)(iVar2 + 4);
          if (iVar2 == 0) {
            piVar3 = *(int **)(unaff_r5 + 0xc);
            if (piVar3 == unaff_r4) {
              return 0;
            }
            if (piVar3 != (int *)0x0) {
              uVar1 = FUN_0c1b9edc();
              iVar2 = FUN_0c1c0ad4(*piVar3,0xf,uVar1);
              if (iVar2 != 1) {
                return 0;
              }
              FUN_0c1bb38a(**(undefined4 **)(unaff_r5 + 0xc));
            }
            *(int **)(unaff_r5 + 0xc) = unaff_r4;
            uVar1 = FUN_0c1b9edc();
            iVar2 = FUN_0c1c0ad4(*unaff_r4,0xe,uVar1);
            if (iVar2 != 1) {
              return 0;
            }
            FUN_0c1bb38a(**(undefined4 **)(unaff_r5 + 0xc));
            if (*(code **)(unaff_r5 + 0x10) != (code *)0x0) {
              (**(code **)(unaff_r5 + 0x10))();
            }
            return 1;
          }
        }
      }
      if (unaff_r4 == (int *)0x0) break;
      if (param_1 == (int *)0x0) {
        param_1 = unaff_r4;
      }
      unaff_r4 = (int *)(*unaff_r8)();
      if (unaff_r4 == param_1) {
        return 0;
      }
      if (unaff_r4 == (int *)0x0) {
        return 0;
      }
    }
  }
  return 0;
}


