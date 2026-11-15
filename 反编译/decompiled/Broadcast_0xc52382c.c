/* Broadcast @ 0xc52382c */

void Broadcast(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *unaff_r4;
  int *unaff_r7;
  undefined8 uVar3;
  
  iVar1 = iRam0c52384c;
  iVar2 = *(int *)(param_3 + param_4 * 4);
  *unaff_r7 = iVar2;
  unaff_r7[1] = iVar2 >> 0x1f;
  unaff_r7[2] = 0;
  unaff_r7[3] = iVar1;
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  uVar3 = func_0x0c9803c4();
  *unaff_r4 = uVar3;
  return;
}

