// str_date_to_int_date @ 0xc36ff00  (thumb)

void str_date_to_int_date(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  FUN_0c36dd74();
  if (param_2 == 0) {
    uVar4 = 0x1b2;
    uVar3 = 0x2c73f7df;
  }
  else {
    iVar1 = func_0x0c071170(param_3 << 2);
    *(int *)(param_1 + 0x18) = iVar1;
    if (iVar1 == 0) {
      uVar4 = 0x1b8;
    }
    else {
      iVar1 = 0;
      puVar5 = (undefined4 *)(param_2 + -4);
      while( true ) {
        if (iVar1 == param_3) {
          *(int *)(param_1 + 0xc) = iVar1;
          *(undefined1 *)(param_1 + 4) = 6;
          return;
        }
        iVar2 = func_0x0c434888(puVar5[1]);
        iVar6 = *(int *)(param_1 + 0x18);
        uVar4 = func_0x0c071170(iVar2 + 1);
        *(undefined4 *)(iVar6 + iVar1 * 4) = uVar4;
        iVar6 = *(int *)(*(int *)(param_1 + 0x18) + iVar1 * 4);
        if (iVar6 == 0) break;
        func_0x0c4349c0(iVar6,0,iVar2 + 1);
        puVar5 = puVar5 + 1;
        func_0x0c0669b4(*(undefined4 *)(*(int *)(param_1 + 0x18) + iVar1 * 4),*puVar5);
        iVar1 = iVar1 + 1;
      }
      uVar4 = 0x1bf;
    }
    uVar3 = 0x2c70d56d;
  }
  func_0x0c35e5e0(3,uVar3,0x2c73f801,uVar4);
  return;
}


