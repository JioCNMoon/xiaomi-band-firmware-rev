// FUN_0c32f528 @ 0xc32f528  (thumb)

void FUN_0c32f528(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  
  if ((param_1 != 0) &&
     (iVar1 = FUN_0c3272f8(*(undefined2 *)(param_3 + 0x6c),0xffff,param_3,param_4,param_4),
     iVar1 != 0)) {
    if (*(short *)(param_3 + 0x72) == 0) {
      uVar3 = *(ushort *)(param_3 + 0x1c);
      if (*(ushort *)(param_3 + 0x48) <= *(ushort *)(param_3 + 0x1c)) {
        uVar3 = *(ushort *)(param_3 + 0x48);
      }
      if (uVar3 < 0x30) {
        uVar3 = 0x30;
      }
      *(ushort *)(iVar1 + 4) = uVar3;
      bVar2 = *(byte *)(param_3 + 0x74);
      bVar4 = bVar2 == 1;
      if (bVar4) {
        bVar2 = *(byte *)(iVar1 + 8) | 4;
      }
      if (bVar4) {
        *(byte *)(iVar1 + 8) = bVar2;
      }
      FUN_0c32f480();
    }
    else {
      *(undefined2 *)(iVar1 + 0xc) = 0;
      FUN_0c32ac3c();
    }
  }
  FUN_0c070790(param_3);
  return;
}


