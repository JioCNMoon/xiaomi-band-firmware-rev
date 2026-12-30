// FUN_0c03af5a @ 0xc03af5a  (thumb)

undefined4 FUN_0c03af5a(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_stack_00000000;
  int in_stack_00000004;
  int in_stack_00000008;
  
  iVar1 = iRam200b11d0;
  if ((in_stack_00000000 - 3U < 2) && (in_stack_00000008 != 0)) {
    iVar1 = FUN_0c03ab74();
  }
  if (iVar1 == 0) {
    uVar3 = 3;
  }
  else {
    if (in_stack_00000004 != 0) {
      FUN_0c0669c8(iVar1 + 0x90,in_stack_00000004,0x20);
      *(undefined1 *)(iVar1 + 0xaf) = 0;
      return 0;
    }
    uVar3 = 0xe;
  }
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar2 = uVar3;
  return 0xffffffff;
}


