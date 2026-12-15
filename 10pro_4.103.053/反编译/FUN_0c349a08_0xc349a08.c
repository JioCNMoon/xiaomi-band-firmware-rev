// FUN_0c349a08 @ 0xc349a08  (thumb)

undefined4 FUN_0c349a08(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  FUN_0ca4584c(0x20101dec);
  uVar1 = uRam20101de8;
  iVar2 = FUN_0c347f3c(uRam20101de8);
  do {
    if (iVar2 == 0) {
LAB_0c3570da:
      FUN_0ca458a8(0x20101dec);
      return 0x31;
    }
    iVar3 = FUN_0c347f80(iVar2);
    uVar4 = FUN_0c3595b4();
    iVar5 = FUN_0ca4ed90(uVar4,param_2,6);
    if ((iVar5 == 0) && (iVar5 = FUN_0c3595a4(iVar3), iVar5 == 0)) {
      if (iVar3 != 0) {
        puVar6 = (undefined4 *)FUN_0c3595c4(iVar3);
        iVar2 = FUN_0c347bc0();
        if (iVar2 == 0) {
          *param_3 = *puVar6;
          *(undefined2 *)(param_3 + 1) = *(undefined2 *)(puVar6 + 1);
          FUN_0ca458a8(0x20101dec);
          return 0;
        }
        FUN_0ca458a8(0x20101dec);
        return 0x30;
      }
      goto LAB_0c3570da;
    }
    iVar2 = FUN_0c347f5c(uVar1,iVar2);
  } while( true );
}


