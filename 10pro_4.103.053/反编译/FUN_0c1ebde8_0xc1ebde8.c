// FUN_0c1ebde8 @ 0xc1ebde8  (thumb)

undefined4 FUN_0c1ebde8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = FUN_0c347c5c();
  FUN_0ca4ef40(6,0,0x2cbd1220,0x2cbcb8a4,0x2cbd1080,0x2cd7aca0,uVar1);
  iVar2 = FUN_0c1ea270(param_1);
  if ((iVar2 != 0) && (piVar3 = piRam200cef20, *(char *)(iVar2 + 0x3b) != '\0')) {
    while( true ) {
      if (piVar3 == (int *)0x200cef20) {
        return 0xffffffff;
      }
      iVar2 = FUN_0c347bf4(piVar3[0xc],param_1);
      if (iVar2 == 0) break;
      piVar3 = (int *)*piVar3;
    }
    *(undefined1 *)(piVar3[0xc] + 0x3c) = 0;
    return 0;
  }
  FUN_0c1ea864(param_1,4);
  piVar3 = piRam200cef20;
  while( true ) {
    if (piVar3 == (int *)0x200cef20) {
      return 0xffffffff;
    }
    iVar2 = FUN_0c347bf4(piVar3[0xc],param_1);
    if (iVar2 == 0) break;
    piVar3 = (int *)*piVar3;
  }
  *(undefined1 *)(piVar3 + 2) = 0;
  if (*(code **)(piVar3[0xc] + 0x74) != (code *)0x0) {
    (**(code **)(piVar3[0xc] + 0x74))(param_1,3);
  }
  if (*(char *)((int)piVar3 + 10) == '\0') {
    FUN_0c1e93c0(piVar3 + 4,1);
    return 0;
  }
  FUN_0c1e93c0(piVar3 + 4,3);
  return 0;
}


