// FUN_0c9e79e4 @ 0xc9e79e4  (thumb)

uint FUN_0c9e79e4(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  if (param_2 == 0) {
    param_2 = 0x1000;
  }
  iVar1 = FUN_0c9e762c();
  piVar4 = (int *)(iVar1 + 7U & 0xfffffff8);
  uVar3 = (iVar1 + param_2 & 0xfffffff8U) - (int)piVar4;
  uVar2 = uVar3 >> 2;
  while( true ) {
    if (uVar3 == 0) {
      return uVar2;
    }
    iVar1 = *piVar4;
    piVar4 = piVar4 + 1;
    if (iVar1 != -0x21524111) break;
    uVar2 = uVar2 - 1;
    uVar3 = uVar2;
  }
  return uVar2 << 2;
}


