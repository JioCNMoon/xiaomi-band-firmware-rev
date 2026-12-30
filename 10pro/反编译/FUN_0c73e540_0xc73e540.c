// FUN_0c73e540 @ 0xc73e540  (thumb)

void FUN_0c73e540(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4,
                 byte param_5,undefined1 param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_0c72ac14(0x1c);
  *(undefined4 *)(iVar2 + 4) = param_2;
  *(undefined4 *)(iVar2 + 8) = param_1;
  uVar1 = uRam2013bdb4;
  *(undefined2 *)(iVar2 + 0x14) = param_3;
  *(undefined1 *)(iVar2 + 0x16) = param_4;
  *(undefined1 *)(iVar2 + 0x18) = param_6;
  *(undefined1 *)(iVar2 + 0x17) = 1;
  *(uint *)(iVar2 + 0x10) = ~(~((uint)param_5 << 0x10) >> 0x10);
  FUN_0c72b988(uVar1,&UNK_0c7edc7d,&UNK_0c7edc7d,iVar2,1);
  return;
}


