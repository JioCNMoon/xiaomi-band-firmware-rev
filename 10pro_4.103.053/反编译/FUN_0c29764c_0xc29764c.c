// FUN_0c29764c @ 0xc29764c  (thumb)

undefined4 FUN_0c29764c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_98 [132];
  
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c2bcf0c(param_1,5,2);
  }
  if (param_3 == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x300);
  if ((*(byte *)(param_2 + 0x1c0) & 9) == 1) {
    uVar2 = *(undefined4 *)(param_2 + 0x98);
    uVar1 = *(undefined4 *)(param_2 + 0x2fc);
  }
  else if ((int)((uint)*(byte *)(param_2 + 0x1c1) << 0x1e) < 0) {
    uVar2 = *(undefined4 *)(param_2 + 0x68);
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x50);
  }
  FUN_0c2b0b2c(auStack_98,0x80,0x2cbe8868,uVar1,uVar2);
  FUN_0c2be50c(auStack_98,auStack_98,0x80);
  uVar1 = func_0x0c5975d8(auStack_98);
  uVar1 = FUN_0c2a5be4(param_3,auStack_98,uVar1);
  return uVar1;
}


