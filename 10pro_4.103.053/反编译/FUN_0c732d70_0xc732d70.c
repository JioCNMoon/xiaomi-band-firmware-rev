// FUN_0c732d70 @ 0xc732d70  (thumb)

undefined4 FUN_0c732d70(int param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_1 == 0) {
    return 0;
  }
  puVar4 = (undefined4 *)0x2cdd8bb8;
  do {
    puVar5 = puVar4 + 1;
    iVar1 = func_0x0c597140(param_1,*puVar4);
    if (iVar1 == 0) goto LAB_0c732e0e;
    puVar4 = puVar5;
  } while (puVar5 != (undefined4 *)0x2cdd8be0);
  iVar1 = func_0x0c597308(0x2010c9f0);
  do {
    if (iVar1 == 0) {
      iVar1 = func_0x0c5971d0(0x2010c9f0);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc84be0,0x2cc849b0,0x2cdd8b48);
LAB_0c732e0e:
        uVar3 = 0;
      }
      else {
        FUN_0ca4ee20(iVar1,param_1,0x27);
        *(undefined1 *)(iVar1 + 0x28) = param_2;
        *(undefined1 *)(iVar1 + 0x27) = 0;
        iRam2010c9ec = iRam2010c9ec + 1;
        *(undefined1 *)(iVar1 + 0x29) = param_3;
LAB_0c732dca:
        uVar3 = 1;
      }
      return uVar3;
    }
    iVar2 = func_0x0c597140(iVar1,param_1);
    if (iVar2 == 0) {
      *(undefined1 *)(iVar1 + 0x28) = param_2;
      *(undefined1 *)(iVar1 + 0x29) = param_3;
      goto LAB_0c732dca;
    }
    iVar1 = func_0x0c597628(0x2010c9f0,iVar1);
  } while( true );
}


