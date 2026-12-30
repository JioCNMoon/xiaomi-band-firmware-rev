// FUN_0c79f524 @ 0xc79f524  (thumb)

undefined4 * FUN_0c79f524(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = param_1 + 0x18;
  puVar1 = (undefined4 *)func_0x0c4c9050(iVar6);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      iVar2 = param_1 + 0x124;
      uVar5 = func_0x0c4c8ab8(iVar2,0x100,0x2cc87adc,param_1 + 0x24,param_2);
      if (uVar5 < 0x100) {
LAB_0c79f562:
        iVar3 = func_0x0c4c9518(param_3,iVar2);
      }
      else {
        func_0x0c4c88b8(2,0x2cc879c0,0x165,0x2cda2a5c,0x2cc87ae8,uVar5);
        iVar3 = func_0x0c4c9518(param_3,iVar2);
      }
      if (iVar3 != 0) {
        puVar1 = (undefined4 *)func_0x0c4c91a0(iVar6);
        iVar6 = func_0x0c4c85b0(param_2);
        uVar4 = func_0x0c4c7a40(iVar6 + 1);
        *puVar1 = uVar4;
        func_0x0c4c89d0(uVar4,param_2,iVar6 + 1);
        iVar6 = func_0x0c4c85b0(param_3);
        uVar4 = func_0x0c4c7a40(iVar6 + 1);
        puVar1[1] = uVar4;
        func_0x0c4c89d0(uVar4,param_3,iVar6 + 1);
        func_0x0c4c88b8(4,0x2cc879c0,0xc1,0x2cda2a7c,0x2cc87b30,param_2,param_3);
        return puVar1;
      }
      func_0x0c4c88b8(2,0x2cc879c0,0xb0,0x2cda2a7c,0x2cc87b0c,param_2,iVar2);
      return (undefined4 *)0x0;
    }
    iVar2 = func_0x0c4c9518(param_2,*puVar1);
    if (iVar2 == 0) {
      iVar2 = puVar1[1];
      goto LAB_0c79f562;
    }
    puVar1 = (undefined4 *)func_0x0c4c8810(iVar6,puVar1);
  } while( true );
}


