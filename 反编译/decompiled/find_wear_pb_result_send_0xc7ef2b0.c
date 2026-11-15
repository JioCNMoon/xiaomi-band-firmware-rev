/* find_wear_pb_result_send @ 0xc7ef2b0 */

int * find_wear_pb_result_send(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_r4;
  int unaff_r5;
  
  *(undefined2 *)(param_3 + 0x32) = unaff_r4;
  *(undefined2 *)(unaff_r5 + 0x32) = unaff_r4;
  piVar1 = (int *)param_1[0x62];
  iVar2 = iRam0c7ef300 + 0x68;
  *param_1 = iRam0c7ef300;
  param_1[2] = iVar2;
  param_1[0x62] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x61];
  param_1[0x61] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  func_0x0c7e21d8(param_1);
  func_0x0c6888b8(param_1,400);
  return param_1;
}

