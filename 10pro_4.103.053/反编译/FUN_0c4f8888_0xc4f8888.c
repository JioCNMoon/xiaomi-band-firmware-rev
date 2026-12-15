// FUN_0c4f8888 @ 0xc4f8888  (thumb)

undefined4
FUN_0c4f8888(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  *(uint *)(param_3 + 0x34) = *(uint *)(param_3 + 0x34) & 0xfffff0ff | 0x200;
  FUN_0c4d46a8(param_2,param_3);
  uVar2 = FUN_0c4c0ef4(param_5,param_6);
  if ((int)uVar2 != 0) {
    return 1;
  }
  uVar2 = FUN_0c4c1a20(param_1,(int)((ulonglong)uVar2 >> 0x20),param_5,param_6);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  FUN_0c4d5b28(param_3,uVar1,(int)uVar2,uVar1);
  return 1;
}


