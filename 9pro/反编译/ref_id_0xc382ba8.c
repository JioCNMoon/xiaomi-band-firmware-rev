// ref_id @ 0xc382ba8  (thumb)

void ref_id(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 200);
  if (iVar1 == 2) {
    uVar2 = 0x2c6985cd;
  }
  else if (iVar1 == 3) {
    uVar2 = 0x2c6849b1;
  }
  else {
    uVar2 = 0x2c746484;
    if (iVar1 == 1) {
      uVar2 = 0x2c7464d3;
    }
  }
  *param_2 = uVar2;
  return;
}


