// FUN_0c4901d8 @ 0xc4901d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4901d8(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int aiStack_38 [4];
  int *piStack_28;
  
  iVar1 = FUN_0c43cc8c();
  if (iVar1 == 0) {
    return 0;
  }
  piVar3 = (int *)param_3[1];
  if (*piVar3 != 0x1000000 || piVar3[1] != 0) {
    return 1;
  }
  iVar1 = ((int *)piVar3[2])[1];
  iVar5 = *param_3;
  iVar4 = *(int *)piVar3[2];
  iVar6 = *(int *)(param_3[2] + 8);
  piStack_28 = (int *)0x0;
  piStack_28 = (int *)FUN_0c9c1e5c(0x14);
  if (piStack_28 != (int *)0x0) {
    piStack_28[1] = iVar5;
    piStack_28[2] = iVar6;
    piStack_28[3] = iVar4;
    *(char *)(piStack_28 + 4) = (char)iVar1;
    *piStack_28 = 0x2cdb0764;
  }
  FUN_0c402560(param_2,iVar5,aiStack_38);
  if (piStack_28 == aiStack_38) {
    pcVar2 = *(code **)(aiStack_38[0] + 0x10);
    if (pcVar2 == _FUN_0c490274) {
      return 0;
    }
  }
  else {
    if (piStack_28 == (int *)0x0) {
      return 0;
    }
    pcVar2 = *(code **)(*piStack_28 + 0x14);
    if (pcVar2 == _FUN_0c490270) {
      FUN_0c9c1eac(piStack_28,0x14);
      return 0;
    }
  }
  (*pcVar2)();
  return 0;
}


