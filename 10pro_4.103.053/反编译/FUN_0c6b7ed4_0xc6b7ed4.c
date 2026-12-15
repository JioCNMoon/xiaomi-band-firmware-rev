// FUN_0c6b7ed4 @ 0xc6b7ed4  (thumb)

void FUN_0c6b7ed4(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if ((iRam20108d38 == 0) || (param_4 == 0)) {
    return;
  }
  uVar7 = 0;
  if (param_2 == 0) goto LAB_0c6b7f5a;
  do {
    uVar5 = 0;
    piVar4 = (int *)(param_1 + -4);
    while (piVar4 = piVar4 + 1, *piVar4 != *(int *)(param_3 + uVar7 * 4)) {
      uVar5 = uVar5 + 1;
      if (uVar5 == param_2) goto LAB_0c6b7f5a;
    }
    iVar6 = (uVar5 & 0xff) - (uVar7 & 0xff);
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    while( true ) {
      iVar1 = FUN_0c899f88(iRam20108d38,uVar7);
      if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x30) != 0)) &&
          (iVar1 = *(int *)(*(int *)(iVar1 + 0x30) + 0x18), iVar1 != 0)) &&
         (iVar1 = func_0x0c597210(iVar1,0), iVar1 != 0)) {
        iVar2 = FUN_0c8ac378();
        if (iVar2 == 0) {
          if ((iVar6 != 0) && (iVar6 = FUN_0c6b6eb0(iVar1), iVar6 != 0)) {
            FUN_0c6b6dd4(iVar1,1);
            FUN_0c6b6e98(iVar1);
            puVar3 = (undefined4 *)FUN_0c6b66f4(iVar1);
            if (puVar3 != (undefined4 *)0x0) {
              FUN_0ca4ef40(6,0,0x2cc69f60,0x2cc68e54,0x2cdd0c58,0x2cbf93c8,0x2cc69ff4,uVar7,0,
                           *puVar3,puVar3[1],0);
            }
            FUN_0c6b6dd4(iVar1,0);
          }
        }
        else {
          FUN_0c6b6e04(iVar1);
          FUN_0c6b6e98(iVar1);
          puVar3 = (undefined4 *)FUN_0c6b66f4(iVar1);
          if (puVar3 != (undefined4 *)0x0) {
            FUN_0ca4ef40(6,0,0x2cc69f60,0x2cc68e54,0x2cdd0c58,0x2cbf93c8,0x2cc69ff4,uVar7,0,*puVar3,
                         puVar3[1],0);
          }
        }
      }
      if (uVar7 == (param_4 - 1U & 0xff)) {
        return;
      }
      if (uVar7 == 7) {
        return;
      }
      uVar7 = uVar7 + 1;
      if (param_2 != 0) break;
LAB_0c6b7f5a:
      iVar6 = 1;
    }
  } while( true );
}


