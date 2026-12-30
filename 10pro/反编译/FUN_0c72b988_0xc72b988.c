// FUN_0c72b988 @ 0xc72b988  (thumb)

void FUN_0c72b988(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = uRam2013bd7c;
  puVar2 = (undefined4 *)FUN_0c72add4(0x14);
  FUN_0c72ae34(0x2013bd74,uVar1,puVar2);
  puVar2[2] = param_2;
  puVar2[3] = param_3;
  *puVar2 = param_1;
  puVar2[1] = param_4;
  *(undefined1 *)(puVar2 + 4) = param_5;
  return;
}


