// FUN_0c1f4d70 @ 0xc1f4d70  (thumb)

void FUN_0c1f4d70(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  uint *apuStack_24 [3];
  undefined4 uStack_18;
  uint uStack_4;
  
  uStack_18 = param_2;
  FUN_0ca4ef40(7,0,0x2cbd5224,param_1);
  if (param_3 != (char *)0x0) {
    FUN_0ca4ef40(7,0,0x2cbd526c,*param_3);
    if (*param_3 != '\0') {
      FUN_0ca42cbc(0x2cbd5288,param_3 + 1);
    }
    uStack_4 = (uint)*(ushort *)(param_3 + 0x12);
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(7,0,0x2cbd5290,apuStack_24);
    }
    return;
  }
  return;
}


