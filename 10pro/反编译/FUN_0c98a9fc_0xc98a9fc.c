// FUN_0c98a9fc @ 0xc98a9fc  (thumb)

void FUN_0c98a9fc(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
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
  
  uVar4 = *(byte *)(param_1 + 0xb8) & 7;
  if (uVar4 == param_2) {
    return;
  }
  if (uVar4 - 3 < 3) {
    for (puVar3 = (undefined4 *)func_0x0ca00d88(param_1 + 0x34); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)func_0x0ca00330(param_1 + 0x34,puVar3)) {
      func_0x0ca008d0(*puVar3);
      *puVar3 = 0;
    }
  }
  if ((param_2 == 3) || (param_2 == 5)) {
    for (piVar1 = (int *)func_0x0ca00d88(param_1 + 0x34); piVar1 != (int *)0x0;
        piVar1 = (int *)func_0x0ca00330(param_1 + 0x34,piVar1)) {
      iVar2 = func_0x0ca008e0((uint)*(ushort *)(param_1 + 0xb2) << 3);
      *piVar1 = iVar2;
      if (iVar2 == 0) {
        return;
      }
    }
  }
  *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) & 0xf8 | (byte)param_2 & 7;
  if ((int)((uint)*(byte *)(param_1 + 0xcc) << 0x1f) < 0) {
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
  }
  func_0x0ca01028(param_1);
  return;
}


