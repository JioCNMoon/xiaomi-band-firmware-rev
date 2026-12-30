// FUN_0c74a7ec @ 0xc74a7ec  (thumb)

undefined4 FUN_0c74a7ec(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  
  FUN_0c72a26c(0x18,0x2cd9fd14);
  uVar1 = FUN_0c74a684(*(undefined4 *)(param_2 + 4),0x1101,0x102,*(undefined1 *)(param_2 + 8),
                       param_1);
  puVar2 = (undefined2 *)FUN_0c748244(uVar1,1,0,0x13,0);
  *(undefined1 *)(puVar2 + 1) = 0x1c;
  *puVar2 = 0x1135;
  FUN_0c74aefc(param_3,(int)puVar2 + 3,1);
  uVar1 = FUN_0c748648(uVar1);
  *(undefined4 *)(param_2 + 4) = uVar1;
  FUN_0c72a308(0x18,0x2cd9fd14);
  return 1;
}


