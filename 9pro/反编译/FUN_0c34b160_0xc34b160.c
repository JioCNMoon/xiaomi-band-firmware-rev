// FUN_0c34b160 @ 0xc34b160  (thumb)

undefined8 FUN_0c34b160(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c07110c(1,0x128,param_3,param_4,param_4);
  puVar1[0x1e] = 0;
  puVar1[0x1f] = 3;
  puVar1[0x42] = 0;
  puVar1[0x43] = 3;
  *(undefined1 *)(puVar1 + 0x20) = 0;
  *(undefined1 *)(puVar1 + 0x44) = 0;
  *puVar1 = param_1;
  puVar1[2] = puVar1;
  puVar1[0x26] = puVar1;
  if (param_4 == -1) {
    *(undefined4 **)(param_3 + 0x28) = puVar1;
  }
  return 0x100000001;
}


