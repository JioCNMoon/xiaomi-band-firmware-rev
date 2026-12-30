// FUN_0c633cd8 @ 0xc633cd8  (thumb)

undefined4
FUN_0c633cd8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  pcVar4 = (char *)*param_3;
  uVar2 = func_0x0c4c85b0(pcVar4);
  if (1 < uVar2) {
    return 0xffffffff;
  }
  cVar1 = *pcVar4;
  if (cVar1 == '0') {
    uRam200dea90 = 0;
    uVar3 = 0x2cc09dd8;
  }
  else {
    if (cVar1 != '1') {
      return 0xffffffff;
    }
    uRam200dea90 = 1;
    uVar3 = 0x2cc7dd40;
  }
  FUN_0c12a810(0x2cc09de0,uVar3,0x200dea90,uRam200dea90,param_4);
  return 0;
}


