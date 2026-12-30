// FUN_0c356d68 @ 0xc356d68  (thumb)

undefined4 FUN_0c356d68(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_2[1] - *param_2;
  if (uVar3 < 5) {
    FUN_0c06b0e8(4,0x2c70aaf1,0x2c67b27d,0x2c6e091d,(int)uVar3 >> 2);
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_0c352408(*(undefined4 *)*param_2,0);
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x14) = 0x3e99999a;
    }
    uVar1 = 1;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*param_2 + 4);
  }
  return uVar1;
}


