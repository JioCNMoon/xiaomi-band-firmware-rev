// FUN_0c182c04 @ 0xc182c04  (thumb)

void FUN_0c182c04(int param_1,uint param_2,undefined4 param_3,uint param_4,byte param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  
  if (*(int *)(param_1 + 100) != 0) {
    cVar1 = *(char *)(*(int *)(param_1 + 100) + 1);
    uStack_2c = param_4;
    puVar6 = (uint *)FUN_0c146bd8();
    if (puVar6 != (uint *)0x0) {
      uVar7 = param_4 & 0xff;
      bVar2 = (byte)(param_4 >> 0x10);
      switch(cVar1) {
      case '\a':
      case '\b':
      case '\t':
      case '\n':
        if (cVar1 == '\t') {
          uVar10 = (~param_2 & 1) << 2;
        }
        else {
          if (cVar1 == '\n') {
            *(byte *)puVar6 = (byte)param_4;
            return;
          }
          if (cVar1 == '\b') {
            uVar10 = (~param_2 & 3) << 1;
          }
          else {
            uVar10 = ~param_2 & 7;
          }
        }
        uStack_30 = uVar7;
        uVar7 = FUN_0c174ca4(cVar1);
        uVar7 = (1 << (uVar7 & 0xff)) - 1U & 0xff;
        *(byte *)puVar6 =
             (byte)((uVar7 & uStack_30) << uVar10) | (byte)*puVar6 & ~(byte)(uVar7 << uVar10);
        break;
      case '\x0e':
        *(byte *)puVar6 = param_5;
        break;
      case '\x0f':
        *(byte *)((int)puVar6 + 2) = bVar2;
        *(ushort *)puVar6 = (ushort)param_4;
        break;
      case '\x10':
        *puVar6 = uVar7 | ((param_4 << 0x10) >> 0x18) << 8 | ((param_4 << 8) >> 0x18) << 0x10 |
                  (uint)param_5 << 0x18;
        break;
      case '\x11':
        *(byte *)((int)puVar6 + 2) = bVar2;
        *(ushort *)puVar6 = (ushort)param_4;
        *(byte *)((int)puVar6 + 3) = 0xff;
        break;
      case '\x12':
        *(ushort *)puVar6 =
             (ushort)(uVar7 >> 3) | (ushort)(((param_4 << 0x10) >> 0x1a) << 5) |
             (ushort)(((param_4 << 8) >> 0x1b) << 0xb);
      }
      iVar3 = FUN_0c13e878();
      iVar9 = *(int *)(param_1 + 0x20);
      iVar8 = *(int *)(param_1 + 0x24);
      iVar11 = *(int *)(param_1 + 0x1c);
      FUN_0c143e98(param_1);
      iVar4 = FUN_0c1454bc();
      if (iVar4 != 0) {
        uStack_30 = iVar11 - iVar3;
        uStack_2c = iVar9 - iVar3;
        iStack_28 = iVar8 + iVar3;
        iVar3 = FUN_0c13fabc(param_1,&uStack_30);
        if (iVar3 != 0) {
          FUN_0c172dd4(&uStack_30,5);
          uVar5 = FUN_0c143e98(param_1);
          func_0x0c195c84(uVar5,&uStack_30);
          return;
        }
      }
      return;
    }
  }
  return;
}


