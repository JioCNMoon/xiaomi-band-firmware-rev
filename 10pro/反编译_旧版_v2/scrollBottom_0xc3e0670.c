// scrollBottom @ 0xc3e0670  (FUN_0c3a2658)

void scrollBottom(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  func_0x0c360e74(param_1,0x2ccf2e2c,200,0,param_4);
  func_0x0c360e74(param_1,0x2ccf2efc,200,0);
  iVar4 = *(int *)(param_1 + 0x28);
  uVar1 = *(uint *)(param_1 + 0x2c);
  uVar2 = *(uint *)(param_1 + 0x30);
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      *(uint *)(param_1 + 0x30) = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar6 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar6) goto LAB_0c3e06c6;
        *(uint *)(param_1 + 0x30) = uVar2;
      }
      iVar4 = *(int *)(param_1 + 0x3c);
      uVar2 = *(uint *)(param_1 + 0x40);
      uVar1 = *(uint *)(param_1 + 0x44);
      *(uint *)(param_1 + 0x30) = uVar5;
      goto joined_r0x0c3e06ce;
    }
    while ((uVar3 = uVar5, iVar4 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
      uVar2 = uVar3 + 1;
      *(uint *)(param_1 + 0x30) = uVar2;
    }
  }
LAB_0c3e06c6:
  iVar4 = *(int *)(param_1 + 0x3c);
  uVar2 = *(uint *)(param_1 + 0x40);
  uVar1 = *(uint *)(param_1 + 0x44);
joined_r0x0c3e06ce:
  if (uVar2 == 0xffffffff) {
    while (uVar1 != 0) {
      uVar1 = uVar1 + 1;
      *(uint *)(param_1 + 0x44) = uVar1;
    }
  }
  else {
    uVar5 = (uVar2 + 1) - iVar4;
    if (iVar4 == 0) {
      while( true ) {
        if (uVar1 <= uVar2) {
          *(uint *)(param_1 + 0x44) = uVar5;
          return;
        }
        bVar6 = uVar1 == uVar2 + 1;
        uVar1 = uVar1 + 1;
        if (bVar6) break;
        *(uint *)(param_1 + 0x44) = uVar1;
      }
    }
    else {
      while ((uVar3 = uVar5, iVar4 + uVar1 <= uVar2 || (uVar3 = uVar1, uVar2 - uVar1 != -1))) {
        uVar1 = uVar3 + 1;
        *(uint *)(param_1 + 0x44) = uVar1;
      }
    }
  }
  return;
}


