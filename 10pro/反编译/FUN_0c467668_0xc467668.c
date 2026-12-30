// FUN_0c467668 @ 0xc467668  (thumb)

void FUN_0c467668(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_r6;
  
  iVar1 = OUT_LEFT_BOTTOM();
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cb982c4,0x2cb9d7e0,0x2cd218a0);
    AidTimeError();
  }
  else {
    iVar2 = FUN_0c99fb40();
    if (iVar2 == 1) {
      iVar2 = AidTimeError();
      if (iVar2 == 0) {
        FUN_0c130d20(6,0x2cb9dd68,0x2cb9d7e0,0x2cd218b0);
        func_0x0c4c90d0(iVar1);
        FUN_0c3f6b34(iVar1);
      }
      else {
        uRam20110ed4 = func_0x0c4c8d58(iVar2,0);
        func_0x0c4c7fa0(uRam20110ed4,iVar1);
        func_0x0c4c91b0(uRam20110ed4,0x10);
        func_0x0c4c83f0(uRam20110ed4,&UNK_0c526b89,0x24,0);
        uVar3 = func_0x0c4c8d58(uRam20110ed4,0);
        func_0x0c4c90c0(uVar3,0x1e);
        func_0x0c4c8960(uVar3,2);
        func_0x0c4c8960(uVar3,0x20000);
        func_0x0c4c8960(uVar3,0x40000);
        func_0x0c4c7fa0(uVar3,0x2cb9dd3c);
        func_0x0c4c9188(uVar3,5,0,0xfffffff6);
        uRam20110edc = 0;
        uRam20110ed8 = uVar3;
        if (iRam20110ef4 != 0) {
          func_0x0c4c8960(iRam20110ef4,1);
        }
      }
      goto LAB_0c467704;
    }
    FUN_0c3f6b34(iVar1);
    AidTimeError();
  }
  FUN_0c130d20(6,0x2cb9dd68,0x2cb9d7e0,0x2cd218b0);
LAB_0c467704:
  if (*unaff_r6 != 0) {
    func_0x0c4c91b0(*unaff_r6,1);
  }
  return;
}


