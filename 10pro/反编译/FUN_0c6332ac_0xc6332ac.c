// FUN_0c6332ac @ 0xc6332ac  (thumb)

undefined4 FUN_0c6332ac(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_20 [8];
  
  iVar1 = FUN_0c2e8fd4(*param_3,auStack_20);
  if (iVar1 < 0) {
    uVar4 = 0xfffffffb;
  }
  else {
    uVar2 = FUN_0c12bcd8(param_3[1]);
    if ((uVar2 < 2) && (uVar3 = FUN_0c12bcd8(param_3[2]), uVar3 < 2)) {
      iVar1 = FUN_0c2f008c(param_1,auStack_20,uVar2 & 0xff,uVar3 & 1);
      if (iVar1 == 0) {
        uVar4 = 0x2cc098a4;
        if (uVar3 != 0) {
          uVar4 = 0x2cb43424;
        }
        FUN_0c12a810(0x2cc098ac,*param_3,uVar4);
        uVar4 = 0;
      }
      else {
        uVar4 = 0xfffffff7;
      }
    }
    else {
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
}


