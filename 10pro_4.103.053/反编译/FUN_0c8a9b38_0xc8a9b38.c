// FUN_0c8a9b38 @ 0xc8a9b38  (thumb)

/* WARNING: Possible PIC construction at 0x0c8a74d0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8a74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8a74e2) */
/* WARNING: Removing unreachable block (ram,0x0c8a750a) */

void FUN_0c8a9b38(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  piVar1 = (int *)func_0x0c597308(0x200eb268);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (param_1 == *piVar1) break;
    piVar1 = (int *)func_0x0c597628(0x200eb268,piVar1);
  }
  FUN_0ca4ef40(6,0,0x2ccc4810,0x2cc8ce00);
  if (-1 < (int)((uint)*(byte *)((int)piVar1 + 0x39) << 0x1b)) {
    return;
  }
  if (-1 < (int)((uint)*(byte *)(piVar1 + 0x6a) << 0x1d)) {
    return;
  }
  if (iRam20116ec4 == 0) {
    func_0x0c5974a8();
    func_0x0c596320();
    iRam20116ec4 = func_0x0c595bb0();
    func_0x0c597388();
    func_0x0c597290(iRam20116ec4,2,0,0);
    iVar2 = iRam20116ec4;
    uVar3 = FUN_0c8fcb48();
    func_0x0c596248(iVar2,uVar3,0x200007d1);
    uVar3 = 2;
    goto SUB_0c5964b8;
  }
  iVar2 = piVar1[0x60];
  if (iVar2 == 0) {
    iVar2 = func_0x0c595fc8(0x2cdfbb50,iRam20116ec4);
    if (iVar2 == 0) {
      piVar1[0x60] = 0;
      if (piVar1[99] != 0) {
        FUN_0ca4ef40(6,0,0x2ccc45cc,0x2cc8ce00);
        goto LAB_0c8a7458;
      }
    }
    else {
      *(int **)(iVar2 + 0x34) = piVar1;
      func_0x0c596460();
      pcVar4 = (code *)piVar1[99];
      piVar1[0x60] = iVar2;
      if (pcVar4 != (code *)0x0) goto LAB_0c8a743e;
    }
LAB_0c8a7538:
    FUN_0ca4ef40(6,0,0x2ccc45b0,0x2cc8ce00);
  }
  else {
    pcVar4 = (code *)piVar1[99];
    if (pcVar4 == (code *)0x0) goto LAB_0c8a7538;
LAB_0c8a743e:
    (*pcVar4)(piVar1,iVar2,piVar1[2]);
    FUN_0ca4ef40(6,0,0x2ccc45e4,0x2cc8ce00);
  }
LAB_0c8a7458:
  iVar2 = func_0x0c597308(0x200eb268);
  if ((iVar2 == 0) ||
     (((int)((uint)*(byte *)(iVar2 + 400) << 0x1f) < 0 && (iVar2 = FUN_0c86fa5c(), iVar2 == 0)))) {
    if (iRam20116ec4 != 0) {
      (*(code *)0x1c029299)(iRam20116ec4,1);
      return;
    }
  }
  else if (iRam20116ec4 != 0) {
    uVar3 = 1;
SUB_0c5964b8:
    (*(code *)0x1c029345)(iRam20116ec4,uVar3);
    return;
  }
  return;
}


