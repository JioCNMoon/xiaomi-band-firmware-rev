// FUN_0c825ebc @ 0xc825ebc  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c825ebc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined1 auStack_120 [264];
  
  iVar1 = *(int *)(param_1 + 0x1f0);
  if ((((iVar1 != 0) && (iVar1 = (**(code **)(iVar1 + 0x8c))(), iVar1 != 0)) || (param_2 == 0)) ||
     (param_3 == 0)) {
    return iVar1;
  }
  if ((param_2 == 0) || (param_3 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc6254,0x2cc66bd0,0x2cdfc270);
  }
  else {
    iVar1 = iRam20116fbc + 0x70;
    for (piVar4 = *(int **)(iRam20116fbc + 0x70); (int *)iVar1 != piVar4; piVar4 = (int *)*piVar4) {
      iVar2 = func_0x0c597140(piVar4 + 2,param_2);
      if (iVar2 == 0) {
        uVar5 = (uint)*(byte *)(piVar4 + 0x22);
        if (uVar5 < 3) {
          func_0x0c596e18(auStack_120,0,0x100);
          FUN_0ca46938(auStack_120,0x100,0x2ccc5be8,*(undefined4 *)(uVar5 * 4 + 0x20116f94),param_2,
                       0x2ccc5dd8);
          iVar1 = FUN_0c8b6f44(auStack_120,param_3);
          if (iVar1 < 0) {
            return iVar1;
          }
          piVar4 = *(int **)(iRam20116fbc + 0x70);
          iVar2 = iRam20116fbc + 0x70;
          while( true ) {
            if ((int *)iVar2 == piVar4) {
              return iVar1;
            }
            iVar3 = func_0x0c597140(piVar4 + 2,param_2);
            if (iVar3 == 0) break;
            piVar4 = (int *)*piVar4;
          }
          if (piVar4 == (int *)0x0) {
            return iVar1;
          }
          if ((piVar4[0x31] != 0) && (piVar4[0x31] != param_3)) {
            iVar2 = ps_record_2(1,0x9c);
            if (iVar2 == 0) {
              return -1;
            }
            iVar3 = FUN_0c8b5ebc(auStack_120,iVar2);
            if (iVar3 < 0) {
              FUN_0c8adf90(iVar2);
              return -1;
            }
            iVar3 = piVar4[0x31];
            piVar4[0x31] = iVar2;
            if (iVar3 != 0) {
              FUN_0c8adf90();
            }
          }
          if ((int *)*(int *)(iRam20116fbc + 0x48) != piVar4) {
            return iVar1;
          }
          if (cRam20116fb4 != '\0') {
            if (iRam20116fb8 != 0) {
              FUN_0c8af53c();
              return iVar1;
            }
            return iVar1;
          }
          return iVar1;
        }
        goto LAB_0c8af7f6;
      }
    }
    uVar5 = 3;
LAB_0c8af7f6:
    FUN_0ca4ef40(3,0,0x2ccc6274,0x2cc66bd0,0x2cdfc270,uVar5);
  }
  return -1;
}


