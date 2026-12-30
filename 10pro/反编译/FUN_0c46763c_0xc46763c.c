// FUN_0c46763c @ 0xc46763c  (thumb)

void FUN_0c46763c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  
  *(int *)param_3 = param_3;
  *(undefined4 *)(param_3 + 4) = unaff_r5;
  *(undefined4 *)(param_3 + 8) = unaff_r6;
  FUN_0c130d20(6,0x2cb8e960,0x2cb9d7e0,0x2cd218b0);
  if (iRam20110eec != 0) {
    func_0x0c4c8960(iRam20110eec,1);
  }
  iVar1 = AidTimeError();
  if (iVar1 == 0) {
    AidTimeError();
  }
  else {
    iVar2 = OUT_LEFT_BOTTOM();
    if (iVar2 == 0) {
      FUN_0c130d20(4,0x2cb982c4,0x2cb9d7e0,0x2cd218a0);
      AidTimeError();
    }
    else {
      iVar1 = FUN_0c99fb40(iVar1,0xf,iVar2);
      if (iVar1 == 1) {
        iVar1 = AidTimeError();
        if (iVar1 == 0) {
          FUN_0c130d20(6,0x2cb9dd68,0x2cb9d7e0,0x2cd218b0);
          func_0x0c4c90d0(iVar2);
          FUN_0c3f6b34(iVar2);
        }
        else {
          uRam20110ed4 = func_0x0c4c8d58(iVar1,0);
          func_0x0c4c7fa0(uRam20110ed4,iVar2);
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
      FUN_0c3f6b34(iVar2);
      AidTimeError();
    }
  }
  FUN_0c130d20(6,0x2cb9dd68,0x2cb9d7e0,0x2cd218b0);
LAB_0c467704:
  if (iRam20110eec != 0) {
    func_0x0c4c91b0(iRam20110eec,1);
  }
  return;
}


