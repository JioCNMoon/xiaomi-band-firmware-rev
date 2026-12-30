// FUN_0c5d62f8 @ 0xc5d62f8  (thumb)

void FUN_0c5d62f8(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  code *pcVar2;
  
  if (param_4 < param_3) {
    iVar1 = func_0x0c4c86e0(param_1,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c9a7244(param_1);
    }
    else {
      func_0x0c4c8a30();
    }
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    pcVar2 = *(code **)(param_2 + param_4 * 8 + 4);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(iVar1);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbf5ea0,0x2cbf5f50,0x2cd41ebc,param_4);
  return;
}


