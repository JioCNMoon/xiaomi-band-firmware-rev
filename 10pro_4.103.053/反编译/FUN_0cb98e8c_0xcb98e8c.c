// FUN_0cb98e8c @ 0xcb98e8c  (thumb)

void FUN_0cb98e8c(undefined4 param_1,undefined2 param_2,undefined2 param_3,byte param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)FUN_0cbb5f3c(0x20);
  uVar4 = uRam2ce9d6f8;
  uVar3 = uRam2ce9d6f4;
  uVar2 = uRam2ce9d6f0;
  uVar1 = uRam2ce9d6ec;
  puVar5[2] = 0;
  *(byte *)(puVar5 + 2) = param_4 | 0xc0;
  puVar5[6] = uVar4;
  *puVar5 = param_1;
  puVar5[3] = uVar1;
  puVar5[4] = uVar2;
  puVar5[5] = uVar3;
  *(undefined2 *)(puVar5 + 6) = param_3;
  puVar5[1] = 0;
  puVar5[7] = 0;
  *(undefined2 *)(puVar5 + 7) = param_2;
  FUN_0cb609e4(uRam2014fa64,0xcb94729,0xcb94729,puVar5,1);
  return;
}


