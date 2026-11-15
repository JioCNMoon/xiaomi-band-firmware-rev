/* switch_theme_font_slot_info @ 0xc00723c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switch_theme_font_slot_info(void)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_r3;
  uint unaff_r5;
  int iVar7;
  int unaff_r11;
  bool bVar8;
  ulonglong uVar9;
  int iStack00000004;
  undefined4 in_stack_0000001c;
  undefined4 *in_stack_00000050;
  
  iStack00000004 = *(undefined4 *)(in_r3 + 0x788);
  func_0x0c029618(4,uRam0c007268,_DAT_0c007284,in_stack_0000001c);
  iStack00000004 = *(undefined4 *)(*(int *)(unaff_r11 + 0xe40) + 0x788);
  func_0x0c029618(4,uRam0c007268,uRam0c007274,in_stack_0000001c);
  func_0x0c002498(*(int *)(unaff_r11 + 0xe40) + 0x78c,
                  *(undefined4 *)(*(int *)(unaff_r11 + 0xe74) + 0xf20),0x5a4);
  iVar7 = *(int *)(unaff_r11 + 0xe74);
  uVar9 = func_0x0c029398(*(undefined4 *)(iVar7 + 0x7f8),*(undefined4 *)(iVar7 + 0x7fc),0x3c,0);
  uVar3 = uRam0c007278;
  iVar5 = (int)(uVar9 >> 0x20);
  iVar1 = uRam0c007278 * iVar5;
  lVar2 = (uVar9 & 0xffffffff) * (ulonglong)uRam0c007278;
  *(int *)(unaff_r11 + 0x990) = (int)lVar2;
  *(int *)(unaff_r11 + 0x994) = iVar1 + (int)uVar9 * 0xd + (int)((ulonglong)lVar2 >> 0x20);
  lVar2 = (ulonglong)*(uint *)(iVar7 + 0x7e0) * (ulonglong)unaff_r5;
  *(uint *)(unaff_r11 + 0x98c) =
       unaff_r5 * *(int *)(iVar7 + 0x7e4) + (int)((ulonglong)lVar2 >> 0x20);
  *(int *)(unaff_r11 + 0x988) = (int)lVar2;
  *(undefined4 *)(unaff_r11 + 0xe58) = 3;
  *(undefined4 *)(unaff_r11 + 0xe5c) = 0;
  uVar9 = func_0x0c029398(*(undefined4 *)(iVar7 + 0x7d8),*(undefined4 *)(iVar7 + 0x7dc),0x3c,0);
  lVar2 = (uVar9 & 0xffffffff) * (ulonglong)uVar3;
  uVar4 = (uint)lVar2;
  bVar8 = CARRY4(uVar4,uRam0c007260);
  *(uint *)(unaff_r11 + 0xe50) = uVar4 + uRam0c007260;
  *(uint *)(unaff_r11 + 0xe54) =
       (uVar3 * (int)(uVar9 >> 0x20) + (int)uVar9 * 0xd + (int)((ulonglong)lVar2 >> 0x20) + -0x29) -
       (uint)!bVar8;
  func_0x0c029398(*(undefined4 *)(iVar7 + 0x7e0),*(undefined4 *)(iVar7 + 0x7e4),0x3c,0);
  iStack00000004 = iVar5;
  func_0x0c006a58();
  uVar6 = *(undefined4 *)(*(int *)(unaff_r11 + 0xe74) + 0x804);
  *in_stack_00000050 = *(undefined4 *)(*(int *)(unaff_r11 + 0xe74) + 0x800);
  in_stack_00000050[1] = uVar6;
  in_stack_00000050[4] = (uint)*(ushort *)(*(int *)(unaff_r11 + 0xe74) + 0x7d2);
  in_stack_00000050[5] = 0;
  return;
}

