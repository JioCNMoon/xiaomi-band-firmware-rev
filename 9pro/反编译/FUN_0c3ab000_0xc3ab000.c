// FUN_0c3ab000 @ 0xc3ab000  (thumb)

undefined4 FUN_0c3ab000(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  
  FUN_0c398e48(1,0x2c748bcb,0x2c748bb2,param_2,param_3);
  if (param_3 == 1) {
    iVar5 = param_1[0x42];
    if (param_2 != 0) {
      if (iVar5 == 0) {
        param_1[0x42] = param_2;
        iVar5 = FUN_0c071170(0x40);
        param_1[0x2d] = iVar5;
        FUN_0c09bc3c(param_1[0x42],iVar5,param_1[0x3f]);
        *(int **)param_1[0x2d] = param_1;
      }
      iVar5 = *param_1;
      if (iVar5 != 0) goto LAB_0c3ab0a4;
      piVar1 = (int *)FUN_0c07110c(1,0x10);
      if (piVar1 == (int *)0x0) {
        uVar3 = 0x70;
      }
      else {
        iVar2 = FUN_0c071170(0x100);
        piVar1[1] = iVar2;
        if (iVar2 != 0) {
          FUN_0c0669c8(iVar2,0x2c748bf5,0x100);
          *piVar1 = param_2;
          FUN_0c07c7c4(piVar1[1]);
          FUN_0c477480(param_2,piVar1 + 2);
          *param_1 = (int)piVar1;
          goto LAB_0c3ab0a4;
        }
        uVar3 = 0x72;
      }
      FUN_0c064b8a(0x2c748bdb,uVar3,0);
    }
    if (iVar5 == 0) goto LAB_0c3ab0a4;
    puVar4 = &UNK_0c3dd109;
    piVar1 = (int *)param_1[0x2d];
    param_1[0x42] = param_2;
  }
  else {
    if (param_2 != 0) {
      if (param_1[0x41] == 0) {
        param_1[0x41] = param_2;
        FUN_0c09bc3c(param_2,param_1 + 0x1d,param_1[0x3e]);
        FUN_0c09bc3c(param_1[0x41],param_1 + 0x2e,param_1[0x40]);
        param_1[0x1d] = (int)param_1;
        param_1[0x2e] = (int)param_1;
      }
      goto LAB_0c3ab0a4;
    }
    if (param_1[0x41] == 0) goto LAB_0c3ab0a4;
    param_1[0x41] = 0;
    FUN_0c0961e8(param_1 + 0x1d,0);
    piVar1 = param_1 + 0x2e;
    puVar4 = (undefined *)0x0;
  }
  FUN_0c0961e8(piVar1,puVar4);
LAB_0c3ab0a4:
  FUN_0c398e48(1,0x2c748bcb,0x2c6849b1);
  return 0;
}


