// FUN_0c288a80 @ 0xc288a80  (thumb)

int FUN_0c288a80(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined8 *)(param_1 + 0x50) = 0;
    iVar1 = FUN_0c287d9c(param_1,param_1 + 0x80,param_1 + 0xd8,0,0,0,0,0,0);
    *(undefined4 *)(param_1 + 100) = 0;
    *(uint *)(param_1 + 0x60) = (uint)(iVar1 == 0);
    return iVar1;
  }
  return -0x66;
}


