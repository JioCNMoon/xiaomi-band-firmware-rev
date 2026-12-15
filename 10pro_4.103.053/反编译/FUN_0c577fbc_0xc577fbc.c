// FUN_0c577fbc @ 0xc577fbc  (thumb)

undefined4 * FUN_0c577fbc(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  uVar2 = *(undefined4 *)(param_2 + 0x14);
  uVar3 = *(undefined4 *)(param_2 + 0x18);
  *param_1 = *(undefined4 *)(param_2 + 0xc);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  uVar2 = *(undefined4 *)(param_2 + 0x20);
  param_1[3] = uVar3;
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  return param_1;
}


