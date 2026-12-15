// FUN_0ca61f4c @ 0xca61f4c  (thumb)

int FUN_0ca61f4c(int param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  
  iVar5 = iRam200b8060;
  if ((((iRam200b8060 != 0) && (param_1 != 0)) && (iVar5 = *(int *)(iRam200b8060 + 8), iVar5 != 0))
     && (*(int *)(param_1 + 8) == 0)) {
    *(int *)(param_1 + 8) = iVar5;
    return param_1;
  }
  uVar2 = FUN_0ca3dfe4(0x2ccfe770,0x43,0);
  *(undefined2 *)(unaff_r4 + 2) = uVar2;
  if (iRam0000001b != 0) {
    FUN_0ca3dfe4(0x2ccfe748,0x84,0);
    return -0xc;
  }
  uVar4 = iVar5 + 2U & 3;
  if (uVar4 == 2) {
    iVar5 = 0x2013490c;
    if (iRam20134930 != 0) {
      iRam0000001b = 0x2013490c;
      return 0;
    }
  }
  else {
    if (uVar4 != 0) {
      uRam0000000c = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xca61ee4);
      (*pcVar1)();
    }
    iVar5 = FUN_0ca58054(0xc0);
    if (iVar5 == 0) {
      iRam0000001b = iVar5;
      return -0xc;
    }
  }
  *(undefined4 *)(iVar5 + 0xc) = 0;
  *(undefined4 *)(iVar5 + 0x10) = 0;
  iRam0000001b = iVar5;
  FUN_0ca0eea0(iVar5 + 0x40);
  iVar3 = FUN_0ca6bc04(iVar5);
  if (iVar3 < 0) {
    FUN_0ca57f88(iVar5);
    return iVar3;
  }
  *(undefined4 *)(iVar5 + 0xbc) = 0;
  FUN_0ca42574(iVar5 + 0xac);
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  *(undefined4 *)(iVar5 + 0x20) = 0;
  return iVar3;
}


