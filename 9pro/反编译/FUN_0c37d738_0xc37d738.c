//  @ 0xc37d738  (thumb)

void FUN_0c37d738(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x1f) < 0) {
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 0x2c7432b8;
    puVar1[1] = uVar4;
  }
  else {
    if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1c)) {
      puVar1 = (undefined4 *)func_0x0c4916d8(0xc);
      puVar1[1] = uVar4;
      *puVar1 = 0x2c7431f8;
      iVar3 = *(int *)(param_1 + 0x24);
      puVar1[2] = param_2;
      *(undefined4 **)(iVar3 + 4) = puVar1;
      goto LAB_0c37d76c;
    }
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 0x2c7432d0;
    puVar1[1] = uVar4;
  }
  *puVar1 = uVar2;
  func_0x0c469242(puVar1 + 2,param_1);
  puVar1[5] = param_2;
  *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar1;
LAB_0c37d76c:
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  return;
}


