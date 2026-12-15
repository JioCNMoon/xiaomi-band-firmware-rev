// FUN_0c303d7c @ 0xc303d7c  (thumb)

undefined4 FUN_0c303d7c(int *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  uint uVar4;
  uint uVar5;
  
  iVar2 = param_1[5];
  if (iVar2 == 0xca) {
    FUN_0c30db0c();
    if (param_1[0x10] != 0) {
      param_1[5] = 0xcf;
      return 1;
    }
    param_1[5] = 0xcb;
  }
  else if (iVar2 != 0xcb) {
    if (iVar2 != 0xcc) {
      *(undefined4 *)(*param_1 + 0x14) = 0x14;
      *(int *)(*param_1 + 0x18) = param_1[5];
      (**(code **)*param_1)();
    }
    goto FUN_0c303cb4;
  }
  if (*(int *)(param_1[0x6d] + 0x10) != 0) {
    puVar3 = (undefined4 *)param_1[2];
    do {
      if (puVar3 != (undefined4 *)0x0) {
        (*(code *)*puVar3)(param_1);
      }
      do {
        uVar4 = (**(code **)param_1[0x6d])(param_1);
        if (uVar4 == 0) {
          return 0;
        }
        if (uVar4 == 2) goto LAB_0c303e06;
        puVar3 = (undefined4 *)param_1[2];
      } while (puVar3 == (undefined4 *)0x0);
      if ((uVar4 & 0xfffffffd) == 1) {
        iVar2 = puVar3[1];
        puVar3[1] = iVar2 + 1;
        puVar3 = (undefined4 *)param_1[2];
        if ((int)puVar3[2] <= iVar2 + 1) {
          puVar3[2] = param_1[0x50] + puVar3[2];
          puVar3 = (undefined4 *)param_1[2];
        }
      }
    } while( true );
  }
LAB_0c303e06:
  param_1[0x26] = param_1[0x24];
FUN_0c303cb4:
  if (param_1[5] != 0xcc) {
    (**(code **)param_1[0x69])();
    param_1[0x23] = 0;
    param_1[5] = 0xcc;
  }
  if (*(int *)(param_1[0x69] + 8) != 0) {
    puVar1 = (uint *)(param_1 + 0x23);
    uVar4 = *puVar1;
LAB_0c303ce8:
    do {
      if (uVar4 < (uint)param_1[0x1d]) {
        do {
          if (param_1[2] != 0) {
            *(uint *)(param_1[2] + 4) = uVar4;
            *(int *)(param_1[2] + 8) = param_1[0x1d];
            (**(code **)param_1[2])(param_1);
            uVar5 = param_1[0x23];
            (**(code **)(param_1[0x6a] + 4))(param_1,0,puVar1);
            uVar4 = param_1[0x23];
            if (uVar4 == uVar5) {
              return 0;
            }
            goto LAB_0c303ce8;
          }
          (**(code **)(param_1[0x6a] + 4))(param_1,0,puVar1,0,unaff_r4);
          uVar5 = param_1[0x23];
          if (uVar5 == uVar4) {
            return 0;
          }
          uVar4 = uVar5;
        } while (uVar5 < (uint)param_1[0x1d]);
      }
      (**(code **)(param_1[0x69] + 4))(param_1);
      (**(code **)param_1[0x69])(param_1);
      param_1[0x23] = 0;
      uVar4 = 0;
    } while (*(int *)(param_1[0x69] + 8) != 0);
  }
  if (param_1[0x11] == 0) {
    iVar2 = 0xcd;
  }
  else {
    iVar2 = 0xce;
  }
  param_1[5] = iVar2;
  return 1;
}


