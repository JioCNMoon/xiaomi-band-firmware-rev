// copy_ReminderInfo_Data @ 0xc1b8fe4  (thumb)

void copy_ReminderInfo_Data(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  *(byte *)((int)param_1 + 5) = *(byte *)((int)param_1 + 5) | 2;
  if (puRam200bf388 == param_1) {
    uRam200bf38c = 0;
  }
  if (1 < *(byte *)*param_1 - 1) {
    return;
  }
  iVar1 = param_1[9];
  if ((((param_2 == 0) || (param_2 == param_1[0xc])) && (param_1[0xc] = 0, param_2 == 0)) ||
     (param_2 == iVar1)) {
    if (iVar1 != 0) {
      param_1[9] = 0;
      func_0x0c1c0ad4(iVar1,0x12,param_1);
    }
    if (param_2 != 0) goto LAB_0c1b901e;
LAB_0c1b9024:
    param_1[10] = 0;
    if (param_2 == 0) goto LAB_0c1b9030;
  }
  else {
LAB_0c1b901e:
    if (param_2 == param_1[10]) goto LAB_0c1b9024;
  }
  if (param_2 != param_1[0xb]) {
    return;
  }
LAB_0c1b9030:
  iVar1 = param_1[0xb];
  if (iVar1 != 0) {
    param_1[0xb] = 0;
    func_0x0c1c0ad4(iVar1,0x12,param_1);
  }
  return;
}


