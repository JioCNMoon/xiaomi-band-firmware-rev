// FUN_0c03a6b0 @ 0xc03a6b0  (thumb)

undefined4 FUN_0c03a6b0(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (param_3 == 4) {
    *(undefined4 *)(param_1 + 0x10) = *param_2;
    pcVar2 = *(code **)(param_1 + 0x14);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1,*(undefined4 *)(param_1 + 0x18),pcVar2,param_4,param_4);
    }
    uVar1 = 4;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


