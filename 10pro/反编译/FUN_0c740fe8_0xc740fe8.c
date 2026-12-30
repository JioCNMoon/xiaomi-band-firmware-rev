// FUN_0c740fe8 @ 0xc740fe8  (thumb)

void FUN_0c740fe8(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  
  iVar4 = FUN_0c72abf0();
  if (iVar4 == 0) {
    return;
  }
  FUN_0c72ad28(param_1,param_2);
  uVar3 = *(ushort *)(param_2 + 1);
  iVar4 = *param_2;
  piVar7 = param_2 + -2;
  if (uVar3 == 1) {
    cVar2 = *(char *)((int)param_2 + 7);
    if (cVar2 == '\v') {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xfd;
      FUN_0c740e6c(param_1,4);
      FUN_0c72b33c(param_2);
      status_init(piVar7);
      return;
    }
    if (cVar2 == '\x1a') {
      uStack_1c = (undefined2)uRam2cd9f958;
      uStack_1e = (undefined2)((uint)uRam2cd9f954 >> 0x10);
      _uStack_20 = CONCAT11(*(undefined1 *)((int)param_2 + 6),(char)uRam2cd9f954);
      FUN_0c72ac34(param_1,param_2);
      FUN_0c73f810(param_1,&uStack_20);
      FUN_0c72ad28(param_1,param_2);
    }
    else if (cVar2 == '\t') {
      _uStack_20 = CONCAT11(*(undefined1 *)((int)param_2 + 6),9);
      FUN_0c73fb04(param_1,&uStack_20,0);
    }
    FUN_0c72b33c(param_2);
    status_init(piVar7);
    if (iVar4 != 0) {
      return;
    }
  }
  else {
    if (iVar4 != 0) {
LAB_0c741016:
      FUN_0c72b33c(param_2);
      status_init(piVar7);
      return;
    }
    if ((0x3f < uVar3) && (piVar5 = *(int **)*puRam2013bdbc, piVar5 != (int *)0x0)) {
      piVar6 = piVar5;
      if (param_1 == 0) {
        do {
          if (*(ushort *)(piVar6 + 0x1d) == uVar3) {
LAB_0c7410dc:
            FUN_0c741124(piVar6,0x401);
            FUN_0c72b33c(param_2);
            status_init(piVar7);
            return;
          }
          piVar1 = piVar6 + -2;
          piVar6 = (int *)*piVar1;
        } while ((int *)*piVar1 != (int *)0x0);
      }
      else {
        do {
          if ((param_1 == *piVar6) && (*(ushort *)(piVar6 + 0x1d) == uVar3)) goto LAB_0c7410dc;
          piVar6 = (int *)piVar6[-2];
        } while (piVar6 != (int *)0x0);
      }
      do {
        if (*piVar5 == param_1) goto LAB_0c741016;
        piVar5 = (int *)piVar5[-2];
      } while (piVar5 != (int *)0x0);
    }
    FUN_0c72b33c(param_2);
    status_init(piVar7);
  }
  EndDirection(*(undefined2 *)(param_1 + 0x26));
  return;
}


