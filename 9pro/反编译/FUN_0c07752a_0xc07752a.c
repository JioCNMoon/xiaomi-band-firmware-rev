// FUN_0c07752a @ 0xc07752a  (thumb)

undefined4 * FUN_0c07752a(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((int)(*(uint *)(param_2 + 0x30) << 0x1b) < 0) {
    uVar3 = *(uint *)(param_2 + 0x18);
    if (*(uint *)(param_2 + 0x2c) < uVar3) {
      *(uint *)(param_2 + 0x2c) = uVar3;
    }
    uVar2 = *(undefined4 *)(param_2 + 0x2c);
    uVar1 = *(undefined4 *)(param_2 + 0x14);
  }
  else {
    uVar3 = *(uint *)(param_2 + 0x30) & 8;
    if (uVar3 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return param_1;
    }
    uVar2 = *(undefined4 *)(param_2 + 0x10);
    uVar1 = *(undefined4 *)(param_2 + 8);
  }
  getOwnPropertyDescriptors(param_1,uVar1,uVar2,uVar3,param_4);
  return param_1;
}


