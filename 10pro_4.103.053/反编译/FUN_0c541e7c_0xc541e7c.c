// FUN_0c541e7c @ 0xc541e7c  (thumb)

undefined4 FUN_0c541e7c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  param_2 = param_2 + 0xd;
  iVar1 = FUN_0c543b0c();
  puVar6 = *(undefined4 **)(iVar1 + 0x1c4);
  if (puVar6 != (undefined4 *)0x0) {
    puVar7 = (undefined4 *)*puVar6;
    uVar2 = puVar6[0xe];
    if (param_2 != 0) {
      while (iVar3 = func_0x0c597140(uVar2,param_2), iVar3 != 0) {
        if (puVar7 == (undefined4 *)0x0) {
          return 0;
        }
        uVar2 = puVar7[0xe];
        puVar6 = puVar7;
        puVar7 = (undefined4 *)*puVar7;
      }
    }
    while( true ) {
      FUN_0ca4ef40(6,0,0x2cc2ad0c,0x2cdbb470,0x249,puVar6[0xe]);
      puVar5 = *(undefined4 **)(iVar1 + 0x1c4);
      if (*(undefined4 **)(iVar1 + 0x1c4) == puVar6) {
        *(undefined4 *)(iVar1 + 0x1c4) = *puVar6;
        FUN_0c541cb0(puVar6);
      }
      else {
        do {
          puVar4 = puVar5;
          puVar5 = (undefined4 *)*puVar4;
        } while (puVar5 != puVar6);
        *puVar4 = *puVar6;
        FUN_0c541cb0(puVar6);
      }
      if ((param_2 != 0) || (puVar7 == (undefined4 *)0x0)) break;
      puVar6 = puVar7;
      puVar7 = (undefined4 *)*puVar7;
    }
  }
  return 0;
}


