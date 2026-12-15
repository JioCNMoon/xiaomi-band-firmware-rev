// FUN_0ca61e68 @ 0xca61e68  (thumb)

int FUN_0ca61e68(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 8) != 0)) {
    FUN_0ca3dfe4(0x2ccfe748,0x84,0,param_4,param_4);
    return -0xc;
  }
  if ((param_2 & 3) == 2) {
    iVar2 = 0x2013490c;
    *(undefined4 *)(param_1 + 8) = 0x2013490c;
    if (iRam20134930 != 0) {
      return 0;
    }
  }
  else {
    if ((param_2 & 3) != 0) {
      uRam0000000c = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xca61ee4);
      (*pcVar1)();
    }
    iVar2 = FUN_0ca58054(0xc0);
    *(int *)(param_1 + 8) = iVar2;
    if (iVar2 == 0) {
      return -0xc;
    }
  }
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(int *)(param_1 + 8) = iVar2;
  FUN_0ca0eea0(iVar2 + 0x40);
  iVar3 = FUN_0ca6bc04(iVar2);
  if (-1 < iVar3) {
    *(undefined4 *)(iVar2 + 0xbc) = 0;
    FUN_0ca42574(iVar2 + 0xac);
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    return iVar3;
  }
  FUN_0ca57f88(iVar2);
  return iVar3;
}


