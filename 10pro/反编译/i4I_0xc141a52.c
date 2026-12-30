// i4I @ 0xc141a52  (thumb)

uint i4I(int param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x2c);
  iVar4 = *(byte *)(iVar5 + 5) + 0xc;
  iVar1 = iVar5 + iVar4;
  uVar2 = FUN_0c14194c(param_4 + (ushort)*(byte *)(iVar1 + 3) + (ushort)*(byte *)(iVar1 + 2) * 0x100 +
              (*(byte *)(iVar5 + iVar4) & 0xf) * -4,iVar1 + 0xc,8);
  iVar1 = *(int *)(param_1 + 0x2c);
  uVar3 = FUN_0c1419a4(uVar2,iVar1,(*(byte *)((uint)*(byte *)(iVar1 + 5) + iVar1 + 0xc) & 0xf) << 2)
  ;
  if (uVar3 != 0) {
    return (uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff;
  }
  return 0xffff;
}


