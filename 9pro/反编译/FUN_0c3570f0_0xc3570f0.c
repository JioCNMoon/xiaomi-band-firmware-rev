//  @ 0xc3570f0  (thumb)

int FUN_0c3570f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  
  if (((param_2 == 0) || (param_1 == 0)) || (iVar1 = func_0x0c06756c(param_2), iVar1 == 0)) {
LAB_0c3570fe:
    iVar7 = 0;
  }
  else {
    iVar7 = func_0x0c06683a(iVar1,0x2c70ab30);
    if (iVar7 != 0) {
      iVar2 = func_0x0c434888(0x2c70ab30);
      iVar2 = iVar1 + iVar2;
      puVar3 = (undefined1 *)func_0x0c0667a4(iVar2,0x2f);
      puVar8 = puVar3;
      if (puVar3 != (undefined1 *)0x0) {
        puVar8 = puVar3 + 1;
        *puVar3 = 0;
      }
      iVar7 = 0;
      puVar10 = (undefined4 *)0x2c70b6d8;
      while( true ) {
        uVar9 = *puVar10;
        uVar4 = func_0x0c434888(uVar9);
        iVar5 = func_0x0c066608(uVar9,iVar2,uVar4);
        if (iVar5 == 0) break;
        if (iVar7 == 3) {
          func_0x0c070790(iVar1);
          goto LAB_0c3570fe;
        }
        iVar7 = iVar7 + 1;
        puVar10 = puVar10 + 1;
      }
      iVar7 = func_0x0c071170(0x100);
      func_0x0c4349c0(iVar7,0,0x100);
      iVar5 = func_0x0c434888(iVar7);
      iVar11 = iVar7 + iVar5;
      iVar6 = func_0x0c434c78(iVar2,0x2c670d41);
      if (iVar6 == 0) {
        func_0x0c068350(iVar11,0x100 - iVar5,0x2c70ab3c,iVar2);
      }
      else {
        func_0x0c068350(iVar11,0x100 - iVar5,0x2c70ab4e,iVar2,param_1);
      }
      if (puVar8 != (undefined1 *)0x0) {
        func_0x0c0665b6(iVar11,0x2c65f041);
        func_0x0c0665b6(iVar11,puVar8);
      }
    }
    func_0x0c070790(iVar1);
  }
  return iVar7;
}


