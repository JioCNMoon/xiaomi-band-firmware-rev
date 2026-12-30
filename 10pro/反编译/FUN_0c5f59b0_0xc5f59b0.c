// FUN_0c5f59b0 @ 0xc5f59b0  (thumb)

int FUN_0c5f59b0(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fStack_28;
  undefined4 uStack_24;
  
  iVar1 = xcE(param_1,0x2cb7c554,&fStack_28,&uStack_24);
  if (iVar1 == 2) {
    if (0.0 < fStack_28) {
      uVar2 = FUN_0c67ddfc(fStack_28);
      iVar1 = FUN_0c67e3cc((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0xcccccccd,0x3ff8cccc);
      if (iVar1 == 0) {
        iVar1 = FUN_0c31c05c(&fStack_28,2);
        if (iVar1 != 0) {
          uVar2 = FUN_0c67ddfc(fStack_28);
          uVar3 = FUN_0c67ddfc(uStack_24);
          FUN_0c5ed29c(0x2cbff534,(int)((ulonglong)uVar3 >> 0x20),(int)uVar2,
                       (int)((ulonglong)uVar2 >> 0x20),uVar3);
          return iVar1;
        }
        FUN_0c5ed29c(0x2cbff514);
        goto LAB_0c5f59f2;
      }
    }
    FUN_0c5ed29c(0x2cbff500);
  }
  else {
    FUN_0c5ed29c(0x2cbff4dc,param_1);
  }
LAB_0c5f59f2:
  FUN_0c5ed29c(0x2cbff550);
  return 0;
}


