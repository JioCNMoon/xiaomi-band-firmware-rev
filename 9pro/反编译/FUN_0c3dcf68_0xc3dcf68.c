// FUN_0c3dcf68 @ 0xc3dcf68  (thumb)

void FUN_0c3dcf68(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  uVar1 = FUN_0c3dcf20();
  if (uVar1 != param_2) {
    if (param_1 == 0) {
      FUN_0c06b0e8(3,0x2c755414,0x2c6eb22e,0x2c75900a);
    }
    else {
      for (piVar5 = piRam200d165c; piVar5 != (int *)0x0;
          piVar5 = *(int **)((int)piVar5 + iRam200d1658 + 4)) {
        if (param_1 == *piVar5) {
          if ((*(byte *)(piVar5 + 3) & 1) == param_2) {
            return;
          }
          iVar2 = piVar5[1];
          *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfe | (byte)param_2 & 1;
          if (iVar2 == 0) {
            return;
          }
          iVar3 = piVar5[2];
          piVar5 = piRam200d1650;
          while( true ) {
            if (piVar5 == (int *)0x0) {
              return;
            }
            if (iVar2 == *piVar5) break;
            piVar5 = *(int **)((int)piVar5 + iRam200d164c + 4);
          }
          iVar4 = piVar5[2];
          if (param_2 != 0) {
            piVar5[2] = iVar4 + 1;
            if (iVar4 + 1 != 1) {
              return;
            }
            (**(code **)(iVar2 + 0x1c))(iVar2,param_1);
            return;
          }
          if (iVar4 == 0) {
            return;
          }
          piVar5[2] = iVar4 + -1;
          if (iVar4 + -1 != 0) {
            return;
          }
          (**(code **)(iVar2 + 0x20))(iVar2,*piVar5,iVar3,*(code **)(iVar2 + 0x20),param_4);
          return;
        }
      }
    }
  }
  return;
}


