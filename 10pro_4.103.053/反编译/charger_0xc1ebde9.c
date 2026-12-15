// charger @ 0xc1ebde9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 charger(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  uVar1 = func_0x0c347c5c();
  func_0x0ca4ef40(6,0,_DAT_0c1ebe48,_DAT_0c1ebe44,_DAT_0c1ebe40,_DAT_0c1ebe3c,uVar1);
  iVar2 = func_0x0c1ea270(param_1);
  piVar3 = _DAT_0c1ea908;
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x3b) != '\0')) {
    piVar4 = (int *)*_DAT_0c1ea908;
    while( true ) {
      if (piVar4 == piVar3) {
        return 0xffffffff;
      }
      iVar2 = func_0x0c347bf4(piVar4[0xc],param_1);
      if (iVar2 == 0) break;
      piVar4 = (int *)*piVar4;
    }
    *(undefined1 *)(piVar4[0xc] + 0x3c) = 0;
    return 0;
  }
  func_0x0c1ea864(param_1,4);
  piVar4 = _DAT_0c1ea58c;
  piVar3 = (int *)*_DAT_0c1ea58c;
  while( true ) {
    if (piVar3 == piVar4) {
      return 0xffffffff;
    }
    iVar2 = func_0x0c347bf4(piVar3[0xc],param_1);
    if (iVar2 == 0) break;
    piVar3 = (int *)*piVar3;
  }
  *(undefined1 *)(piVar3 + 2) = 0;
  if (*(code **)(piVar3[0xc] + 0x74) != (code *)0x0) {
    (**(code **)(piVar3[0xc] + 0x74))(param_1,3);
  }
  if (*(char *)((int)piVar3 + 10) == '\0') {
    func_0x0c1e93c0(piVar3 + 4,1);
    return 0;
  }
  func_0x0c1e93c0(piVar3 + 4,3);
  return 0;
}


