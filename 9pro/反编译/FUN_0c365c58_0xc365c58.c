// FUN_0c365c58 @ 0xc365c58  (thumb)

void FUN_0c365c58(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = param_1;
  if (param_1[0x4a] != 0) goto LAB_0c365c90;
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c6ba000,0x1e6,0x2c712517,0x2c7124f0,0x2c5e8ede,0x2c7124dc);
  uVar2 = 0x1e6;
  while( true ) {
    piVar1 = (int *)FUN_0c064b8a(0x2c71240e,uVar2,0);
LAB_0c365c90:
    if ((int)((uint)*(byte *)(piVar1 + 3) << 0x1f) < 0) {
      iVar3 = piVar1[5];
    }
    else {
      iVar3 = (int)piVar1 + 0xd;
    }
    FUN_0c35e5e0(1,0x2c712539,0x2c6ba000,0x1e7,iVar3);
    iVar3 = func_0x0c434888(param_1[6]);
    if (iVar3 != 0) break;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c6ba000,0x1ea,0x2c712587,0x2c7124f0,0x2c5e8ede,0x2c712562);
    uVar2 = 0x1ea;
  }
  if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
    iVar3 = param_1[5];
  }
  else {
    iVar3 = (int)param_1 + 0xd;
  }
  iVar3 = (**(code **)(*param_1 + 100))(param_1,iVar3);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1[0x49] + 0x24) = 1;
    *(undefined1 *)(param_1[0x49] + 0x28) = 1;
  }
  return;
}


