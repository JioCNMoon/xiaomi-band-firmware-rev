// FUN_0c9d73bc @ 0xc9d73bc  (thumb)

void FUN_0c9d73bc(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar1 = 0;
  uStack_1c = param_2;
  uStack_18 = param_3;
  do {
    func_0x0cbbb058((uVar1 & 0xffff) + 0x18e & 0xffff | 0x2000,(int)&uStack_1c + 2);
    *(ushort *)(param_1 + uVar1 * 2) = (ushort)(((uStack_1c >> 0x10) << 0x17) >> 0x1b);
    func_0x0cbbb058((uVar1 & 0xffff) + 0x196 & 0xffff | 0x2000,(int)&uStack_1c + 2);
    *(ushort *)(param_2 + uVar1 * 2) = (ushort)(((uStack_1c >> 0x10) << 0x17) >> 0x1b);
    uVar1 = uVar1 + 1;
  } while (uVar1 != 8);
  return;
}


