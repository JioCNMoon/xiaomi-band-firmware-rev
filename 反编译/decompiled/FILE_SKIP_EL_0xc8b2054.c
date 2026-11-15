/* FILE_SKIP_EL @ 0xc8b2054 */

void FILE_SKIP_EL(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_r12;
  
  *in_r12 = param_4;
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  in_r12[1] = *param_1;
  in_r12[2] = uVar1;
  in_r12[3] = uVar2;
  in_r12[4] = uVar3;
  return;
}

