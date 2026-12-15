// FUN_0c3dbb9c @ 0xc3dbb9c  (thumb)

void FUN_0c3dbb9c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 unaff_r7;
  int *piVar4;
  undefined4 in_lr;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    puVar2 = *(undefined4 **)(iVar1 + 0x8c);
    if (puVar2 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar2;
      if (puVar3 != (undefined4 *)0x0) {
        piVar4 = (int *)*puVar3;
        if (piVar4 != (int *)0x0) {
          if (*piVar4 != 0) {
            FUN_0c3dba08();
          }
          if (piVar4[1] != 0) {
            FUN_0c3dba08();
          }
          FUN_0c9c1eac(piVar4,0x18);
        }
        piVar4 = (int *)puVar3[1];
        if (piVar4 != (int *)0x0) {
          if (*piVar4 != 0) {
            FUN_0c3dba08();
          }
          if (piVar4[1] != 0) {
            FUN_0c3dba08();
          }
          FUN_0c9c1eac(piVar4,0x18);
        }
        FUN_0c9c1eac(puVar3,0x18);
      }
      puVar3 = (undefined4 *)puVar2[1];
      if (puVar3 != (undefined4 *)0x0) {
        piVar4 = (int *)*puVar3;
        if (piVar4 != (int *)0x0) {
          if (*piVar4 != 0) {
            FUN_0c3dba08();
          }
          if (piVar4[1] != 0) {
            FUN_0c3dba08();
          }
          FUN_0c9c1eac(piVar4,0x18);
        }
        piVar4 = (int *)puVar3[1];
        if (piVar4 != (int *)0x0) {
          if (*piVar4 != 0) {
            FUN_0c3dba08();
          }
          if (piVar4[1] != 0) {
            FUN_0c3dba08();
          }
          FUN_0c9c1eac(piVar4,0x18);
        }
        FUN_0c9c1eac(puVar3,0x18);
      }
      FUN_0c9c1eac(puVar2,0x18);
    }
    FUN_0c9c1e9c(iVar1,0x94,param_3,param_4,unaff_r7,in_lr);
    return;
  }
  return;
}


