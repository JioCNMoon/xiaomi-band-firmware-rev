// page_media @ 0xc33a9fc  (FUN_0c3a2658)

int page_media(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  undefined4 uStack_20;
  ushort uStack_1c;
  undefined2 uStack_1a;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = *(undefined4 *)(*(byte **)(iRam20106d3c + 0x1c) + 4);
  uStack_1a = 0;
  uStack_1c = (ushort)**(byte **)(iRam20106d3c + 0x1c);
  uStack_18 = param_2;
  uStack_14 = param_3;
  sVar1 = (**(code **)**(undefined4 **)(iRam20106d3c + 0x20))
                    (*(undefined4 **)(iRam20106d3c + 0x20),&uStack_20,1);
  return (int)sVar1;
}


