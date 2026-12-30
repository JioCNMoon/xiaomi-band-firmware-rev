// FUN_0c989f3c @ 0xc989f3c  (thumb)

void FUN_0c989f3c(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar4 = param_2 + 0x34;
  iVar2 = *(int *)(param_2 + 0x38);
  while (iVar2 != 0) {
    while( true ) {
      puVar1 = (undefined4 *)func_0x0ca00c98(iVar4);
      uVar3 = (uint)*(byte *)((int)puVar1 + 0x6e);
      if (-1 < (int)(uVar3 << 0x1e)) {
        func_0x0ca008d0(*puVar1);
        uVar3 = (uint)*(byte *)((int)puVar1 + 0x6e);
      }
      if (-1 < (int)(uVar3 << 0x1d)) {
        func_0x0ca008d0(puVar1[1]);
      }
      func_0x0ca00648(iVar4,puVar1);
      if (puVar1[5] == 0) break;
      func_0x0ca008d0();
      func_0x0ca008d0(puVar1);
      if (*(int *)(param_2 + 0x38) == 0) goto LAB_0c989f7c;
    }
    func_0x0ca008d0(puVar1);
    iVar2 = *(int *)(param_2 + 0x38);
  }
LAB_0c989f7c:
  func_0x0ca003e8(iVar4,0);
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  iStack_44 = param_2;
  iStack_2c = param_2;
  func_0x0ca00580(uRam2010329c,&uStack_48);
  return;
}


