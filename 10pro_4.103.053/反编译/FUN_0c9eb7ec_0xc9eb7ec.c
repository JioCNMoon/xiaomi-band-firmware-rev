// FUN_0c9eb7ec @ 0xc9eb7ec  (thumb)

undefined4 FUN_0c9eb7ec(int param_1,int param_2,undefined1 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (param_2 == 0x90e) {
    if (param_3 != (undefined1 *)0x0) {
      if (*(int *)(iVar4 + 0x10) != 0) {
        uVar2 = 0xfffffff0;
        goto LAB_0c9eb81a;
      }
      *(int *)(iVar4 + 0x10) = *(int *)(param_1 + 0x14);
LAB_0c9eb828:
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5 & 0xff);
      }
      return 0;
    }
    if (*(int *)(param_1 + 0x14) == *(int *)(iVar4 + 0x10)) {
      *(undefined4 *)(iVar4 + 0x10) = 0;
      goto LAB_0c9eb828;
    }
  }
  else {
    if (param_2 != 0x90f) {
      pcVar3 = *(code **)(*(undefined1 **)(iVar4 + 0xc) + 8);
      if (pcVar3 == (code *)0x0) {
        uVar2 = 0xffffffe7;
      }
      else {
        uVar2 = (*pcVar3)();
      }
      goto LAB_0c9eb81a;
    }
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = **(undefined1 **)(iVar4 + 0xc);
      goto LAB_0c9eb828;
    }
  }
  uVar2 = 0xffffffea;
LAB_0c9eb81a:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar5 & 0xff);
  }
  return uVar2;
}


