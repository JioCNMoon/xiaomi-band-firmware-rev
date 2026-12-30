// FUN_0c0b55fc @ 0xc0b55fc  (thumb)

void FUN_0c0b55fc(int param_1,uint param_2,int param_3,uint param_4,byte param_5)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar2 = *(undefined1 *)(*(int *)(param_1 + 100) + 1);
  uVar1 = *(ushort *)(*(int *)(param_1 + 100) + 8);
  puVar4 = (uint *)FUN_0c07ee50();
  uVar7 = param_4 & 0xff;
  uVar3 = (undefined1)(param_4 >> 0x10);
  switch(uVar2) {
  case 7:
  case 8:
  case 9:
  case 10:
    iVar5 = *(int *)(*(int *)(param_1 + 100) + 0x10);
    iVar6 = param_3 * (uint)uVar1 + ((int)param_2 >> 3) + 8;
    *(byte *)(iVar5 + iVar6) =
         *(byte *)(iVar5 + iVar6) & ~(byte)(1 << (~param_2 & 7)) | (byte)(uVar7 << (~param_2 & 7));
    break;
  case 0xe:
    *(byte *)puVar4 = param_5;
    FUN_0c078744(param_1);
    return;
  case 0xf:
    *(undefined1 *)((int)puVar4 + 2) = uVar3;
    *(ushort *)puVar4 = (ushort)param_4;
    FUN_0c078744(param_1);
    return;
  case 0x10:
    *puVar4 = uVar7 | ((param_4 << 0x10) >> 0x18) << 8 | ((param_4 << 8) >> 0x18) << 0x10 |
              (uint)param_5 << 0x18;
    FUN_0c078744(param_1);
    return;
  case 0x11:
    *(undefined1 *)((int)puVar4 + 2) = uVar3;
    *(ushort *)puVar4 = (ushort)param_4;
    *(undefined1 *)((int)puVar4 + 3) = 0xff;
    FUN_0c078744(param_1);
    return;
  case 0x12:
    *(ushort *)puVar4 =
         (ushort)(uVar7 >> 3) | (ushort)(((param_4 << 0x10) >> 0x1a) << 5) |
         (ushort)(((param_4 << 8) >> 0x1b) << 0xb);
    FUN_0c078744(param_1);
    return;
  }
  FUN_0c078744(param_1);
  return;
}


