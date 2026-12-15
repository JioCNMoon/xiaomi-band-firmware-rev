// FUN_0c970e84 @ 0xc970e84  (thumb)

undefined4 FUN_0c970e84(int param_1,undefined2 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((param_1 == 0) || (param_2 == (undefined2 *)0x0)) {
    uVar3 = 0xfffffffe;
  }
  else {
    uVar1 = (uint)uRam200ebe8e;
    uVar2 = uVar1;
    if (param_3 <= uVar1) {
      uVar2 = param_3;
    }
    if (param_3 <= uVar1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 4;
    }
    if (uVar2 - 1 < 0xc80) {
      FUN_0c971288(param_1,uVar2);
    }
    else {
      uVar2 = 0;
    }
    if (pcRam2011c15c != (code *)0x0) {
      (*pcRam2011c15c)(param_1,uVar2);
    }
    *param_2 = (short)uVar2;
  }
  return uVar3;
}


