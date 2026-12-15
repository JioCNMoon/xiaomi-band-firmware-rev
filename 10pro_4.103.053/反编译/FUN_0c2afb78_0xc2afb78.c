// FUN_0c2afb78 @ 0xc2afb78  (thumb)

undefined4 FUN_0c2afb78(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc) << 0x1e;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  if ((uint)((iVar2 >> 0x1f) * -4) < (uint)*(byte *)(param_1 + 0x48)) {
    if (*(code **)(param_1 + 0x18) != (code *)0x0) {
      uVar1 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x20),0,0,0,0);
      if ((uVar1 < 3) && (uVar1 == 0)) goto LAB_0c2afbc0;
    }
    *(undefined4 *)(param_1 + 0x168) = 1;
    return 0x41;
  }
LAB_0c2afbc0:
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(char *)(param_1 + 0x48) = (char)(iVar2 >> 0x1f) * -4;
  *(undefined4 *)(param_1 + 0x168) = 1;
  return 0;
}


