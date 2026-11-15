// FUN_0c12a5a8 @ 0xc12a5a8  (FUN_0c3a2658)

undefined4 * FUN_0c12a5a8(uint param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  int iStack_38;
  undefined1 auStack_34 [8];
  undefined4 uStack_2c;
  undefined4 *apuStack_24 [5];
  
  if (((param_1 < 0x40) && (param_1 != 9)) && (param_1 != 0x13)) {
    if ((param_2 == -1) || (param_2 == 1)) {
      uVar7 = func_0x0c124180(0x2cb29e98,0x48,0);
      puVar4 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
      puVar3 = (undefined4 *)uVar7;
      puVar6 = (undefined4 *)*puVar3;
      if ((undefined4 *)*puVar3 == (undefined4 *)0x0) {
        *puVar3 = puVar4;
      }
      else {
        do {
          puVar5 = puVar6;
          puVar6 = (undefined4 *)*puVar5;
        } while (puVar6 != (undefined4 *)0x0);
        *puVar5 = puVar4;
      }
      *puVar4 = 0;
      return puVar3;
    }
    uStack_2c = 0;
    iStack_38 = param_2;
    func_0x0c12a4b0(auStack_34);
    if (((param_2 == 0) || (iVar1 = FUN_0c12a448(auStack_34,param_1), -1 < iVar1)) &&
       (iVar1 = func_0x0c1478b4(param_1,&iStack_38,apuStack_24), iVar1 == 0)) {
      return apuStack_24[0];
    }
    iVar1 = -iVar1;
  }
  else {
    iVar1 = 0x16;
  }
  piVar2 = (int *)func_0x0c1245bc();
  *piVar2 = iVar1;
  return (undefined4 *)0xffffffff;
}


