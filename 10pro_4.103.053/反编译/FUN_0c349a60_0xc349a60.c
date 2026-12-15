// FUN_0c349a60 @ 0xc349a60  (thumb)

undefined4
FUN_0c349a60(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined2 *param_4,
            code *param_5)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  *param_4 = 0;
  FUN_0ca4584c(0x20101dec);
  uVar1 = uRam20101d94;
  iVar3 = FUN_0c347f3c(uRam20101d94);
  do {
    if (iVar3 == 0) {
LAB_0c35736e:
      FUN_0ca458a8(0x20101dec);
      return 0x31;
    }
    iVar4 = FUN_0c347f80(iVar3);
    uVar5 = FUN_0c3595b4();
    iVar6 = FUN_0ca4ed90(uVar5,param_2,6);
    if ((iVar6 == 0) && (iVar6 = FUN_0c3595a4(iVar4), iVar6 == 1)) {
      if (iVar4 != 0) {
        iVar3 = FUN_0c35972c(iVar4);
        *param_4 = (short)iVar3;
        if (iVar3 == 0) {
          FUN_0ca458a8(0x20101dec);
        }
        else {
          iVar3 = (*param_5)(param_3,iVar3 * 0x14);
          if (iVar3 == 0) {
            FUN_0ca458a8(0x20101dec);
            return 3;
          }
          uVar2 = FUN_0c35973c(iVar4,*param_3,*param_4);
          *param_4 = uVar2;
          FUN_0ca458a8(0x20101dec);
        }
        return 0;
      }
      goto LAB_0c35736e;
    }
    iVar3 = FUN_0c347f5c(uVar1,iVar3);
  } while( true );
}


