// FUN_0c8bde6c @ 0xc8bde6c  (thumb)

void FUN_0c8bde6c(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar2 = *(int *)(param_1 + 0x114);
  if (iVar2 == 0) {
    return;
  }
  sVar1 = *(short *)(param_2 + 0x18);
  if (sVar1 == 0x4260) {
    uStack_18 = *(undefined4 *)(iVar2 + 8);
    uRam201171a0 = uStack_18;
  }
  else {
    if (sVar1 != 17000) {
      FUN_0ca4ef40(3,0,0x2ccc9430,0x2cc66bd0,0x2cdfcfbc,sVar1);
      return;
    }
    uStack_18 = *(undefined4 *)(iVar2 + 0xc);
    uRam201171a4 = uStack_18;
  }
  uStack_1c = 0;
  uStack_14 = 0x10000;
  iVar2 = FUN_0c8b91fc(param_2 + 0x1c,&uStack_1c);
  if (iVar2 == 0) {
    FUN_0c8bdb1c(param_2,&uStack_1c);
  }
  return;
}


