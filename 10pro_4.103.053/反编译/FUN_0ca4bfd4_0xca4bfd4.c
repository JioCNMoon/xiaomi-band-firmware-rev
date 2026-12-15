// FUN_0ca4bfd4 @ 0xca4bfd4  (thumb)

void FUN_0ca4bfd4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 **ppuVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 ***pppuVar6;
  undefined4 ***pppuVar7;
  undefined4 *puStack_38;
  undefined1 uStack_31;
  undefined4 **appuStack_30 [5];
  
  puStack_38 = param_3;
  iVar1 = FUN_0ca4c070(0,appuStack_30,9,param_2);
  iVar3 = iVar1;
  if (iVar1 < 1) {
    iVar3 = 1;
  }
  pppuVar7 = appuStack_30 + iVar3 * -2;
  appuStack_30[3] = pppuVar7;
  if (0 < iVar1) {
    puVar4 = &uStack_31;
    pppuVar6 = pppuVar7 + iVar1 * 2;
    puVar5 = param_3;
    do {
      puVar4 = puVar4 + 1;
      param_3 = puVar5;
      switch(*puVar4) {
      case 1:
      case 2:
      case 5:
        param_3 = puVar5 + 1;
        *pppuVar7 = (undefined4 **)*puVar5;
        break;
      case 3:
        puVar5 = (undefined4 *)((int)puVar5 + 7U & 0xfffffff8);
        param_3 = puVar5 + 2;
        ppuVar2 = (undefined4 **)puVar5[1];
        *pppuVar7 = (undefined4 **)*puVar5;
        pppuVar7[1] = ppuVar2;
        break;
      case 4:
        puVar5 = (undefined4 *)((int)puVar5 + 7U & 0xfffffff8);
        param_3 = puVar5 + 2;
        ppuVar2 = (undefined4 **)puVar5[1];
        *pppuVar7 = (undefined4 **)*puVar5;
        pppuVar7[1] = ppuVar2;
      }
      pppuVar7 = pppuVar7 + 2;
      puVar5 = param_3;
    } while (pppuVar6 != pppuVar7);
  }
  (&puStack_38)[iVar3 * -2] = param_3;
  FUN_0ca4c070(param_1,appuStack_30,iVar1,param_2);
  return;
}


