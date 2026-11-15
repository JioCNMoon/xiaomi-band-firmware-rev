// curRoute @ 0xc2fec1c  (thumb)

undefined4 curRoute(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar2 = (param_2[2] + *param_2) / (uint)*(ushort *)(param_1 + 10);
    param_2[1] = uVar2;
    uVar2 = (uVar2 + 1) - *param_2 / (uint)*(ushort *)(param_1 + 10);
    if (uVar2 != 0) {
      uVar2 = 1;
    }
    param_2[3] = 0xffffffff;
    param_2[4] = uVar2;
    uVar2 = func_0x0c071170(uVar2 * *(ushort *)(param_1 + 10));
    param_2[5] = uVar2;
    if (uVar2 == 0) {
      uVar1 = 0xfffffff4;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    param_2[3] = 0;
    uVar1 = 0;
    param_2[5] = *(uint *)(param_1 + 0x30);
    param_2[4] = 1;
  }
  return uVar1;
}


