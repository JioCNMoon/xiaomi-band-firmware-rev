// FUN_0c8d1c00 @ 0xc8d1c00  (thumb)

void FUN_0c8d1c00(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  
  puVar1 = *(undefined4 **)(param_1 + 0x254);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0c689664(0x4c);
    if (puVar1 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x254) = 0;
      return;
    }
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 3;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    *(undefined4 **)(param_1 + 0x254) = puVar1;
    *(undefined1 *)(puVar1 + 4) = 5;
    *(undefined1 *)(puVar1 + 0xb) = 0;
    *(undefined1 *)(puVar1 + 0x10) = 0;
  }
  FUN_0c15d974(puVar1,param_2);
  pbVar4 = *(byte **)(param_1 + 0x254);
  if (pbVar4 != (byte *)0x0) {
    if ((int)((uint)*pbVar4 << 0x1f) < 0) {
      uVar3 = *(uint *)(pbVar4 + 4);
    }
    else {
      uVar3 = (uint)(*pbVar4 >> 1);
    }
    if (uVar3 != 0) {
      if (*(int *)(pbVar4 + 0x44) == 0) {
        iVar2 = FUN_0c689664(0x38);
        if (iVar2 != 0) {
          FUN_0c863a34(iVar2,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14));
        }
        *(int *)(*(int *)(param_1 + 0x254) + 0x44) = iVar2;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x254) + 0x44) + 0x34) = 1;
      }
      iVar2 = FUN_0c8d11ac(param_1);
      if (iVar2 != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x254) + 0x40) = 1;
        iVar2 = *(int *)(param_1 + 0x254);
        if ((((iVar2 != 0) && (*(int *)(iVar2 + 0x44) != 0)) &&
            (iVar5 = *(int *)(*(int *)(iVar2 + 0x44) + 0x20), iVar5 != 0)) &&
           (*(char *)(iVar2 + 0x40) != '\0')) {
          func_0x0ca006e8(iVar5,0);
          func_0x0ca00200(iVar5);
          func_0x0ca000c0(iVar5,0x40000);
          func_0x0ca000c0(iVar5,0x20000);
        }
      }
    }
  }
  return;
}


