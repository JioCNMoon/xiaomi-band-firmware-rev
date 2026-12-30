// FUN_0c004904 @ 0xc004904  (thumb)

undefined4 FUN_0c004904(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*(int *)((uint)*(byte *)(param_1 + 0x200819c8) * 4 + 0x2007fe64) + 0x18);
  if (pcVar2 == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    (*pcVar2)(param_1,4,param_2,pcVar2,param_4);
    uVar1 = 0;
  }
  return uVar1;
}


