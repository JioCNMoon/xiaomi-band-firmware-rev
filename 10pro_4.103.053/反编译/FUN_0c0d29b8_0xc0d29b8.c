// FUN_0c0d29b8 @ 0xc0d29b8  (thumb)

undefined8 FUN_0c0d29b8(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char in_ZR;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_2,param_1);
  if (in_ZR == '\0') {
    iVar4 = 0;
    uVar5 = uVar6;
    do {
      uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
      uVar1 = (uint)uVar5;
      uVar5 = func_0x0c0eec04(uVar1,uVar2,10,0);
      iVar4 = iVar4 + 1;
    } while (uVar2 != 0 || uVar2 < (9 < uVar1));
    if (iVar4 < 0x13) {
      if (iVar4 < 0x10) {
        if (iVar4 < 0xd) {
          return uVar6;
        }
        uVar3 = 1000;
      }
      else {
        uVar3 = 1000000;
      }
    }
    else {
      uVar3 = 1000000000;
    }
    uVar6 = func_0x0c0eec04(param_1,param_2,uVar3,0);
  }
  return uVar6;
}


