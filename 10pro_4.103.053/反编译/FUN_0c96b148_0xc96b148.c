// FUN_0c96b148 @ 0xc96b148  (thumb)

uint FUN_0c96b148(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined1 uStack_14;
  undefined2 uStack_13;
  
  uStack_14 = 0xf0;
  puVar1 = *(undefined4 **)(*(int *)(iRam2011b7a0 + 0x70) + 0x14);
  uStack_13 = CONCAT11((char)param_1,(char)((uint)param_1 >> 8));
  (**(code **)*puVar1)(puVar1,1);
  FUN_0c96abcc(iRam2011b7a0);
  FUN_0c96ac04(iRam2011b7a0,&uStack_14,3);
  uStack_14 = 0xf1;
  FUN_0c96ac04(iRam2011b7a0,&uStack_14,3);
  puVar1 = *(undefined4 **)(*(int *)(iRam2011b7a0 + 0x70) + 0x14);
  (**(code **)*puVar1)(puVar1,0);
  return (uStack_13 & 0xff) << 8 | (uint)(uStack_13 >> 8);
}


