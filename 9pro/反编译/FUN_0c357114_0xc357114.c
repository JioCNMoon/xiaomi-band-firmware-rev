//  @ 0xc357114  (thumb)

int FUN_0c357114(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  
  if (param_1 == 0) {
LAB_0c3570fe:
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0c06683a(param_1,0x2c70ab30);
    if (iVar1 != 0) {
      iVar2 = func_0x0c434888(0x2c70ab30);
      iVar2 = param_1 + iVar2;
      puVar3 = (undefined1 *)func_0x0c0667a4(iVar2,0x2f);
      puVar7 = puVar3;
      if (puVar3 != (undefined1 *)0x0) {
        puVar7 = puVar3 + 1;
        *puVar3 = 0;
      }
      iVar1 = 0;
      puVar9 = (undefined4 *)0x2c70b6d8;
      while( true ) {
        uVar8 = *puVar9;
        uVar4 = func_0x0c434888(uVar8);
        iVar5 = func_0x0c066608(uVar8,iVar2,uVar4);
        if (iVar5 == 0) break;
        if (iVar1 == 3) {
          func_0x0c070790(param_1);
          goto LAB_0c3570fe;
        }
        iVar1 = iVar1 + 1;
        puVar9 = puVar9 + 1;
      }
      iVar1 = func_0x0c071170(0x100);
      func_0x0c4349c0(iVar1,0,0x100);
      iVar5 = func_0x0c434888(iVar1);
      iVar10 = iVar1 + iVar5;
      iVar6 = func_0x0c434c78(iVar2,0x2c670d41);
      if (iVar6 == 0) {
        func_0x0c068350(iVar10,0x100 - iVar5,0x2c70ab3c,iVar2);
      }
      else {
        func_0x0c068350(iVar10,0x100 - iVar5,0x2c70ab4e,iVar2);
      }
      if (puVar7 != (undefined1 *)0x0) {
        func_0x0c0665b6(iVar10,0x2c65f041);
        func_0x0c0665b6(iVar10,puVar7);
      }
    }
    func_0x0c070790(param_1);
  }
  return iVar1;
}


