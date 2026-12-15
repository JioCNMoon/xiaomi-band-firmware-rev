// FUN_0c2b47b0 @ 0xc2b47b0  (thumb)

undefined4 FUN_0c2b47b0(uint *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined1 auStack_24 [12];
  
  if (param_1 == (uint *)0x0) {
    return 1;
  }
  if (*param_1 == 0xbab1e) {
    uVar3 = *(byte *)((int)param_1 + 0x10d) & 4;
    if ((*(byte *)((int)param_1 + 0x10d) & 4) == 0) {
      *param_1 = uVar3;
      if ((int *)param_1[0xd] != (int *)0x0) {
        *(uint *)(*(int *)param_1[0xd] + 0x78) = uVar3;
      }
      puVar5 = (uint *)param_1[9];
      if (puVar5 != (uint *)0x0) {
        uVar3 = *puVar5;
        *(undefined4 *)(uVar3 + 0x10) = 0;
        if (param_1[1] == 0) {
          *(undefined4 *)(uVar3 + 0x14) = 0;
          param_1[1] = uVar3;
        }
        else {
          uVar4 = param_1[2];
          *(uint *)(uVar4 + 0x10) = uVar3;
          *(uint *)(uVar3 + 0x14) = uVar4;
        }
        param_1[2] = uVar3;
        if (*(char *)(uVar3 + 0x34) != '\x02') {
          *(undefined1 *)(uVar3 + 0x34) = 2;
          FUN_0c2bfbf4(uVar3);
        }
        FUN_0c2ad9f0(param_1 + 9,puVar5,0);
        FUN_0c2b4048(uVar3,8,0,0,8);
        *(byte *)(uVar3 + 0xce1) = *(byte *)(uVar3 + 0xce1) | 0x10;
      }
      uVar3 = param_1[1];
      while (uVar3 != 0) {
        uVar4 = *(uint *)(uVar3 + 0x10);
        if (((*(byte *)(uVar3 + 0xce1) & 8) == 0) && (*(int *)(uVar3 + 0x18) != 0)) {
          FUN_0c2b43ac(uVar3,*(byte *)(uVar3 + 0xce1) & 8,1);
        }
        if (*(char *)(uVar3 + 0x74) == '\x01') {
          FUN_0c2a6c98(uVar3,*(undefined4 *)(uVar3 + 0x70));
          *(undefined4 *)(uVar3 + 0x70) = 0;
          *(undefined1 *)(uVar3 + 0x74) = 0;
          *(undefined4 *)(uVar3 + 0x800) = 0;
          *(undefined4 *)(uVar3 + 0x78) = 0;
          uVar3 = uVar4;
        }
        else {
          *(undefined4 *)(uVar3 + 0x800) = 0;
          *(undefined4 *)(uVar3 + 0x78) = 0;
          uVar3 = uVar4;
        }
      }
      FUN_0c297b84(param_1 + 0x24);
      FUN_0c2a5da4(param_1 + 0x1d,auStack_24);
      iVar2 = FUN_0c2a5db8(auStack_24);
      while (iVar2 != 0) {
        FUN_0c2a5c30(*(undefined4 *)(iVar2 + 0xc));
        iVar2 = FUN_0c2a5db8(auStack_24);
      }
      FUN_0c2a5c30(param_1 + 0x1d);
      FUN_0c2975fc(param_1 + 0x24);
      FUN_0c2a5c30(param_1 + 0x15);
      FUN_0ca2661c(param_1[0x41]);
      FUN_0ca2661c(param_1[0x42]);
      FUN_0c2c9c54(param_1[0x1c]);
      (*pcRam200d3014)(param_1);
      return 0;
    }
    uVar1 = 8;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


