// media_data @ 0xc33aa38  (FUN_0c3a2658)

int media_data(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              ushort param_5)

{
  short sVar1;
  undefined4 uStack_28;
  ushort uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  uint uStack_1c;
  
  uStack_28 = *(undefined4 *)(*(byte **)(iRam20106d3c + 0x1c) + 4);
  uStack_22 = 0;
  uStack_24 = (ushort)**(byte **)(iRam20106d3c + 0x1c);
  uStack_20 = param_2;
  uStack_1c = param_3;
  (**(code **)**(undefined4 **)(iRam20106d3c + 0x20))
            (*(undefined4 **)(iRam20106d3c + 0x20),&uStack_28,1);
  uStack_28 = *(undefined4 *)(*(byte **)(iRam20106d3c + 0x1c) + 4);
  uStack_22 = 1;
  uStack_24 = (ushort)**(byte **)(iRam20106d3c + 0x1c);
  uStack_20 = param_4;
  uStack_1c = (uint)param_5;
  sVar1 = (**(code **)**(undefined4 **)(iRam20106d3c + 0x20))
                    (*(undefined4 **)(iRam20106d3c + 0x20),&uStack_28);
  return (int)sVar1;
}


