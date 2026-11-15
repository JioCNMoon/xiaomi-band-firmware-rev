// FUN_0c2a6804 @ 0xc2a6804  (FUN_0c3a2658)

undefined4 FUN_0c2a6804(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_1[5];
  if (iVar3 == 0xca) {
    func_0x0c2b057c();
    if (param_1[0x10] != 0) {
      param_1[5] = 0xcf;
      return 1;
    }
    param_1[5] = 0xcb;
  }
  else if (iVar3 != 0xcb) {
    if (iVar3 != 0xcc) {
      *(undefined4 *)(*param_1 + 0x14) = 0x14;
      *(int *)(*param_1 + 0x18) = param_1[5];
      (**(code **)*param_1)();
    }
    uVar1 = func_0x0c2a673c(param_1);
    return uVar1;
  }
  if (*(int *)(param_1[0x6d] + 0x10) == 0) {
LAB_0c2a688c:
    param_1[0x26] = param_1[0x24];
    uVar1 = func_0x0c2a673c(param_1);
    return uVar1;
  }
  puVar4 = (undefined4 *)param_1[2];
  do {
    if (puVar4 != (undefined4 *)0x0) {
      (*(code *)*puVar4)(param_1);
    }
    do {
      uVar2 = (**(code **)param_1[0x6d])(param_1);
      if (uVar2 == 0) {
        return 0;
      }
      if (uVar2 == 2) goto LAB_0c2a688c;
      puVar4 = (undefined4 *)param_1[2];
    } while (puVar4 == (undefined4 *)0x0);
    if ((uVar2 & 0xfffffffd) == 1) {
      iVar3 = puVar4[1];
      puVar4[1] = iVar3 + 1;
      puVar4 = (undefined4 *)param_1[2];
      if ((int)puVar4[2] <= iVar3 + 1) {
        puVar4[2] = param_1[0x50] + puVar4[2];
        puVar4 = (undefined4 *)param_1[2];
      }
    }
  } while( true );
}


