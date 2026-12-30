// FUN_0c41811c @ 0xc41811c  (thumb)

uint FUN_0c41811c(byte *param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 4);
  }
  else {
    uVar2 = (uint)(*param_1 >> 1);
  }
  if (uVar2 == 5) {
    iVar1 = FUN_0c4593c0(param_1,0x2c7464d3);
    uVar2 = (uint)(iVar1 == 0);
  }
  else if (uVar2 == 3) {
    iVar1 = FUN_0c4593c0(param_1,0x2c6849b1);
    uVar2 = (uint)(iVar1 == 0) << 1;
  }
  else if (uVar2 == 6) {
    iVar1 = FUN_0c4593c0(param_1,0x2c6985cd);
    if (iVar1 == 0) {
      uVar2 = 3;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


