/* media_player_control @ 0xc945fe4 */

void media_player_control(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_r12;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *in_r12 = *param_1;
  in_r12[1] = uVar1;
  in_r12[2] = uVar2;
  in_r12[3] = uVar3;
  return;
}

