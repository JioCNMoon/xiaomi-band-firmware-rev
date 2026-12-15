// lv_keyboard @ 0xc770b17  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_keyboard(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r7;
  uint uVar7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  int iStack00000028;
  
  puVar3 = _DAT_0c770b54;
  puVar2 = _DAT_0c770b50;
  uVar4 = *_DAT_0c770b54;
  uVar7 = _DAT_0c770b54[1];
  if (uVar4 != 0 || uVar7 != 0) {
    uVar5 = *_DAT_0c770b50;
    uVar6 = uVar5 - uVar4;
    puVar1 = _DAT_0c770b50 + 1;
    *_DAT_0c770b50 = uVar6 + param_4;
    puVar2[1] = param_3 + ((*puVar1 - uVar7) - (uint)(uVar5 < uVar4)) + (uint)CARRY4(uVar6,param_4);
    *puVar3 = 0;
    puVar3[1] = 0;
  }
  iStack00000028 = unaff_r7 + 0x18;
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x100);
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x104);
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x108);
  uStack0000000c = *(undefined4 *)(unaff_r7 + 0x10c);
  uStack00000010 = *(undefined4 *)(unaff_r7 + 0x110);
  uStack00000014 = *(undefined4 *)(unaff_r7 + 0x114);
  uStack00000018 = *(undefined4 *)(unaff_r7 + 0x118);
  uStack0000001c = *(undefined4 *)(unaff_r7 + 0x11c);
  func_0x0c7704e4();
  func_0x0c903338(unaff_r7 + 0x10);
  return;
}


