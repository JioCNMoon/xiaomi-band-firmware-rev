/* k9F @ 0xc1ae774 */

undefined4 k9F(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  int iVar2;
  char unaff_r4;
  int in_r12;
  int in_lr;
  
  *(char *)(param_4 + 0xb) = unaff_r4 + '@';
  *(undefined4 *)(param_4 + in_lr) = param_2;
  iVar2 = *(int *)(in_r12 + 4);
  *(undefined1 *)(param_4 + 10) = 0x61;
  *(int *)(param_4 + 4) = iVar2 + 1;
  sVar1 = *(short *)(in_r12 + 8);
  *(short *)(param_4 + 8) = sVar1 + 0xb;
  if (*(char *)(in_r12 + 10) != 'a') {
    *(short *)(param_4 + 8) = sVar1 + 0x16;
  }
  return 1;
}

