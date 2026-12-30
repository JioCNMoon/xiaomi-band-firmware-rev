// FUN_0c348f38 @ 0xc348f38  (thumb)

int FUN_0c348f38(int *param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int unaff_r9;
  byte abStack_24 [8];
  
  if (param_1 == (int *)0x0) {
    FUN_0c124180(0x2cb6c8f0,0x1131,0);
LAB_0c349134:
    FUN_0c130d20(3,0x2cb6cfc8,unaff_r9);
    return unaff_r9;
  }
  FUN_0c130d20(6,0x2cb6cf7c,*param_1,param_3);
  iVar2 = *param_1;
  if (iVar2 == 1) {
    FUN_0c346c9c(param_1,0x7c,abStack_24);
    abStack_24[0] = abStack_24[0] & 0xfc | 2;
    FUN_0c34694c(param_1,0x7c,abStack_24);
    FUN_0c135d0c(0x1c2);
    piVar3 = param_1;
    if (*(byte *)((int)param_1 + 0x61) != param_3) {
      if (param_3 != 0) {
        FUN_0c346c9c(param_1,0x41,abStack_24);
        abStack_24[0] = abStack_24[0] & 0xfc | 2;
        FUN_0c34694c(param_1,0x41,abStack_24);
        param_1[0x17] = 0x41000000;
        FUN_0c130d20(6,0x2cb6ccf8,0,0x40200000);
      }
      iVar2 = climbing_machine(param_1,param_3);
      if (iVar2 < 0) {
        return iVar2;
      }
      *(char *)((int)param_1 + 0x61) = (char)param_3;
    }
  }
  else {
    if (iVar2 == 4) {
      piVar3 = param_1 + -0x1c;
      FUN_0c346c9c(piVar3,0x7c,abStack_24);
      abStack_24[0] = abStack_24[0] & 0xfc | 2;
      FUN_0c34694c(piVar3,0x7c,abStack_24);
      FUN_0c135d0c(0x1c2);
      if (*(byte *)((int)param_1 + 0x61) == param_3) goto LAB_0c348fba;
      iVar2 = FUN_0c346de4(piVar3,param_3);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cb6cfac,iVar2);
        return iVar2;
      }
    }
    else {
      if (iVar2 != 0x17) {
        return -0x16;
      }
      piVar3 = param_1 + -0x38;
      FUN_0c346c9c(piVar3,0x7c,abStack_24);
      abStack_24[0] = abStack_24[0] & 0xfc | 2;
      FUN_0c34694c(piVar3,0x7c,abStack_24);
      FUN_0c135d0c(0x1c2);
      if (*(byte *)((int)param_1 + 0x61) == param_3) goto LAB_0c348fba;
      if (param_3 != 0) {
        piVar1 = *(int **)((undefined1 *)param_1[0x1c] + 0x14);
        (**(code **)(*piVar1 + 4))(piVar1,*(undefined1 *)param_1[0x1c],2,6);
      }
      unaff_r9 = FUN_0c348470(piVar3,param_3);
      if (unaff_r9 < 0) goto LAB_0c349134;
    }
    *(char *)((int)param_1 + 0x61) = (char)param_3;
  }
LAB_0c348fba:
  abStack_24[0] = 0xb0;
  FUN_0c34694c(piVar3,0x7e,abStack_24);
  if (((*(char *)((int)piVar3 + 0x141) == '\0') && ((char)piVar3[0x18] == '\0')) &&
     ((char)piVar3[0x34] == '\0')) {
    piVar1 = *(int **)((undefined1 *)piVar3[0x54] + 0x14);
    (**(code **)(*piVar1 + 4))(piVar1,*(undefined1 *)piVar3[0x54],2);
  }
  if ((*(char *)((int)piVar3 + 0x61) == '\0') && (*(char *)((int)piVar3 + 0xd1) == '\0')) {
    FUN_0c346c9c(piVar3,0x7d,abStack_24);
    abStack_24[0] = abStack_24[0] & 0xf7;
    FUN_0c34694c(piVar3,0x7d,abStack_24);
  }
  else {
    FUN_0c346c9c(piVar3,0x7d,abStack_24);
    abStack_24[0] = abStack_24[0] | 8;
    FUN_0c34694c(piVar3,0x7d,abStack_24);
  }
  FUN_0c346c9c(piVar3,0x7c,abStack_24);
  abStack_24[0] = abStack_24[0] & 0xfc | 3;
  FUN_0c34694c(piVar3,0x7c,abStack_24);
  FUN_0c135d0c(0x1c2);
  FUN_0c130d20(6,0x2cb6cfe4);
  return 0;
}


