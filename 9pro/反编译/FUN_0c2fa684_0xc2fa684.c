// FUN_0c2fa684 @ 0xc2fa684  (thumb)

int FUN_0c2fa684(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 != (int *)0x0) {
    iVar2 = param_4;
    if ((*param_2 == 0) || (iVar2 = param_2[2], iVar1 = param_3, iVar2 == 0)) {
      iVar1 = 0;
      FUN_0c064b8a(0x2c6ede30,0x47,0,iVar2,param_4);
    }
    uVar3 = (uint)(iVar1 << 0x1e) >> 0x1f;
    if (iVar1 << 0x13 < 0) {
      uVar3 = uVar3 | 0x18;
    }
    else {
      iVar2 = FUN_0c2f6fd0();
      if (-1 < iVar2) {
        uVar3 = uVar3 | 4;
      }
    }
    FUN_0c2fa58c(param_2 + 2,1,uVar3);
  }
  return param_3;
}


