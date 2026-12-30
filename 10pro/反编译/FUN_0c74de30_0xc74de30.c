// FUN_0c74de30 @ 0xc74de30  (thumb)

void FUN_0c74de30(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  uint uVar1;
  undefined2 *puVar2;
  
  uVar1 = *(uint *)(param_3 + 0x14);
  puVar2 = *(undefined2 **)(param_3 + 8);
  FUN_0c72ac34(*piRam2013c118 + 0x20,param_3);
  *(undefined **)(puVar2 + 2) = &UNK_0c80b6e1;
  *puVar2 = (short)uVar1;
  FUN_0c73e3fc(puVar2,1);
  FUN_0c73e540(param_3,*(undefined4 *)(param_3 + 0x10),uVar1 & 0xffff,uVar1 >> 0x18,
               (uVar1 << 8) >> 0x18,*param_3);
  *(undefined4 *)(param_3 + 0x10) = 0;
  return;
}


