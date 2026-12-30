// FUN_0c470848 @ 0xc470848  (thumb)

void FUN_0c470848(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_3 == 0) {
    uVar2 = 0x2c799a82;
  }
  else {
    if (param_1 != 0) {
      iVar3 = (param_2 >> 0xc) + 4;
      piVar4 = *(int **)(param_1 + iVar3 * 8 + 4);
      piVar5 = (int *)piVar4[1];
      do {
        if (piVar4 == (int *)(param_1 + iVar3 * 8)) {
          FUN_0c06b0e8(3,0x2c79a53c,0x2c69dc67,0x2c79b355,param_2);
          return;
        }
        if ((uint)*(ushort *)(piVar4 + 6) == (param_2 & 0xfffffff8)) {
          piVar1 = (int *)piVar4[3];
          piVar6 = (int *)((int *)piVar4[3])[1];
          while (piVar1 != piVar4 + 2) {
            if (param_3 == piVar1[3]) {
              iVar3 = *piVar1;
              *(int *)piVar1[1] = iVar3;
              *(int *)(iVar3 + 4) = piVar1[1];
              *piVar1 = 0;
              piVar1[1] = 0;
              FUN_0c070790();
              if ((int *)piVar4[3] != piVar4 + 2) {
                return;
              }
              FUN_0c47078e((short)piVar4[6],piVar4);
              iVar3 = *piVar4;
              *(int *)piVar4[1] = iVar3;
              *(int *)(iVar3 + 4) = piVar4[1];
              *piVar4 = 0;
              piVar4[1] = 0;
              FUN_0c070790(piVar4);
              return;
            }
            piVar1 = piVar6;
            piVar6 = (int *)piVar6[1];
          }
        }
        piVar4 = piVar5;
        piVar5 = (int *)piVar5[1];
      } while( true );
    }
    uVar2 = 0x2c799a97;
  }
  FUN_0c06b0e8(3,uVar2,0x2c69dc67,0x2c79b355);
  return;
}


