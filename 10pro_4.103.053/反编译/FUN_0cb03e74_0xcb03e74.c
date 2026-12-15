// FUN_0cb03e74 @ 0xcb03e74  (thumb)

undefined4 * FUN_0cb03e74(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_2 + 0x7e0);
  uVar2 = *(undefined4 *)(param_2 + 0x7e4);
  uVar3 = *(undefined4 *)(param_2 + 0x7e8);
  *param_1 = *(undefined4 *)(param_2 + 0x7dc);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return param_1;
}


