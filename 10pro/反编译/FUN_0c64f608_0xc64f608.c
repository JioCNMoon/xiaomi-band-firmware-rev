// FUN_0c64f608 @ 0xc64f608  (thumb)

void FUN_0c64f608(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined2 param_5)

{
  undefined4 uVar1;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  uVar1 = FUN_0c2e8f98(param_2);
  FUN_0c130d20(6,0x2cc15730,0x2cb9da58,0x2cd4b250,uVar1,param_3,param_4,param_5);
  uStack_22 = (undefined1)((uint)uRam2cd4b2fc >> 0x10);
  uStack_28 = uRam2cd4b2f8;
  uStack_24 = (undefined2)uRam2cd4b2fc;
  if (param_4 != 0) {
    uStack_28 = CONCAT31((int3)((uint)uRam2cd4b2f8 >> 8),(char)param_4);
  }
  SIZE_CHANGED(param_1,param_2,param_3,&uStack_28,7);
  return;
}


