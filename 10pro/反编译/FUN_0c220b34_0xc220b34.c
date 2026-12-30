// FUN_0c220b34 @ 0xc220b34  (thumb)

void FUN_0c220b34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = param_1 + 0x74;
  AZLch(*(undefined4 *)(param_1 + 4),iVar5,param_3,param_4,param_4);
  uVar3 = *(uint *)(param_1 + 0x5c);
  if ((int)(uVar3 << 0x13) < 0) {
    *(uint *)(param_1 + 0x5c) = uVar3 & 0xffffefff;
    FUN_0c21c32c(*(undefined4 *)(param_1 + 4),iVar5,1);
    uVar1 = *(uint *)(param_1 + 0x5c);
    if ((uVar1 & 4) == 0) {
      *(undefined4 *)(param_1 + 100) = 0;
      *(undefined4 *)(param_1 + 0x68) = 0;
      uVar3 = uVar1;
      goto LAB_0c220b60;
    }
    uVar3 = uVar1 & 0xfffffffb;
    *(uint *)(param_1 + 0x5c) = uVar3;
    if ((uVar1 & 8) == 0) {
      *(undefined4 *)(param_1 + 100) = 0;
      *(undefined4 *)(param_1 + 0x68) = 0;
      goto LAB_0c220b60;
    }
    *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
    uVar3 = *(uint *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  if ((uVar3 & 4) != 0) {
    iVar2 = uVar3 << 0x1c;
    *(uint *)(param_1 + 0x5c) = uVar3 & 0xfffffffb;
    uVar3 = uVar3 & 0xfffffffb;
    if (iVar2 < 0) {
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
      uVar3 = *(uint *)(param_1 + 0x5c);
    }
  }
LAB_0c220b60:
  while( true ) {
    uVar1 = *(uint *)(param_1 + 0x98);
    *(uint *)(param_1 + 0x5c) = uVar3 & 0xffff3fff;
    if (uVar1 != 0xffffffff) {
      if ((2 < (int)uVar1) &&
         ((*(uint *)(*(int *)(param_1 + 4) + 0x3c) <= uVar1 ||
          (iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x38),
          iVar2 + uVar1 * 8 == *(int *)(iVar2 + uVar1 * 8))))) {
        FUN_0c21bf58();
      }
      *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
    }
    if (*(int *)(param_1 + 0xb4) != -1) {
      FUN_0c21bf58();
      *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
    }
    iVar2 = *(int *)(param_1 + 0xb8);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 4) != 0) {
        uVar3 = 0;
        puVar4 = (undefined4 *)(iVar2 + 4);
        do {
          puVar4 = puVar4 + 1;
          FUN_0c21bf58(*puVar4);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(iVar2 + 4));
        iVar2 = *(int *)(param_1 + 0xb8);
      }
      cardBag(iVar2);
      *(undefined4 *)(param_1 + 0xb8) = 0;
    }
    iVar2 = FUN_0c21c4fc(iVar5,5);
    if (iVar2 == 0) break;
    uVar3 = 0;
    FUN_0c124180(0x2cb3ea14,0x61d);
  }
  return;
}


