// FUN_0c1413b0 @ 0xc1413b0  (thumb)

void FUN_0c1413b0(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_38;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (*(short *)(param_2 + 0x30) != 0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      FUN_0c141564(param_1,param_2,0x10);
      if (*(short *)(param_1 + 0x3a) != 0) {
        FUN_0c1413f0(param_1,param_2);
        return;
      }
    }
    *(undefined2 *)(param_1 + 0x38) = 0;
    return;
  }
  uVar9 = FUN_0c124180(0x2cb2b434,0x57);
  iVar5 = (int)((ulonglong)uVar9 >> 0x20);
  iVar4 = (int)uVar9;
  sVar2 = *(short *)(iVar4 + 0x3a);
  if (sVar2 == 0) {
    return;
  }
  iVar6 = *(int *)(iVar4 + 0x2c);
  uStack_38 = *(undefined4 *)(iVar5 + 0x2c);
  bVar1 = *(byte *)(iVar6 + 5);
  *(short *)(iVar4 + 0x38) = sVar2 + 0x1c;
  iVar8 = bVar1 + 0xc + iVar6;
  FUN_0c13a15c(*(byte *)(iVar6 + 5) + 0xc + iVar6,sVar2 + 0x1c,0x11,iVar4 + 0x20,&uStack_38,
               *(undefined1 *)(iVar5 + 0x26),*(undefined1 *)(iVar5 + 0x25),0);
  *(undefined2 *)(iVar8 + 0x14) = *(undefined2 *)(iVar5 + 0x30);
  *(undefined2 *)(iVar8 + 0x16) = *(undefined2 *)(iVar5 + 0x32);
  uVar3 = *(ushort *)(iVar4 + 0x3a);
  *(undefined2 *)(iVar8 + 0x1a) = 0;
  uVar7 = uVar3 + 8;
  *(ushort *)(iVar8 + 0x18) = (ushort)((uVar7 & 0xff) << 8) | (ushort)(uVar7 >> 8) & 0xff;
  FUN_0c136590(*(undefined4 *)(iVar4 + 0x2c),*(undefined2 *)(iVar4 + 0x38),0);
  return;
}


