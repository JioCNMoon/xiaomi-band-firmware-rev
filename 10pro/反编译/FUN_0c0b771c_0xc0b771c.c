// FUN_0c0b771c @ 0xc0b771c  (thumb)

void FUN_0c0b771c(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_1 + 0x34;
  if (param_2 == 0) {
    param_2 = 1;
  }
  iVar2 = FUN_0c0a9e28(iVar4);
  do {
    if (iVar2 == 0) {
      *(int *)(param_1 + 0xb8) = param_2;
      FUN_0c078744(param_1);
      return;
    }
    while( true ) {
      bVar1 = *(byte *)(iVar2 + 0x10);
      uVar3 = (uint)bVar1;
      if (((*(byte *)(param_1 + 0xc4) & 7) == 3) && (-1 < (int)(uVar3 << 0x1e))) {
        FUN_0c0b73dc(param_1,iVar2,param_2,iVar2);
        bVar1 = *(byte *)(iVar2 + 0x10);
        uVar3 = (uint)bVar1;
      }
      if ((bVar1 & 4) != 0) break;
      FUN_0c0b73dc(param_1,iVar2,param_2,iVar2 + 4);
      *(uint *)(iVar2 + 0xc) = uVar3 & 4;
      iVar2 = FUN_0c0a9e4c(iVar4,iVar2);
      if (iVar2 == 0) {
        *(int *)(param_1 + 0xb8) = param_2;
        FUN_0c078744(param_1);
        return;
      }
    }
    *(undefined4 *)(iVar2 + 0xc) = 0;
    iVar2 = FUN_0c0a9e4c(iVar4,iVar2);
  } while( true );
}


