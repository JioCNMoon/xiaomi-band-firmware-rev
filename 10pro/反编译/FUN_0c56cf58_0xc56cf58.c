// FUN_0c56cf58 @ 0xc56cf58  (thumb)

void FUN_0c56cf58(void)

{
  int iVar1;
  int iStack_18;
  uint uStack_14;
  
  iStack_18 = 0;
  iVar1 = FUN_0c5fbcf8(&iStack_18);
  uStack_14 = 0;
  if ((0 < iVar1) && (iStack_18 != 0)) {
    uStack_14 = (uint)CONCAT12(*(undefined1 *)(iStack_18 + 0x11),(ushort)*(byte *)(iStack_18 + 0x12)
                              );
    FUN_0c981584(0x4d,&uStack_14,1);
    FUN_0c130d20(6,0x2cbda914,0x2cbe836c,0x2cd37dc8,uStack_14 & 0xffff,uStack_14 >> 0x10);
    FUN_0c5fc1fc(iStack_18);
    return;
  }
  FUN_0c130d20(6,0x2cbda8f0,0x2cbdac74,0x2cd37dc8);
  uStack_14 = 0;
  FUN_0c981584(0x4d,&uStack_14,1);
  return;
}


