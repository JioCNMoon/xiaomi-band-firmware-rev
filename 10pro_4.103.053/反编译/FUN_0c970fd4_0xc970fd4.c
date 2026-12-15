// FUN_0c970fd4 @ 0xc970fd4  (thumb)

void FUN_0c970fd4(undefined1 param_1)

{
  undefined4 *puVar1;
  undefined1 auStack_11 [5];
  
  puVar1 = *(undefined4 **)(*(int *)(iRam2011b7a0 + 0x70) + 0x14);
  auStack_11[0] = param_1;
  (**(code **)*puVar1)(puVar1,1);
  FUN_0c96abcc(iRam2011b7a0);
  FUN_0c96ac04(iRam2011b7a0,auStack_11,1);
  puVar1 = *(undefined4 **)(*(int *)(iRam2011b7a0 + 0x70) + 0x14);
  (**(code **)*puVar1)(puVar1,0);
  return;
}


