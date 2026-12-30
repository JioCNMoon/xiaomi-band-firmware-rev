// FUN_0c1d8e88 @ 0xc1d8e88  (thumb)

void FUN_0c1d8e88(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  bVar2 = *(byte *)(param_1 + 0x3c) & 0x1f;
  if (bVar2 == 7) {
    if (param_2 != 0) {
      param_2 = 1;
    }
    iVar4 = *(int *)(param_1 + 0x3c);
    uVar3 = -param_2 & 0xff;
    iVar1 = *(int *)(param_1 + 0x44) + 8;
  }
  else {
    if (bVar2 != 0xb) {
      for (uVar3 = 0; uVar3 < *(ushort *)(param_1 + 0x3e) >> 5; uVar3 = uVar3 + 1) {
        for (uVar5 = 0; uVar5 < (uint)(*(int *)(param_1 + 0x3c) << 0xb) >> 0x15; uVar5 = uVar5 + 1)
        {
          FUN_0c1c6ca4(param_1 + 0x3c,(int)(short)uVar5,(int)(short)uVar3,param_2);
          FUN_0c1c1ab6(param_1 + 0x3c,(int)(short)uVar5,(int)(short)uVar3,param_3);
        }
      }
      goto LAB_0c1d8ec6;
    }
    bVar2 = 0xff;
    if (param_3 != 0xff) {
      bVar2 = 0;
    }
    iVar4 = *(int *)(param_1 + 0x3c);
    uVar3 = (uint)bVar2;
    iVar1 = *(int *)(param_1 + 0x44);
  }
  func_0x0c4349c0(iVar1,uVar3,
                  ((int)(((uint)(iVar4 << 0xb) >> 0x15) + 7) >> 3) *
                  (((uint)*(ushort *)(param_1 + 0x3e) << 0x10) >> 0x15));
LAB_0c1d8ec6:
  FUN_0c1bb38a(param_1);
  return;
}


