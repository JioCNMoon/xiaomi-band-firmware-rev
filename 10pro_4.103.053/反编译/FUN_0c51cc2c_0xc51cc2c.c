// FUN_0c51cc2c @ 0xc51cc2c  (thumb)

uint FUN_0c51cc2c(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = param_1[1];
  iVar3 = param_1[2];
  if (iVar3 == iVar2) {
    uVar4 = 1;
  }
  else {
    uVar4 = 1;
    uVar5 = param_4;
    do {
      while( true ) {
        uVar1 = FUN_0c51c6f8(iVar2,param_2,param_3,param_4,uVar5);
        param_4 = (uint)*(byte *)(iVar2 + 0x28);
        if (param_4 != 1) break;
        if (uVar4 != 0) {
          uVar4 = uVar1;
        }
LAB_0c51cc4a:
        iVar2 = iVar2 + 0x30;
        if (iVar3 == iVar2) goto LAB_0c51cc72;
      }
      if (param_4 != 2) {
        if (param_4 == 0) {
          uVar4 = uVar1;
        }
        goto LAB_0c51cc4a;
      }
      iVar2 = iVar2 + 0x30;
      if (uVar4 == 0) {
        uVar4 = uVar1;
      }
    } while (iVar3 != iVar2);
  }
LAB_0c51cc72:
  if (*param_1 << 0x1f < 0) {
    uVar4 = (uVar4 ^ 1) & 0xff;
  }
  return uVar4;
}


