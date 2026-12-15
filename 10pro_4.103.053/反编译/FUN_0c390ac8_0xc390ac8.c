// FUN_0c390ac8 @ 0xc390ac8  (thumb)

undefined4 * FUN_0c390ac8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(iRam20101308 + 0x1c);
  iVar6 = iVar5 + 0x18;
  puVar1 = (undefined4 *)func_0x0c597308(iVar6);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      iVar2 = iVar5 + 0x124;
      uVar4 = func_0x0c595ee0(iVar2,0x100,0x2cc09768,iVar5 + 0x24,param_1);
      if (uVar4 < 0x100) {
LAB_0c38fce6:
        iVar5 = func_0x0c597140(param_2,iVar2);
      }
      else {
        func_0x0c596c78(2,0x2cc096ec,0x165,0x2cda41b4,0x2cc09774,uVar4);
        iVar5 = func_0x0c597140(param_2,iVar2);
      }
      if (iVar5 != 0) {
        puVar1 = (undefined4 *)func_0x0c5971d0(iVar6);
        iVar5 = func_0x0c5975d8(param_1);
        uVar3 = func_0x0c596660(iVar5 + 1);
        *puVar1 = uVar3;
        func_0x0c596958(uVar3,param_1,iVar5 + 1);
        iVar5 = func_0x0c5975d8(param_2);
        uVar3 = func_0x0c596660(iVar5 + 1);
        puVar1[1] = uVar3;
        func_0x0c596958(uVar3,param_2,iVar5 + 1);
        func_0x0c596c78(4,0x2cc096ec,0xc1,0x2cda41d4,0x2cc097bc,param_1,param_2);
        return puVar1;
      }
      func_0x0c596c78(2,0x2cc096ec,0xb0,0x2cda41d4,0x2cc09798,param_1,iVar2);
      return (undefined4 *)0x0;
    }
    iVar2 = func_0x0c597140(param_1,*puVar1);
    if (iVar2 == 0) {
      iVar2 = puVar1[1];
      goto LAB_0c38fce6;
    }
    puVar1 = (undefined4 *)func_0x0c597628(iVar6,puVar1);
  } while( true );
}


