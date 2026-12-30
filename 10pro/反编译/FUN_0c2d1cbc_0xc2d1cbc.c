// FUN_0c2d1cbc @ 0xc2d1cbc  (thumb)

undefined4 FUN_0c2d1cbc(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  iVar1 = *(int *)*puVar2;
  if ((iVar1 != 0) && (((int *)*puVar2)[6] != 0)) {
    (**(code **)(iVar1 + 0x10))();
    puVar2 = *(undefined4 **)(param_1 + 0x10);
  }
  iVar3 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = iVar3 + -1;
  iVar1 = *(int *)*puVar2;
  if ((iVar1 != 0) && (((int *)*puVar2)[6] != 0)) {
    (**(code **)(iVar1 + 0x18))();
  }
  if (iVar3 == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x10);
    if ((int)(*(uint *)(param_1 + 0x14) << 0x1e) < 0) {
      if ((*(uint *)(param_1 + 0x14) & 0xc0) == 0) {
        *(undefined4 *)(param_1 + 0x38) = 0;
        if (puVar2[0x76] == 0) {
          puVar2[0x75] = param_1;
          puVar2[0x76] = param_1;
        }
        else {
          iVar1 = puVar2[0x75];
          *(int *)(param_1 + 0x34) = iVar1;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 0x38) = param_1;
          }
          puVar2[0x75] = param_1;
        }
        puVar2[0x77] = puVar2[0x77] + 1;
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x40;
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0x2c);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0x30);
        iVar1 = *(int *)(param_1 + 0x2c);
      }
      if (*(int *)(param_1 + 0x30) == 0) {
        *(int *)(puVar2[0x78] + (puVar2[0x79] - 1 & *(uint *)(param_1 + 8)) * 4) = iVar1;
      }
      else {
        *(int *)(*(int *)(param_1 + 0x30) + 0x2c) = iVar1;
      }
      iVar1 = puVar2[0x74];
      bVar4 = param_1 == iVar1;
      if (bVar4) {
        iVar1 = *(int *)(param_1 + 0x1c);
      }
      if (bVar4) {
        puVar2[0x74] = iVar1;
      }
      if (*(int *)(param_1 + 0x20) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
      }
      if (*(int *)(param_1 + 0x1c) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x20) = *(undefined4 *)(param_1 + 0x20);
      }
      puVar2[0x7a] = puVar2[0x7a] + -1;
      if (-1 < *(int *)(param_1 + 0x14) << 0x1e) {
        if (((code *)puVar2[0x58] != (code *)0x0) && (*(int *)(param_1 + 4) != 0)) {
          (*(code *)puVar2[0x58])();
        }
        *(undefined4 *)(param_1 + 4) = 0;
        FUN_0c2d1c10(*puVar2,param_1);
      }
    }
  }
  return 0;
}


