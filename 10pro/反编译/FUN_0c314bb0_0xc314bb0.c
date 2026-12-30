// FUN_0c314bb0 @ 0xc314bb0  (thumb)

int FUN_0c314bb0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  byte abStack_28 [16];
  
  iVar1 = FUN_0c110a98(param_1,0x401);
  iVar4 = 0;
  if (-1 < iVar1) {
    do {
      uVar5 = FUN_0c11129c(iVar1,abStack_28,0x10);
      iVar2 = (int)uVar5;
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cb5c1d4,0x2cd00eb4,0x6f,param_1,iVar2);
        goto LAB_0c314c04;
      }
      if (iVar2 == 0) {
        FUN_0c0f9e48(iVar1);
        return iVar4;
      }
      iVar2 = FUN_0c110524(iVar1,(int)((ulonglong)uVar5 >> 0x20),abStack_28[0] - 0x10,0,1);
      iVar4 = iVar4 + 1;
    } while (-1 < iVar2);
    FUN_0c130d20(3,0x2cb5c200,0x2cd00eb4,0x7c,param_1);
LAB_0c314c04:
    FUN_0c0f9e48(iVar1);
    piVar3 = (int *)FUN_0c1245bc();
    iVar4 = -*piVar3;
  }
  return iVar4;
}


