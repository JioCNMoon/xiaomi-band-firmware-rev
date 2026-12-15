// hid_device_disconnect @ 0xc29f829  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hid_device_disconnect(int param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  int iStack_28;
  undefined4 auStack_24 [2];
  
  piVar4 = *(int **)(param_1 + 0x11c);
  if (*piVar4 == 0) {
    iVar2 = func_0x0c29eeb8(*(undefined4 *)(param_1 + 0xc2c),0,&iStack_28,auStack_24,4);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = func_0x0c596668(iStack_28,0,auStack_24[0]);
    if (iVar2 != 0) {
      (*(code *)*_DAT_0c29f8e0)(iStack_28);
      return 3;
    }
    iVar2 = func_0x0ca284b8(iStack_28,1);
    puVar1 = _DAT_0c29f8e0;
    *piVar4 = iStack_28;
    (*(code *)*puVar1)(piVar4[1]);
    piVar4[1] = iStack_28;
    piVar4[2] = iVar2;
    uVar5 = *(byte *)(param_1 + 0xce2) & 0x10;
    if (((*(byte *)(param_1 + 0xce2) & 0x10) == 0) && (iVar2 == -1)) {
      func_0x0c29cd8c(param_1,_DAT_0c29f8e4,*(undefined4 *)(param_1 + 0xc2c));
      puVar3 = *(uint **)(param_1 + 0x11c);
      if (puVar3 != (uint *)0x0) {
        (*(code *)*puVar1)(puVar3[1]);
        *puVar3 = uVar5;
        puVar3[1] = uVar5;
        if (puVar3[2] != 0xffffffff) {
          func_0x0ca2661c();
        }
        puVar3[2] = 0xffffffff;
      }
      return 0x25;
    }
  }
  *param_2 = 1;
  return 0;
}


