// FUN_0c5ae4fc @ 0xc5ae4fc  (thumb)

void FUN_0c5ae4fc(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined1 uStack_16c;
  ushort uStack_16a;
  int iStack_168;
  
  if ((param_1 == 0) || (sVar1 = *(short *)(param_1 + 0x22), sVar1 == 0)) {
    FUN_0c130d20(3,0x2cbe8430,0x2cbe6f9c,0x2cd3e9fc);
  }
  else {
    func_0x0c4c8980(auStack_178,0,0x150);
    auStack_178[0] = 0xf140d;
    uStack_170 = 0x16;
    FUN_0c130d20(6,0x2cbe8490,0x2cbe6f9c,0x2cd3e9fc,*(undefined1 *)(param_1 + 0x20),sVar1);
    uStack_16a = *(ushort *)(param_1 + 0x22);
    iStack_168 = *(int *)(param_1 + 0x24);
    uStack_16c = *(undefined1 *)(param_1 + 0x20);
    FUN_0c9e5204(auStack_178,0);
    if (uStack_16a != 0) {
      iVar3 = 0;
      do {
        iVar5 = iStack_168 + iVar3 * 0x10;
        uVar4 = (uint)*(byte *)(iStack_168 + iVar3 * 0x10);
        iVar2 = 3 - (uint)*(byte *)(iVar5 + 0xc);
        uVar6 = FUN_0c67ddfc(*(undefined4 *)(iVar5 + 8));
        uVar7 = FUN_0c67ddfc(*(undefined4 *)(iVar5 + 4));
        FUN_0c130d20(6,0x2cbe84d4,0x2cbe6f9c,0x2cd3e9fc,uVar4,
                     *(undefined4 *)(uVar4 * 0xc + 0x2cd3ea28),uVar7,uVar6,iVar2);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)uStack_16a);
      return;
    }
  }
  return;
}


