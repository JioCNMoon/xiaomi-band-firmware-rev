// FUN_0c3c05bc @ 0xc3c05bc  (thumb)

void FUN_0c3c05bc(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined1 uStack_36;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined2 uStack_26;
  undefined2 uStack_24;
  
  func_0x0c4c8980(&iStack_58,0,0x38);
  uStack_68 = 0;
  iStack_64 = 0;
  iStack_60 = 0;
  uStack_5c = 0;
  FUN_0c141fe0(0,&uStack_68);
  iVar4 = iStack_64 +
          ((((iStack_64 << 5 | uStack_68 >> 0x1b) - iStack_64) -
           (uint)(uStack_68 * 0x20 < uStack_68)) * 0x200 | uStack_68 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_68 * 0x3e00,uStack_68);
  uVar3 = iStack_60 / 1000;
  iStack_58 = uStack_68 * 1000000 + uVar3;
  iStack_50 = *param_2;
  uVar7 = (uint)(byte)((char)param_2[2] - 1);
  iStack_54 = iStack_64 +
              (((iVar4 * 0x40 | uStack_68 * 0x3e01 >> 0x1a) - iVar4) -
              (uint)(uStack_68 * 0xf8040 < uStack_68 * 0x3e01)) +
              (uint)CARRY4(uStack_68 * 999999,uStack_68) +
              ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_68 * 1000000,uVar3);
  iVar4 = iStack_50;
  if (uVar7 < 4) {
    iVar4 = 0x2cd13904;
  }
  uStack_4c = *(undefined4 *)((int)param_2 + 10);
  uStack_48 = 0;
  if (uVar7 < 4) {
    uStack_48 = *(undefined1 *)(iVar4 + uVar7);
  }
  iStack_40 = param_2[6];
  iVar4 = *(int *)(param_1 + 0x58);
  uStack_28 = 99 < *(ushort *)(iVar4 + 0x13a);
  uStack_38 = 1;
  uStack_36 = *(undefined1 *)((int)param_2 + 0x12);
  iStack_44 = param_2[5];
  uStack_3c = *(undefined4 *)((int)param_2 + 0xe);
  if (99 < *(ushort *)(iVar4 + 0x13a)) {
    uStack_24 = *(undefined2 *)(iVar4 + 0x14a);
    if (*(ushort *)(iVar4 + 0x138) != 0) {
      uStack_26 = (undefined2)(*(uint *)(iVar4 + 0x13c) / (uint)*(ushort *)(iVar4 + 0x138));
    }
    bVar5 = *(byte *)(iVar4 + 0x141);
    bVar1 = *(byte *)(iVar4 + 0x142);
    bVar6 = bVar5;
    if (bVar5 < bVar1) {
      bVar6 = bVar1;
    }
    bVar2 = *(byte *)(iVar4 + 0x143);
    uVar3 = (uint)(bVar5 < bVar1);
    bVar5 = bVar6;
    if (bVar6 < bVar2) {
      bVar5 = bVar2;
    }
    bVar1 = *(byte *)(iVar4 + 0x144);
    if (bVar6 < bVar2) {
      uVar3 = 2;
    }
    bVar6 = bVar5;
    if (bVar5 < bVar1) {
      bVar6 = bVar1;
    }
    bVar2 = *(byte *)(iVar4 + 0x145);
    if (bVar5 < bVar1) {
      uVar3 = 3;
    }
    bVar5 = bVar6;
    if (bVar6 < bVar2) {
      bVar5 = bVar2;
    }
    if (bVar6 < bVar2) {
      uVar3 = 4;
    }
    if (bVar5 < *(byte *)(iVar4 + 0x146)) {
      uVar3 = 5;
      bVar5 = *(byte *)(iVar4 + 0x146);
    }
    uVar7 = (uint)*(byte *)(iVar4 + 0x140);
    if (*(byte *)(iVar4 + (uint)*(byte *)(iVar4 + 0x140) + 0x141) != bVar5) {
      uVar7 = uVar3;
    }
    uVar3 = uVar7 - 1 & 0xff;
    if (uVar3 < 4) {
      uStack_27 = *(undefined1 *)(uVar3 + 0x2cd13904);
    }
    else {
      uStack_27 = 0;
    }
    *(undefined4 *)(iVar4 + 0x138) = 0;
    *(undefined4 *)(iVar4 + 0x13c) = 0;
    *(undefined4 *)(iVar4 + 0x140) = 0;
    *(undefined4 *)(iVar4 + 0x144) = 0;
    *(undefined4 *)(iVar4 + 0x148) = 0;
    iVar4 = *(int *)(param_1 + 0x58);
  }
  *(int *)(iVar4 + 0xd0) = *(int *)(iVar4 + 0xd0) + -1;
  FUN_0c130d20(6,0x2cb7b4c0,0x2cb794c0,*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xd0));
  FUN_0c2297a0(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xc4),&iStack_58,uRam2cd113c0);
  uVar8 = FUN_0c67ddfc(param_2[5]);
  iVar4 = param_2[4];
  uVar9 = FUN_0c67ddfc(param_2[6]);
  FUN_0c130d20(6,0x2cb7b4dc,0x2cb794c0,(short)iVar4,*(undefined2 *)((int)param_2 + 0xe),param_2[1],
               uVar9,uVar8);
  return;
}


