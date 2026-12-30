// FUN_0c05c7e8 @ 0xc05c7e8  (thumb)

uint FUN_0c05c7e8(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uStack_20;
  ushort uStack_1c;
  undefined2 uStack_1a;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = *(undefined4 *)(*(byte **)(param_1 + 0x1c) + 4);
  uStack_1c = (ushort)**(byte **)(param_1 + 0x1c);
  uStack_1a = 0;
  uStack_18 = param_2;
  uStack_14 = param_3;
  uVar1 = (**(code **)**(undefined4 **)(param_1 + 0x20))
                    (*(undefined4 **)(param_1 + 0x20),&uStack_20,1);
  return uVar1 & (int)uVar1 >> 0x1f;
}


