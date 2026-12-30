// FUN_0c9c0d0c @ 0xc9c0d0c  (thumb)

undefined4 FUN_0c9c0d0c(int param_1,uint param_2,int param_3)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  
  if (param_3 == 0) {
    FUN_0c130d20(3,0x2ccb1764,0x2cb8991c,0x2cdbcbb8);
  }
  else if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb177c,0x2cb8991c,0x2cdbcbb8);
  }
  else {
    param_1 = param_1 + (param_2 >> 0xc) * 8;
    piVar6 = *(int **)(param_1 + 0x28);
    piVar5 = (int *)(param_1 + 0x24);
    if (piVar6 != piVar5) {
      piVar7 = (int *)piVar6[1];
      do {
        if ((uint)*(ushort *)(piVar6 + 6) == (param_2 & 0xfffffff8)) {
          piVar3 = (int *)piVar6[3];
          piVar8 = piVar6 + 2;
          if (piVar8 != piVar3) {
            iVar4 = piVar3[3];
            piVar2 = (int *)piVar3[1];
            while( true ) {
              if (iVar4 == param_3) {
                iVar4 = *piVar3;
                *piVar2 = iVar4;
                *(int *)(iVar4 + 4) = piVar3[1];
                aod_alarm_cb();
                if ((int *)piVar6[3] == piVar8) {
                  uVar1 = *(ushort *)(piVar6 + 6);
                  switch(uVar1 >> 0xc) {
                  case 1:
                  case 3:
                  case 5:
                    FUN_0c9c4e44(uVar1,piVar6);
                    break;
                  case 2:
                    FUN_0c9c4b9c(uVar1,piVar6);
                    break;
                  case 4:
                    FUN_0c9c58ec(uVar1,piVar6);
                  }
                  iVar4 = *piVar6;
                  *(int *)piVar6[1] = iVar4;
                  *(int *)(iVar4 + 4) = piVar6[1];
                  aod_alarm_cb(piVar6);
                }
                return 0;
              }
              if (piVar2 == piVar8) break;
              iVar4 = piVar2[3];
              piVar3 = piVar2;
              piVar2 = (int *)piVar2[1];
            }
          }
        }
        bVar9 = piVar7 != piVar5;
        piVar6 = piVar7;
        piVar7 = (int *)piVar7[1];
      } while (bVar9);
    }
    FUN_0c130d20(3,0x2ccb17e0,0x2cb8991c,0x2cdbcbb8,param_2);
  }
  return 0xffffffff;
}


