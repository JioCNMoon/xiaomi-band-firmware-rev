// FUN_0c2a7dec @ 0xc2a7dec  (thumb)

bool FUN_0c2a7dec(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  
  if (param_1 != (undefined4 *)0x0) {
    do {
      uVar6 = *param_1;
      uVar4 = func_0x0c5975d8(uVar6);
      if (uVar4 < param_3) {
        uVar1 = func_0x0c5975d8(uVar6);
        iVar3 = FUN_0c2be474(uVar6,param_2,uVar1);
      }
      else {
        iVar3 = FUN_0c2be474(uVar6,param_2,param_3);
      }
      if (iVar3 != 0) {
        if (4 < param_3) {
          return true;
        }
        uVar5 = 0;
        goto LAB_0c2a7e3c;
      }
      param_1 = (undefined4 *)param_1[1];
    } while (param_1 != (undefined4 *)0x0);
  }
  uVar5 = 2;
LAB_0c2a7e3c:
  uVar2 = func_0x0c5975d8(0x2cbea454);
  uVar4 = param_3;
  if (uVar2 < param_3) {
    uVar4 = func_0x0c5975d8(0x2cbea454);
  }
  iVar3 = FUN_0c2be474(0x2cbea454,param_2,uVar4);
  if (iVar3 == 0) {
    return (bool)uVar5;
  }
  return 4 < param_3;
}


