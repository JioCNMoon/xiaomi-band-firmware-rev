// FUN_0c6256a4 @ 0xc6256a4  (thumb)

undefined4 FUN_0c6256a4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined8 uVar5;
  int aiStack_2c [2];
  
  iVar1 = FUN_0c6090a4();
  if (iVar1 != param_3) {
    bVar4 = true;
    do {
      while (iVar2 = FUN_0c6093a8(param_1,param_3), iVar2 != 3) {
        uVar3 = FUN_0c60c2cc(param_1,param_3,aiStack_2c);
        if (bVar4) {
          iVar2 = FUN_0c12b54c(uVar3,1,aiStack_2c[0],param_2);
          bVar4 = aiStack_2c[0] == iVar2;
        }
LAB_0c6256d4:
        param_3 = param_3 + 1;
        if (iVar1 == param_3) goto LAB_0c62571c;
      }
      iVar2 = FUN_0c6094b0(param_1,param_3);
      if (iVar2 == 0) {
        uVar5 = FUN_0c609890(param_1,param_3,0);
        iVar2 = FUN_0c12b9ac(param_2,0x2cb3a4ac,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      }
      else {
        uVar5 = FUN_0c609928(param_1,param_3,0);
        iVar2 = FUN_0c12b9ac(param_2,0x2cb4278c,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      }
      if (!bVar4) goto LAB_0c6256d4;
      param_3 = param_3 + 1;
      bVar4 = 0 < iVar2;
    } while (iVar1 != param_3);
LAB_0c62571c:
    if (!bVar4) {
      uVar3 = FUN_0c60bfd0(param_1,0,0);
      return uVar3;
    }
  }
  return 1;
}


