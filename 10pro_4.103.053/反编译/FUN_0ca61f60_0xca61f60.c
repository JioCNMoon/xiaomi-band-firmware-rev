// FUN_0ca61f60 @ 0xca61f60  (thumb)

int FUN_0ca61f60(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_r3;
  int unaff_r4;
  
  uVar2 = FUN_0ca3dfe4(0x2ccfe770,0x43,0);
  *(undefined2 *)(unaff_r4 + 2) = uVar2;
  if (iRam0000001b != 0) {
    FUN_0ca3dfe4(0x2ccfe748,0x84,0);
    return -0xc;
  }
  uVar5 = in_r3 + 2U & 3;
  if (uVar5 == 2) {
    iVar3 = 0x2013490c;
    if (iRam20134930 != 0) {
      iRam0000001b = 0x2013490c;
      return 0;
    }
  }
  else {
    if (uVar5 != 0) {
      uRam0000000c = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xca61ee4);
      (*pcVar1)();
    }
    iVar3 = FUN_0ca58054(0xc0);
    if (iVar3 == 0) {
      iRam0000001b = iVar3;
      return -0xc;
    }
  }
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  iRam0000001b = iVar3;
  FUN_0ca0eea0(iVar3 + 0x40);
  iVar4 = FUN_0ca6bc04(iVar3);
  if (iVar4 < 0) {
    FUN_0ca57f88(iVar3);
    return iVar4;
  }
  *(undefined4 *)(iVar3 + 0xbc) = 0;
  FUN_0ca42574(iVar3 + 0xac);
  *(undefined4 *)(iVar3 + 0x1c) = 0;
  *(undefined4 *)(iVar3 + 0x20) = 0;
  return iVar4;
}


