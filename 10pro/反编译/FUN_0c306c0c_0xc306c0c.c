// FUN_0c306c0c @ 0xc306c0c  (thumb)

undefined4 FUN_0c306c0c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c12bcd8(*param_3);
  if (iVar1 == 2) {
    uVar3 = 0x200ca58c;
    iVar2 = iRam20104e0c;
  }
  else if (iVar1 == 3) {
    uVar3 = 0x200ca46c;
    iVar2 = iRam20104e08;
  }
  else {
    if (iVar1 != 1) {
      FUN_0c12a810(0x2cb599a0,iVar1);
      return 0xfffffffc;
    }
    uVar3 = 0x200ca640;
    iVar2 = iRam20104e10;
  }
  if (iVar2 == 0) {
    FUN_0c12a810(0x2cb599c4,iVar1);
  }
  else {
    iVar1 = FUN_0c2f0970(iVar2,uVar3);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0xfffffff7;
}


