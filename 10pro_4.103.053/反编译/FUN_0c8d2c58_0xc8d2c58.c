// FUN_0c8d2c58 @ 0xc8d2c58  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c8d2c58(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_120 [256];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc6254,0x2cc66bd0,0x2cdfc270);
  }
  else {
    iVar4 = iRam20116fbc + 0x70;
    for (piVar3 = *(int **)(iRam20116fbc + 0x70); (int *)iVar4 != piVar3; piVar3 = (int *)*piVar3) {
      iVar1 = func_0x0c597140(piVar3 + 2,param_1);
      if (iVar1 == 0) {
        uVar5 = (uint)*(byte *)(piVar3 + 0x22);
        if (uVar5 < 3) {
          func_0x0c596e18(auStack_120,0,0x100);
          FUN_0ca46938(auStack_120,0x100,0x2ccc5be8,*(undefined4 *)(uVar5 * 4 + 0x20116f94),param_1,
                       0x2ccc5dd8);
          iVar4 = FUN_0c8b6f44(auStack_120,param_2);
          if (iVar4 < 0) {
            return iVar4;
          }
          piVar3 = *(int **)(iRam20116fbc + 0x70);
          iVar1 = iRam20116fbc + 0x70;
          while( true ) {
            if ((int *)iVar1 == piVar3) {
              return iVar4;
            }
            iVar2 = func_0x0c597140(piVar3 + 2,param_1);
            if (iVar2 == 0) break;
            piVar3 = (int *)*piVar3;
          }
          if (piVar3 == (int *)0x0) {
            return iVar4;
          }
          if ((piVar3[0x31] != 0) && (piVar3[0x31] != param_2)) {
            iVar1 = ps_record_2(1,0x9c);
            if (iVar1 == 0) {
              return -1;
            }
            iVar2 = FUN_0c8b5ebc(auStack_120,iVar1);
            if (iVar2 < 0) {
              FUN_0c8adf90(iVar1);
              return -1;
            }
            iVar2 = piVar3[0x31];
            piVar3[0x31] = iVar1;
            if (iVar2 != 0) {
              FUN_0c8adf90();
            }
          }
          if ((int *)*(int *)(iRam20116fbc + 0x48) != piVar3) {
            return iVar4;
          }
          if (cRam20116fb4 != '\0') {
            if (iRam20116fb8 != 0) {
              FUN_0c8af53c();
              return iVar4;
            }
            return iVar4;
          }
          return iVar4;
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


