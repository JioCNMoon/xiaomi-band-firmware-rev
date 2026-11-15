// custom_rule_setting @ 0xc12f1f0  (thumb)

int custom_rule_setting(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar8;
  int *piVar7;
  
  piVar5 = (int *)0x2c65677c;
  iVar4 = 0;
  piVar6 = (int *)0x2c65677c;
  while( true ) {
    piVar7 = piVar6 + 1;
    puVar3 = (undefined4 *)*piVar6;
    if (puVar3 == (undefined4 *)0x0) break;
    uVar8 = *puVar3;
    iVar1 = free_incoming_data(uVar8,0x2c655a5c,param_3,puVar3,param_4);
    piVar6 = piVar7;
    if (iVar1 == 0) {
      iVar1 = func_0x0c434888(uVar8);
      iVar4 = iVar4 + 2 + iVar1;
    }
  }
  if (iVar4 == 0) {
    iVar1 = (*pcRam200a1a04)(0x2c655a5c);
  }
  else {
    iVar1 = (*pcRam200a19d0)(iVar4);
    iVar4 = iVar1;
    if (iVar1 != 0) {
      while( true ) {
        piVar6 = piVar5 + 1;
        if ((undefined4 *)*piVar5 == (undefined4 *)0x0) break;
        uVar8 = *(undefined4 *)*piVar5;
        iVar2 = free_incoming_data(uVar8,0x2c655a5c);
        piVar5 = piVar6;
        if (iVar2 == 0) {
          func_0x0c0669b4(iVar4,uVar8);
          iVar2 = func_0x0c434888(iVar4);
          *(undefined1 *)(iVar4 + iVar2) = 0x2c;
          *(undefined1 *)(iVar4 + iVar2 + 1) = 0x20;
          iVar4 = iVar4 + iVar2 + 2;
        }
      }
      *(undefined1 *)(iVar4 + -2) = 0;
    }
  }
  return iVar1;
}


