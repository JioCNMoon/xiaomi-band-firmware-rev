// FUN_0cab1904 @ 0xcab1904  (thumb)

undefined4 FUN_0cab1904(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  
  iVar1 = FUN_0cab2c14();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar5 = *(ushort *)(iVar1 + 0x10);
    if ((uVar5 & 0xb) == 0) {
      uVar2 = FUN_0cab308c(iVar1,0xb,param_3,param_4,&UNK_0cab1a51,iVar1);
      uVar5 = *(ushort *)(iVar1 + 0x10);
    }
    else {
      uVar2 = 0;
    }
    uVar5 = uVar5 & 0xf;
    if (uVar5 == 2) {
      uVar2 = FUN_0c1e819c(param_1,param_3,param_4,&UNK_0cab1ad1,iVar1);
      uVar5 = *(ushort *)(iVar1 + 0x10) & 0xf;
    }
    if (uVar5 == 1) {
      iVar3 = FUN_0cab2c14(param_1);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0x170) < 1) {
          uVar4 = FUN_0caaf2b4(0x2cd07f80);
          if (3 < uVar4) {
            FUN_0c1e805c(0x2cd07f90,*(undefined4 *)(iVar3 + 0x170));
          }
          FUN_0cab2e68();
          FUN_0cab1570();
          FUN_0cab2e68();
          FUN_0cab1570();
          FUN_0cab2e68();
          FUN_0cab1570();
          if (*(int *)(iVar3 + 0x16c) != 0) {
            FUN_0c1e73e0(*(int *)(iVar3 + 0x16c),5000,iVar3);
          }
        }
        *(undefined4 *)(iVar3 + 0x170) = 0x24;
      }
      uVar2 = FUN_0c1e82b0(param_1,param_3,param_4,&UNK_0cab1ae1,iVar1);
      uVar5 = *(ushort *)(iVar1 + 0x10) & 0xf;
    }
    if (uVar5 == 5) {
      uVar2 = FUN_0c1e832c(param_1,param_3,param_4,&UNK_0cab1af1,iVar1);
      return uVar2;
    }
  }
  return uVar2;
}


