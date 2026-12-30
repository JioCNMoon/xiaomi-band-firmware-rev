// FUN_0c4b2a1c @ 0xc4b2a1c  (thumb)

undefined4 FUN_0c4b2a1c(int param_1,undefined2 *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((param_1 == 0) || (param_2 == (undefined2 *)0x0)) {
    uVar3 = 0xfffffffe;
  }
  else {
    uVar1 = (uint)uRam20097bae;
    uVar2 = param_3;
    if (uVar1 < param_3) {
      uVar2 = uVar1;
    }
    if (uVar1 < param_3) {
      uVar3 = 4;
    }
    else {
      uVar3 = 0;
    }
    if (uVar2 - 1 < 0xc80) {
      le_scan_failed_callback(param_1,uVar2,param_3,uVar2 - 1,param_4);
      FUN_0c4b29dc(param_1,uVar2);
    }
    else {
      uVar2 = 0;
    }
    if (pcRam200b48b8 != (code *)0x0) {
      (*pcRam200b48b8)(param_1,uVar2);
    }
    *param_2 = (short)uVar2;
  }
  return uVar3;
}


