// FUN_0c98aad8 @ 0xc98aad8  (thumb)

void FUN_0c98aad8(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(ushort *)(param_1 + 0xb2) == param_2) {
    return;
  }
  iVar4 = param_1 + 0x34;
  if (param_2 == 0) {
    param_2 = 1;
  }
  iVar2 = func_0x0ca00d88(iVar4);
  do {
    if (iVar2 == 0) {
      bVar1 = *(byte *)(param_1 + 0xcc);
      *(short *)(param_1 + 0xb2) = (short)param_2;
joined_r0x0c98ab3c:
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        func_0x0ca01028(param_1);
        return;
      }
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_38 = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      iStack_4c = param_1;
      iStack_34 = param_1;
      func_0x0ca00580(uRam2010329c,&uStack_50);
      func_0x0ca01028(param_1);
      return;
    }
    while( true ) {
      uVar3 = (uint)*(byte *)(iVar2 + 0x6e);
      if (((*(byte *)(param_1 + 0xb8) & 7) - 3 < 3) && (-1 < (int)(uVar3 << 0x1e))) {
        FUN_0c989ca0(param_1,iVar2,param_2,iVar2);
        uVar3 = (uint)*(byte *)(iVar2 + 0x6e);
      }
      if ((uVar3 & 4) != 0) break;
      FUN_0c989ca0(param_1,iVar2,param_2,iVar2 + 4);
      *(undefined2 *)(iVar2 + 0x6c) = 0;
      iVar2 = func_0x0ca00330(iVar4,iVar2);
      if (iVar2 == 0) {
        bVar1 = *(byte *)(param_1 + 0xcc);
        *(short *)(param_1 + 0xb2) = (short)param_2;
        goto joined_r0x0c98ab3c;
      }
    }
    *(undefined2 *)(iVar2 + 0x6c) = 0;
    iVar2 = func_0x0ca00330(iVar4,iVar2);
  } while( true );
}


