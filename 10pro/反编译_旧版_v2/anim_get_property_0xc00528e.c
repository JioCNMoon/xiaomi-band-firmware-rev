// anim_get_property @ 0xc00528e  (FUN_0c3a2658)

void anim_get_property(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  *(char *)(param_4 + param_1) = (char)param_2;
  iVar1 = func_0x0c0043d8();
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      uVar2 = 0xb;
    }
    else {
      uVar2 = 4;
    }
    iVar3 = 0x200a2a3e;
    if (iVar1 == 1) {
      iVar3 = 0x200a2a49;
    }
    if (param_2 < uVar2) {
      miui_logo(param_1,*(undefined1 *)(iVar3 + param_2));
      uVar4 = func_0x0c004250(param_1,*(undefined1 *)(iVar3 + param_2));
      iVar1 = *(int *)((int)uVar4 * 4 + 0x2009d8f0);
      *(uint *)(iVar1 + 0x204) =
           *(uint *)(iVar1 + 0x204) & 0xffffffe1 | ((uint)((ulonglong)uVar4 >> 0x20) & 0xf) << 1;
      return;
    }
  }
  return;
}


