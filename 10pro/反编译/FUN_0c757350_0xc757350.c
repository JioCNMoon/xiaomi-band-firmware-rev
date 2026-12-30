// FUN_0c757350 @ 0xc757350  (thumb)

undefined4 FUN_0c757350(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if ((uRam2013c2a8 & 0x300) != 0x300) {
    return 0x101;
  }
  puVar1 = (undefined1 *)FUN_0c72ac14(0xc);
  *puVar1 = 0;
  *(undefined **)(puVar1 + 4) = &UNK_0c812321;
  puVar2 = (undefined4 *)ctrl_data_init(6);
  *(undefined4 **)(puVar1 + 8) = puVar2;
  *puVar2 = *param_1;
  *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 1);
  uVar3 = FUN_0c752288(1,&UNK_0c815421,puVar1);
  return uVar3;
}


