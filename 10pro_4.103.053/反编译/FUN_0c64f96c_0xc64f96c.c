// FUN_0c64f96c @ 0xc64f96c  (thumb)

undefined4 FUN_0c64f96c(undefined4 param_1,int param_2)

{
  undefined1 auStack_30 [32];
  
  auStack_30[0] = 3;
  if ((param_2 != 0) && (*(int *)(param_2 + 0x14) != 0)) {
    FUN_0ca4ef40(6,0,0x2cc54d84,0x2cdca6e0,3,0x2cc54da4);
    (**(code **)(param_2 + 0x14))(param_2,auStack_30);
  }
  return 0;
}


