// FUN_0c652604 @ 0xc652604  (thumb)

void FUN_0c652604(int param_1,byte *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 != 2) || (param_2 == (byte *)0x0)) {
    return;
  }
  uVar2 = (uint)*param_2;
  *(byte *)(param_3 + 0x33) = *param_2;
  if ((*(char *)(param_3 + 0x24) != '\x01') && (uVar2 = (uint)*(byte *)(param_3 + 0x31), uVar2 != 0)
     ) {
    uVar2 = (uint)*(byte *)(param_3 + 0x32);
  }
  uVar1 = func_0x0c596428(param_3 + 0x54);
  if (uVar2 == uVar1) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc55b2c,0x2cc55998,0x2cdcaa6c,uVar2);
  (*(code *)0x1c065829)(param_3 + 0x54,uVar2);
  return;
}


