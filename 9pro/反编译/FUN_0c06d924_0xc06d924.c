// FUN_0c06d924 @ 0xc06d924  (thumb)

void FUN_0c06d924(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [24];
  
  iVar1 = FUN_0c497d3c();
  uVar2 = FUN_0c068350(auStack_24,0x14,0x2c5e552b,
                       ((uint)((longlong)iVar1 * 1000000) >> 0xe |
                       (int)((ulonglong)((longlong)iVar1 * 1000000) >> 0x20) << 0x12) / 1000,param_1
                      );
  func_0x0c434688(auStack_24,uVar2);
  return;
}


