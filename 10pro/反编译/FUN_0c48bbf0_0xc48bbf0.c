// FUN_0c48bbf0 @ 0xc48bbf0  (thumb)

/* WARNING: Instruction at (ram,0x0c48bc40) overlaps instruction at (ram,0x0c48bc3e)
    */

void FUN_0c48bbf0(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  int unaff_r6;
  undefined4 uStack_14;
  int iStack_10;
  
  puVar3 = (uint *)(param_3 >> 0x11);
  uVar1 = (ushort)(param_3 >> 0x10);
  *(ushort *)(param_4 + 0x3e) = uVar1 >> 1;
  uStack_14 = param_1;
  iStack_10 = param_4;
  if (param_2 == 0) {
    *(ushort *)(param_3 + 0x34) = uVar1 >> 1;
    *(undefined2 *)(unaff_r6 + 0x3c) = 0x11;
    puVar3 = (uint *)0x20111bd0;
    FUN_0c130d20(6,0x2cba8ad0,0x2cba859c,0x2cd24258);
    FUN_0c31ba0c();
    FUN_0c48b29c();
    if (iRam20111bd0 == 0) goto LAB_0c48bc46;
    FUN_0c98151c();
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)&uStack_14 | 0xfff7ffff;
  }
  *puVar3 = uVar2;
LAB_0c48bc46:
  if (iRam20111bd8 != 0) {
    func_0x0c4c8c08();
    iRam20111bd8 = 0;
  }
  uRam20111be8 = 0;
  uRam20111be4 = 0;
  uRam20111bec = 0;
  uRam20111be0 = 0;
  return;
}


