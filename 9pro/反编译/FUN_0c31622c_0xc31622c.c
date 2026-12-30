// FUN_0c31622c @ 0xc31622c  (thumb)

void FUN_0c31622c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined1 param_6,ushort param_7)

{
  int iVar1;
  
  iVar1 = FUN_0c315f9c(param_1,0,0x42);
  *(undefined1 *)(iVar1 + 0x4f) = param_6;
  FUN_0c30fe54(1,iVar1,param_2,param_3,param_4,param_5);
  *(ushort *)(iVar1 + 0x4c) = ~((ushort)~(ushort)(((uint)param_7 << 0x11) >> 0x10) >> 1);
  return;
}


