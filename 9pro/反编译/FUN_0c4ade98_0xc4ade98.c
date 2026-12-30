// FUN_0c4ade98 @ 0xc4ade98  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4ade8c) */

void FUN_0c4ade98(uint param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  undefined8 uVar8;
  
  puVar6 = *(uint **)(param_3 + 0x2c7acda0);
  iVar4 = param_1 * 0x78;
  if (*(char *)(iVar4 + 0x200eab0a) == '\0') {
    *(undefined1 *)(iVar4 + 0x200eab0a) = 0;
    *(undefined1 *)(iVar4 + 0x200eab09) = *(undefined1 *)(iVar4 + 0x200eab08);
    *(undefined1 *)(iVar4 + 0x200eaaa4) = 1;
    uVar2 = func_0x0c4349d0();
    uVar5 = (uint)bRam200eaa75 & ~(1 << (param_1 & 0xff));
    bRam200eaa75 = (byte)uVar5;
    if (uVar5 == 0) {
      func_0x0c4348f0(2);
    }
    (*(code *)0x27f367)(uVar2);
    return;
  }
  uVar3 = (uint)*(byte *)(iVar4 + 0x200eab09);
  uVar8 = CONCAT44(iVar4 + 0x200eaa98,uVar3);
  uVar5 = param_1;
  if (uVar3 < 2) goto LAB_0c4adee8;
  func_0x0c434630(0x13,0x2c7ac434,0x2c7acd65,param_1,uVar3,param_2);
  uVar2 = 0x45d;
  iVar4 = 0x2c7ac447;
  while( true ) {
    uVar8 = FUN_0c064b8a(0x2c7accd8,uVar2);
    uVar5 = uVar3;
LAB_0c4adee8:
    uVar3 = uVar5;
    iVar4 = (int)uVar8 * 0x30 + iVar4;
    cVar1 = *(char *)(iVar4 + 0x200eaac4);
    if (*(int *)(iVar4 + 0x200eaaa8) != 0) break;
    uVar5 = (uint)*(byte *)((int)((ulonglong)uVar8 >> 0x20) + 1) << 0x1d;
    if (-1 < (int)uVar5) goto LAB_0c4adefc;
    func_0x0c434630(0x11,0x2c7ac470,param_1);
    uVar2 = 0x465;
    iVar4 = 0x2c7ac499;
  }
  uVar5 = 2;
  puVar6[0xf] = 2;
LAB_0c4adefc:
  bVar7 = cVar1 == '\x02';
  if (bVar7) {
    uVar5 = 5;
  }
  if (bVar7) {
    puVar6[0xe] = uVar5;
  }
  puVar6[0xc] = 0xaff;
  if ((int)(puVar6[0x27] << 0x1f) < 0) {
    return;
  }
  *puVar6 = *puVar6 | 0x20;
  if ((int)((uint)*(byte *)(param_1 * 0x78 + 0x200eaa99) << 0x1d) < 0) {
    iVar4 = (int)uVar8 * 0x30 + param_1 * 0x78;
    FUN_0c4ade60(puVar6,*(undefined2 *)(iVar4 + 0x200eaabe),0x30,iVar4,uVar3);
  }
  puVar6[0x1b] = puVar6[0x1b] | 1;
  return;
}


