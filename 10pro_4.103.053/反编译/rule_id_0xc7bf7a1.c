// rule_id @ 0xc7bf7a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rule_id(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_40 [36];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c7bf84c,_DAT_0c7bf848,_DAT_0c7bf844);
    return;
  }
  if ((((*_DAT_0c7bf838 != 0) && (pbVar2 = *(byte **)(*_DAT_0c7bf838 + 0x3c), pbVar2 != (byte *)0x0)
       ) && (-1 < param_3)) && (param_3 < (int)(uint)*pbVar2)) {
    if (*(int *)(pbVar2 + param_3 * 0x10 + 4) != 0) {
      uVar4 = *(undefined4 *)(pbVar2 + param_3 * 0x10 + 0xc);
      uVar5 = *(undefined4 *)(pbVar2 + param_3 * 0x10 + 8);
      func_0x0c596e18(auStack_40,0,0x20);
      uVar3 = (uint)((ulonglong)_DAT_0c7bf83c *
                     (ulonglong)*(ushort *)(pbVar2 + param_3 * 0x10 + 0x10) >> 0x25);
      uVar1 = func_0x0ca41990(*_DAT_0c7bf840,_DAT_0c7bf840[1],uVar3,
                              (int)((ulonglong)_DAT_0c7bf83c *
                                   (ulonglong)*(ushort *)(pbVar2 + param_3 * 0x10 + 0x10)));
      func_0x0ca46938(auStack_40,0x20,uVar1,uVar3);
      func_0x0c5f7534(param_2,uVar4,uVar5,auStack_40,0,0);
      *(int *)(param_2 + 0x18) = param_3;
    }
  }
  return;
}


