// daily_remind @ 0xc03c904  (thumb)

undefined4 daily_remind(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)func_0x0c06ec44(param_1,0x18,param_3,param_4,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    puVar3 = *(undefined4 **)(param_1 + 0x44);
    if (puVar3 != puVar1) {
      func_0x0c064b8a(0x2c5d8ff1,0x3c,0);
    }
    uVar2 = 0;
    *puVar3 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x34);
  }
  return uVar2;
}


