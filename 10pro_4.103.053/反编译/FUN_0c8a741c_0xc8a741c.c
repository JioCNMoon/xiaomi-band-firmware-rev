// FUN_0c8a741c @ 0xc8a741c  (thumb)

/* WARNING: Possible PIC construction at 0x0c8a74d0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8a74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8a74e2) */
/* WARNING: Removing unreachable block (ram,0x0c8a750a) */

void FUN_0c8a741c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (iRam20116ec4 == 0) {
    func_0x0c5974a8();
    func_0x0c596320();
    iRam20116ec4 = func_0x0c595bb0();
    func_0x0c597388();
    func_0x0c597290(iRam20116ec4,2,0,0);
    iVar1 = iRam20116ec4;
    uVar2 = FUN_0c8fcb48();
    func_0x0c596248(iVar1,uVar2,0x200007d1);
    uVar2 = 2;
    goto SUB_0c5964b8;
  }
  iVar1 = *(int *)(param_1 + 0x180);
  if (iVar1 == 0) {
    iVar1 = func_0x0c595fc8(0x2cdfbb50,iRam20116ec4);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x180) = 0;
      if (*(int *)(param_1 + 0x18c) != 0) {
        FUN_0ca4ef40(6,0,0x2ccc45cc,0x2cc8ce00);
        goto LAB_0c8a7458;
      }
    }
    else {
      *(int *)(iVar1 + 0x34) = param_1;
      func_0x0c596460();
      pcVar3 = *(code **)(param_1 + 0x18c);
      *(int *)(param_1 + 0x180) = iVar1;
      if (pcVar3 != (code *)0x0) goto LAB_0c8a743e;
    }
LAB_0c8a7538:
    FUN_0ca4ef40(6,0,0x2ccc45b0,0x2cc8ce00);
  }
  else {
    pcVar3 = *(code **)(param_1 + 0x18c);
    if (pcVar3 == (code *)0x0) goto LAB_0c8a7538;
LAB_0c8a743e:
    (*pcVar3)(param_1,iVar1,*(undefined4 *)(param_1 + 8));
    FUN_0ca4ef40(6,0,0x2ccc45e4,0x2cc8ce00);
  }
LAB_0c8a7458:
  iVar1 = func_0x0c597308(0x200eb268);
  if ((iVar1 == 0) ||
     (((int)((uint)*(byte *)(iVar1 + 400) << 0x1f) < 0 && (iVar1 = FUN_0c86fa5c(), iVar1 == 0)))) {
    if (iRam20116ec4 != 0) {
      (*(code *)0x1c029299)(iRam20116ec4,1);
      return;
    }
  }
  else if (iRam20116ec4 != 0) {
    uVar2 = 1;
SUB_0c5964b8:
    (*(code *)0x1c029345)(iRam20116ec4,uVar2);
    return;
  }
  return;
}


