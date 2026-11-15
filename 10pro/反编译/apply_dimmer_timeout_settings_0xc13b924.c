// apply_dimmer_timeout_settings @ 0xc13b924  (FUN_0c3a2658)

undefined4 apply_dimmer_timeout_settings(char *param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (*param_1 == '\x01') {
    if ((param_1[1] & 0xfbU) != 2) {
      if (param_1[1] == 1) {
        iVar4 = *(int *)(param_1 + 4);
        if ((param_2 << 0x1f < 0) && (*(int *)(iVar4 + 0x40) != 0)) {
          func_0x0c10ec54(iVar4 + 0x30);
          *(undefined4 *)(iVar4 + 0x40) = 0;
        }
        if ((param_2 << 0x1e < 0) && (*(int *)(iVar4 + 0x60) != 0)) {
          func_0x0c10ec54(iVar4 + 0x50);
          *(undefined4 *)(iVar4 + 0x60) = 0;
        }
        uVar2 = 0;
      }
      else {
        uVar2 = 0xfffffff7;
      }
      return uVar2;
    }
    return 0xffffffa1;
  }
  uVar3 = 0;
  uVar5 = func_0x0c124180(0x2cb2ad94,0x47a);
  if ((*(short *)((ulonglong)uVar5 >> 0x20) == 1) && (1 < uVar3)) {
    bVar1 = *(byte *)((int)uVar5 + 1);
    if ((bVar1 & 0xfb) == 2) {
      return 0xffffffda;
    }
    if (bVar1 == 1) {
      if (-1 < (int)((uint)*(byte *)(*(int *)((int)uVar5 + 4) + 0x24) << 0x19)) {
        uVar2 = func_0x0c13bebc();
        return uVar2;
      }
      return 0xffffff96;
    }
  }
  return 0xfffffff7;
}


