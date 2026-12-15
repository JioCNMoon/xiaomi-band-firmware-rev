// FUN_0c38fca8 @ 0xc38fca8  (thumb)

undefined4 * FUN_0c38fca8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = param_1 + 0x18;
  puVar1 = (undefined4 *)func_0x0c597308(iVar6);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      iVar2 = param_1 + 0x124;
      uVar5 = func_0x0c595ee0(iVar2,0x100,0x2cc09768,param_1 + 0x24,param_2);
      if (uVar5 < 0x100) {
LAB_0c38fce6:
        iVar3 = func_0x0c597140(param_3,iVar2);
      }
      else {
        func_0x0c596c78(2,0x2cc096ec,0x165,0x2cda41b4,0x2cc09774,uVar5);
        iVar3 = func_0x0c597140(param_3,iVar2);
      }
      if (iVar3 != 0) {
        puVar1 = (undefined4 *)func_0x0c5971d0(iVar6);
        iVar6 = func_0x0c5975d8(param_2);
        uVar4 = func_0x0c596660(iVar6 + 1);
        *puVar1 = uVar4;
        func_0x0c596958(uVar4,param_2,iVar6 + 1);
        iVar6 = func_0x0c5975d8(param_3);
        uVar4 = func_0x0c596660(iVar6 + 1);
        puVar1[1] = uVar4;
        func_0x0c596958(uVar4,param_3,iVar6 + 1);
        func_0x0c596c78(4,0x2cc096ec,0xc1,0x2cda41d4,0x2cc097bc,param_2,param_3);
        return puVar1;
      }
      func_0x0c596c78(2,0x2cc096ec,0xb0,0x2cda41d4,0x2cc09798,param_2,iVar2);
      return (undefined4 *)0x0;
    }
    iVar2 = func_0x0c597140(param_2,*puVar1);
    if (iVar2 == 0) {
      iVar2 = puVar1[1];
      goto LAB_0c38fce6;
    }
    puVar1 = (undefined4 *)func_0x0c597628(iVar6,puVar1);
  } while( true );
}


