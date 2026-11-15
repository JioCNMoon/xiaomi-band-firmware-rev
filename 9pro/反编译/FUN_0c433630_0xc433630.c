//  @ 0xc433630  (thumb)

void FUN_0c433630(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_1[4];
  if (param_1[3] + 8U <= uVar3) goto LAB_0c433668;
  uVar2 = param_1[2];
  if (uVar2 != 0) goto LAB_0c433678;
  if (*param_1 == 0) {
    iVar1 = func_0x0c4916d8(1);
    *param_1 = iVar1;
    param_1[1] = iVar1;
  }
  uVar3 = param_1[5];
  while( true ) {
    uVar2 = (param_1[3] - param_1[2]) + 8;
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    func_0x0c34d712(param_1,uVar2,param_1[2],uVar3,param_4);
LAB_0c433668:
    uVar2 = param_1[4];
    uVar3 = param_1[3] + 8;
    if (uVar3 <= uVar2) break;
    func_0x0c3550a0();
LAB_0c433678:
    uVar3 = (uVar3 - uVar2) + ((uVar3 - uVar2) + 1 >> 1);
  }
  param_1[3] = uVar3;
  return;
}


