// hid_device_disconnect @ 0xc29f828  (thumb)

int hid_device_disconnect(int param_1,undefined1 *param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int iStack_28;
  undefined4 auStack_24 [2];
  
  piVar3 = *(int **)(param_1 + 0x11c);
  if (*piVar3 == 0) {
    iVar1 = FUN_0c29eeb8(*(undefined4 *)(param_1 + 0xc2c),0,&iStack_28,auStack_24,4);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = func_0x0c596668(iStack_28,0,auStack_24[0]);
    if (iVar1 != 0) {
      (*pcRam200d3014)(iStack_28);
      return 3;
    }
    iVar1 = FUN_0ca284b8(iStack_28,1);
    *piVar3 = iStack_28;
    (*pcRam200d3014)(piVar3[1]);
    piVar3[1] = iStack_28;
    piVar3[2] = iVar1;
    uVar4 = *(byte *)(param_1 + 0xce2) & 0x10;
    if (((*(byte *)(param_1 + 0xce2) & 0x10) == 0) && (iVar1 == -1)) {
      FUN_0c29cd8c(param_1,0x2cbe92a0,*(undefined4 *)(param_1 + 0xc2c));
      puVar2 = *(uint **)(param_1 + 0x11c);
      if (puVar2 != (uint *)0x0) {
        (*pcRam200d3014)(puVar2[1]);
        *puVar2 = uVar4;
        puVar2[1] = uVar4;
        if (puVar2[2] != 0xffffffff) {
          FUN_0ca2661c();
        }
        puVar2[2] = 0xffffffff;
      }
      return 0x25;
    }
  }
  *param_2 = 1;
  return 0;
}


