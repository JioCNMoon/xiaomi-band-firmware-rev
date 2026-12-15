// FUN_0cb6d7d0 @ 0xcb6d7d0  (thumb)

void FUN_0cb6d7d0(uint param_1,uint param_2,uint param_3,int param_4,undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  
  puVar4 = (uint *)FUN_0cbb5f3c(5);
  *puVar4 = param_1 & 0xff | (param_2 & 0xff) << 8 | (param_3 & 0xff) << 0x10 | param_4 << 0x18;
  *(undefined1 *)(puVar4 + 1) = param_5;
  uVar2 = uRam2014f51c;
  uVar1 = uRam2014f4e0;
  puVar3 = (undefined4 *)FUN_0cb5fdb4(0x14);
  FUN_0cb5fe14(0x2014f4d8,uVar1,puVar3);
  puVar3[2] = 0xcb6c965;
  puVar3[3] = 0xcb6c965;
  *puVar3 = uVar2;
  puVar3[1] = puVar4;
  *(undefined1 *)(puVar3 + 4) = 1;
  return;
}


