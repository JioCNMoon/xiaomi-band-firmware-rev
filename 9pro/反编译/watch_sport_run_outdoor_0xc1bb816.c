// watch_sport_run_outdoor @ 0xc1bb816  (thumb)

undefined4 watch_sport_run_outdoor(int param_1,code *param_2,code *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  bVar1 = true;
  piVar5 = (int *)0x0;
  piVar4 = *(int **)(param_1 + 0xc);
  do {
    if (piVar4 != (int *)0x0) {
      if (piVar5 == (int *)0x0) {
        piVar5 = piVar4;
      }
      piVar4 = (int *)(*param_3)(param_1,piVar4);
      if (piVar4 != piVar5) goto LAB_0c1bb8be;
      return 0;
    }
    do {
      if ((-1 < (int)((uint)*(byte *)(param_1 + 0x1c) << 0x1c)) && (piVar5 != (int *)0x0)) {
        return 0;
      }
      if (!bVar1) {
        return 0;
      }
      piVar4 = (int *)(*param_2)(param_1);
      if (piVar5 == (int *)0x0) {
        if (piVar4 == (int *)0x0) {
          return 0;
        }
        bVar1 = false;
        piVar5 = piVar4;
        break;
      }
      bVar1 = false;
LAB_0c1bb8be:
    } while (piVar4 == (int *)0x0);
    iVar3 = *piVar4;
    if (-1 < (int)((uint)*(ushort *)(iVar3 + 0x20) << 0x18)) {
      while (-1 < *(int *)(iVar3 + 0x1c) << 0x1f) {
        iVar3 = *(int *)(iVar3 + 4);
        if (iVar3 == 0) {
          piVar5 = *(int **)(param_1 + 0xc);
          if (piVar5 == piVar4) {
            return 0;
          }
          if (piVar5 != (int *)0x0) {
            uVar2 = FUN_0c1b9edc(param_1);
            iVar3 = func_0x0c1c0ad4(*piVar5,0xf,uVar2);
            if (iVar3 != 1) {
              return 0;
            }
            FUN_0c1bb38a(**(undefined4 **)(param_1 + 0xc));
          }
          *(int **)(param_1 + 0xc) = piVar4;
          uVar2 = FUN_0c1b9edc(param_1);
          iVar3 = func_0x0c1c0ad4(*piVar4,0xe,uVar2);
          if (iVar3 != 1) {
            return 0;
          }
          FUN_0c1bb38a(**(undefined4 **)(param_1 + 0xc));
          if (*(code **)(param_1 + 0x10) != (code *)0x0) {
            (**(code **)(param_1 + 0x10))(param_1);
          }
          return 1;
        }
      }
    }
  } while( true );
}


