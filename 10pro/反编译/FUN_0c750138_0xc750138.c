// FUN_0c750138 @ 0xc750138  (thumb)

void FUN_0c750138(undefined4 param_1,undefined4 param_2,ushort *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  ushort auStack_1a [3];
  
  if (piRam2013c118 != (int *)0x0) {
    if ((param_4 & 0xffff) == 0x70) {
      auStack_1a[0] = *param_3;
    }
    else {
      auStack_1a[0] = (ushort)(byte)*param_3;
    }
    iVar2 = *piRam2013c118;
    if ((param_4 >> 0x10 == 0x200b) || (param_4 >> 0x10 == 0x2041)) {
      if (*(code **)(iVar2 + 0x70) != (code *)0x0) {
        (**(code **)(iVar2 + 0x70))(0,0x14,auStack_1a,2);
      }
      if (auStack_1a[0] == 0) {
        status_init(*(undefined4 *)(iVar2 + 0x80));
        *(undefined4 *)(iVar2 + 0x80) = *(undefined4 *)(iVar2 + 0x84);
      }
      else {
        status_init(*(undefined4 *)(iVar2 + 0x84));
      }
      *(undefined4 *)(iVar2 + 0x84) = 0;
      status_init(param_3);
      return;
    }
    iVar2 = *(int *)(iVar2 + 0x50);
    if ((iVar2 != 0) && (4 < *(byte *)(iVar2 + 5))) {
      uVar1 = (uint)*(byte *)(iVar2 + 6);
      if ((uint)*(byte *)(iVar2 + 5) == uVar1 - 0xb) {
        FUN_0c750078();
      }
      else if (uVar1 == 0x12) {
        *(undefined1 *)(iVar2 + 6) = 0x10;
      }
      else if (uVar1 == 0x13) {
        *(undefined1 *)(iVar2 + 6) = 0x11;
      }
      else {
        *(undefined1 *)(iVar2 + 6) = 1;
      }
    }
  }
  status_init(param_3);
  return;
}


