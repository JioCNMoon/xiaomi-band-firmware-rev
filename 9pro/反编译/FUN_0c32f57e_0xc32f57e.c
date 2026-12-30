// FUN_0c32f57e @ 0xc32f57e  (thumb)

void FUN_0c32f57e(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  if (param_1 != 0) {
    uVar4 = 0;
    while( true ) {
      if ((uint)*(byte *)(param_3 + 0x84) <= (uVar4 & 0xff)) break;
      iVar3 = param_3 + (uVar4 & 0xff) * 2;
      iVar3 = FUN_0c3272f8(*(undefined2 *)(iVar3 + 0x6c),0xffff,(uint)*(byte *)(param_3 + 0x84),
                           iVar3,param_4);
      if (iVar3 != 0) {
        if (*(short *)(param_3 + 0x82) == 0) {
          uVar2 = *(ushort *)(param_3 + 0x1c);
          if (*(ushort *)(param_3 + 0x48) <= *(ushort *)(param_3 + 0x1c)) {
            uVar2 = *(ushort *)(param_3 + 0x48);
          }
          if (uVar2 < 0x40) {
            uVar2 = 0x40;
          }
          *(ushort *)(iVar3 + 4) = uVar2;
          bVar1 = *(byte *)(param_3 + 0x85);
          bVar5 = bVar1 == 1;
          if (bVar5) {
            bVar1 = *(byte *)(iVar3 + 8) | 4;
          }
          if (bVar5) {
            *(byte *)(iVar3 + 8) = bVar1;
          }
          FUN_0c32f480();
        }
        else {
          *(undefined2 *)(iVar3 + 0xc) = 0;
          FUN_0c32ac3c();
        }
      }
      uVar4 = uVar4 + 1;
    }
  }
  FUN_0c070790(param_3);
  return;
}


