// FUN_0c807f00 @ 0xc807f00  (thumb)

void FUN_0c807f00(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    iVar1 = func_0x0c596428(param_2);
    FUN_0ca4ef40(6,0,0x2ccab1dc,0x2ccaadec,0x2cdeaa54,iVar1);
    if ((int)(uint)(iVar1 == 0) <= iVar1 >> 0x1f) {
      *(int *)(iVar2 + 0x40) = iVar1;
      *(int *)(iVar2 + 0x44) = iVar1 >> 0x1f;
    }
  }
  return;
}


