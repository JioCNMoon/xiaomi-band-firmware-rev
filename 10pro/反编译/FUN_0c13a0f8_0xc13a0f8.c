// FUN_0c13a0f8 @ 0xc13a0f8  (thumb)

undefined4 FUN_0c13a0f8(byte *param_1,ushort *param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  if (*param_3 < 0x10) {
    uVar1 = 0xffffffda;
  }
  else if ((*(byte *)(iVar2 + 0x24) & 0x40) == 0) {
    uVar1 = 0xffffff95;
  }
  else {
    if (param_1[1] == 1) {
      param_2[1] = *(ushort *)(iVar2 + 0x76);
      uVar3 = *(undefined4 *)(iVar2 + 0x2c);
    }
    else {
      if (param_1[1] != 2) {
        return 0xffffffa1;
      }
      param_2[1] = *(ushort *)(iVar2 + 0x32);
      uVar3 = *(undefined4 *)(iVar2 + 0x2c);
    }
    *param_2 = (ushort)*param_1;
    uVar1 = 0;
    *(undefined4 *)(param_2 + 2) = uVar3;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    *param_3 = 0x10;
  }
  return uVar1;
}


