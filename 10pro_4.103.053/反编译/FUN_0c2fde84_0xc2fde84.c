// FUN_0c2fde84 @ 0xc2fde84  (thumb)

void FUN_0c2fde84(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = *param_1;
  puVar2 = (undefined4 *)param_1[0x4b];
  uVar3 = *(undefined4 *)(iVar1 + 100);
  if (puVar2 != (undefined4 *)0x0) {
    uVar4 = puVar2[2];
    puVar2[0x6f] = 0;
    FUN_0c2de558(uVar4,puVar2[6],param_3,iVar1,param_4);
    puVar2[5] = 0;
    puVar2[6] = 0;
    FUN_0c2de558(uVar4,puVar2[0x6e]);
    puVar2[0x6c] = 0;
    puVar2[0x6d] = 0;
    puVar2[0x6e] = 0;
    FUN_0c2de558(uVar4,puVar2[99]);
    puVar2[0x62] = 0;
    puVar2[99] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    FUN_0c2de558(uVar4,puVar2);
    param_1[0x4b] = 0;
  }
  FUN_0c2de558(uVar3,param_1[0x3f]);
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  FUN_0c2de558(uVar3,param_1[0x41]);
  iVar1 = param_1[0x42];
  param_1[0x41] = 0;
  *(undefined2 *)(param_1 + 0x40) = 0;
  if (iVar1 != 0) {
    FUN_0c2de558(iVar1,param_1[0x49]);
    param_1[0x49] = 0;
    FUN_0c2de558(iVar1,param_1[0x48]);
    param_1[0x48] = 0;
    FUN_0c2de558(iVar1,param_1[0x46]);
    param_1[0x46] = 0;
    FUN_0c2de558(iVar1,param_1[0x45]);
    param_1[0x45] = 0;
    FUN_0c2de558(iVar1,param_1[0x47]);
    param_1[0x42] = 0;
    param_1[0x43] = 0;
    param_1[0x47] = 0;
    param_1[0x44] = 0;
  }
  FUN_0c2de558(uVar3,param_1[0x21]);
  param_1[0x21] = 0;
  FUN_0c2de558(uVar3,param_1[0x24]);
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x4c] = -1;
  param_1[0x4d] = -1;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  return;
}


