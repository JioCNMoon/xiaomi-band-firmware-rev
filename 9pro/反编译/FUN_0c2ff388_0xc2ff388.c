// FUN_0c2ff388 @ 0xc2ff388  (thumb)

undefined4 FUN_0c2ff388(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  if (param_1 == (int *)0x0) {
    param_1 = (int *)FUN_0c064b8a(0x2c6f0b4c,0x45,0,param_4,param_4);
  }
  if (*param_1 << 0x1f < 0) {
    if (((param_1[4] == 0) || (iVar2 = *(int *)(param_1[4] + 0x10), iVar2 == 0)) ||
       (pcVar3 = *(code **)(iVar2 + 8), pcVar3 == (code *)0x0)) {
      uVar1 = 0xfffffff7;
    }
    else {
      uVar1 = (*pcVar3)();
    }
  }
  else {
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}


