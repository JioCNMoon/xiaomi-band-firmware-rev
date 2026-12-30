// FUN_0c673a60 @ 0xc673a60  (thumb)

undefined4 FUN_0c673a60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  if (((((char)uRam20128848 == '\x01') && ((int)((uint)bRam20128886 << 0x1f) < 0)) &&
      (bVar1 = bRam20128886 & 2, (bRam20128886 & 2) == 0)) &&
     (param_1 + 1 < (int)(uint)uRam20128882)) {
    uRam20128868 = (undefined2)param_1;
    uRam20128872 = 2;
    uRam2012886c = param_2;
    uRam20128870 = uRam20128868;
    iVar2 = FUN_0c660800(0x13);
    if (iVar2 != 0) {
      *(byte *)(iVar2 + 0x12) = bVar1;
      *(undefined2 *)(iVar2 + 0x10) = 2;
      *(undefined4 *)(iVar2 + 2) = 0x40007;
      *(undefined4 *)(iVar2 + 0xc) = 0xd600;
      iVar2 = FUN_0c66ced4(uRam20128a14,iVar2,0x40007,0xd600,param_4);
      if (iVar2 == 0) {
        FUN_0c66e924(0x2012884c,0x6b,100);
        uRam20128848 = 0x704;
        return 0;
      }
    }
  }
  return 3;
}


