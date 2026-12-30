// FUN_0c141478 @ 0xc141478  (thumb)

undefined4 FUN_0c141478(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  bVar1 = *(byte *)(iVar2 + 5);
  FUN_0c1416a4();
  iVar3 = *(int *)(param_1 + 0x2c);
  iVar2 = (*(byte *)(iVar2 + bVar1 + 0xc) & 0xf) * 4;
  bVar1 = *(byte *)(iVar3 + 5);
  *(short *)(param_1 + 0x38) = (*(short *)(param_1 + 0x38) + -8) - (short)iVar2;
  *(uint *)(param_1 + 0x34) = *(byte *)(iVar3 + 5) + 0xc + iVar2 + 8 + iVar3;
  iVar3 = FUN_0c141220(param_1,0,bVar1 + 0xc + iVar2 + iVar3);
  if (iVar3 == 0) {
    *(undefined2 *)(param_1 + 0x38) = 0;
  }
  else {
    *(uint *)(param_1 + 0x34) =
         *(byte *)(*(int *)(param_1 + 0x2c) + 5) + 0xc + iVar2 + 8 + *(int *)(param_1 + 0x2c);
    *(undefined2 *)(param_1 + 0x3a) = 0;
    iVar2 = FUN_0c141564(param_1,iVar3,2);
    if (iVar2 << 0x1e < 0) {
      *(undefined2 *)(param_1 + 0x38) = 0;
      return 0xfffffff5;
    }
    if (*(short *)(param_1 + 0x3a) != 0) {
      FUN_0c1413f0(param_1,iVar3);
      return 0;
    }
  }
  return 0;
}


