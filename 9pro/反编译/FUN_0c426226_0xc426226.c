// FUN_0c426226 @ 0xc426226  (thumb)

void FUN_0c426226(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_1[4];
  if (param_1[3] + 0x10U <= uVar3) goto LAB_0c42625e;
  uVar2 = param_1[2];
  if (uVar2 != 0) goto LAB_0c42626e;
  if (*param_1 == 0) {
    iVar1 = FUN_0c4916d8(1);
    *param_1 = iVar1;
    param_1[1] = iVar1;
  }
  uVar3 = param_1[5];
  while( true ) {
    uVar2 = (param_1[3] - param_1[2]) + 0x10;
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    flexStart(param_1,uVar2,param_1[2],uVar3,param_4);
LAB_0c42625e:
    uVar2 = param_1[4];
    uVar3 = param_1[3] + 0x10;
    if (uVar3 <= uVar2) break;
    FUN_0c3550a0();
LAB_0c42626e:
    uVar3 = (uVar3 - uVar2) + ((uVar3 - uVar2) + 1 >> 1);
  }
  param_1[3] = uVar3;
  return;
}


