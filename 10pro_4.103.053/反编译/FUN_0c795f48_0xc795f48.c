// FUN_0c795f48 @ 0xc795f48  (thumb)

undefined4 FUN_0c795f48(undefined4 param_1,int param_2,ushort *param_3)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar5 = 0;
  uVar6 = 0x18;
  bVar2 = false;
LAB_0c795f62:
  do {
    if (iVar5 == 2) {
      FUN_0ca4ef40(6,0,0x2cc95abc,0x2cca1904,0x2cde148c,0);
LAB_0c795fe2:
      if (bVar2) {
        return 1;
      }
      iVar4 = FUN_0c795d14(param_1,0,param_3,iVar5);
      bVar2 = true;
      iVar3 = param_2;
      if (iVar4 != 0) {
        uVar6 = 8;
        iVar3 = iVar4;
        goto joined_r0x0c796006;
      }
    }
    else {
      uVar1 = param_3[iVar5 + 0xc2];
      FUN_0ca4ef40(6,0,0x2cc95abc,0x2cca1904,0x2cde148c,uVar1);
      if (uVar1 == 0) {
        if (iVar5 == 0) {
          FUN_0c8a991c(*param_3 | 0xf0000);
          return 0;
        }
        goto LAB_0c795fe2;
      }
      iVar3 = FUN_0c795d14(param_1,uVar1,param_3,iVar5);
      if (iVar3 == 0) {
        iVar5 = iVar5 + 1;
        goto LAB_0c795f62;
      }
      if (iVar5 != 0) {
        uVar6 = 8;
      }
joined_r0x0c796006:
      if (param_2 != 0) {
        func_0x0c596ac8(iVar3,param_2,0xe,0,uVar6);
      }
    }
    iVar5 = iVar5 + 1;
    param_2 = iVar3;
    if (iVar5 == 3) {
      return 1;
    }
  } while( true );
}


