// FUN_0c147a48 @ 0xc147a48  (thumb)

int FUN_0c147a48(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_1 < 0) {
    iVar2 = 0x26;
  }
  else if (param_2 < 0x40) {
    uStack_1c = *(undefined4 *)(iRam200b24d4 + 0x2c);
    uStack_24 = (undefined1)param_2;
    uStack_23 = 0;
    uStack_22 = 4;
    uStack_20 = 0;
    uStack_18 = 0;
    iVar2 = FUN_0c1487bc(param_1,&uStack_24);
    if (-1 < iVar2) {
      return iVar2;
    }
    iVar2 = -iVar2;
  }
  else {
    iVar2 = 0x16;
  }
  piVar1 = (int *)FUN_0c1245bc();
  *piVar1 = iVar2;
  return -1;
}


