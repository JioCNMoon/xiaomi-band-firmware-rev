/* core_rtc_watchdog @ 0xc568fbc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void core_rtc_watchdog(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  
  iVar3 = _DAT_0c56900c;
  uVar2 = _DAT_0c569008;
  iVar1 = _DAT_0c569004;
  uStack00000010 = *(undefined4 *)(_DAT_0c569004 + 0x84);
  uStack00000014 = *(undefined4 *)(_DAT_0c569004 + 0x88);
  uStack00000018 = *(undefined4 *)(_DAT_0c569004 + 0x8c);
  uStack0000001c = *(undefined4 *)(_DAT_0c569004 + 0x90);
  uStack00000020 = *(undefined4 *)(_DAT_0c569004 + 0x94);
  uStack00000024 = *(undefined4 *)(_DAT_0c569004 + 0x98);
  (**(code **)(_DAT_0c56900c + 0x20))(_DAT_0c569008,&stack0x00000010,6);
  in_stack_00000000 = *(undefined4 *)(iVar1 + 0x9c);
  in_stack_00000004 = *(undefined4 *)(iVar1 + 0xa0);
  in_stack_00000008 = *(undefined4 *)(iVar1 + 0xa4);
  in_stack_0000000c = *(undefined4 *)(iVar1 + 0xa8);
  (**(code **)(iVar3 + 0x34))(uVar2,&stack0x00000000,4);
  return;
}

