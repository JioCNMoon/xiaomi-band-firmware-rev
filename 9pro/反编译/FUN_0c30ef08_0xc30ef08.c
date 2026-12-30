// FUN_0c30ef08 @ 0xc30ef08  (thumb)

void FUN_0c30ef08(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = uRam200d4e7c;
  puVar2 = (undefined4 *)FUN_0c30e954(0x14);
  FUN_0c30e990(0x200d4e70,uVar1);
  puVar2[2] = param_2;
  puVar2[3] = param_3;
  *puVar2 = param_1;
  puVar2[1] = param_4;
  *(undefined1 *)(puVar2 + 4) = param_5;
  return;
}


