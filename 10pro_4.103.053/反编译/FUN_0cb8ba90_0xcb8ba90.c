// FUN_0cb8ba90 @ 0xcb8ba90  (thumb)

undefined4 FUN_0cb8ba90(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  
  if ((uRam2014f950 & 0x300) != 0x300) {
    return 0x101;
  }
  puVar1 = (undefined4 *)FUN_0cbb5f3c(6);
  *puVar1 = *param_1;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
  uStack_24 = *param_1;
  uStack_20 = *(undefined2 *)(param_1 + 1);
  uStack_1e = 2;
  uStack_1c = 0;
  FUN_0cb8510c(puVar1,0x831d0419,&uStack_24,10,0xcb86f4d);
  return 0;
}


