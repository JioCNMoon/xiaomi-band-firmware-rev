// FUN_0c11cfd0 @ 0xc11cfd0  (thumb)

ushort FUN_0c11cfd0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  ushort uVar2;
  
  if ((param_2 < 2) && (param_1 != 0)) {
    uVar2 = uRam200bc748 & 0x100;
    if ((uRam200bc748 & 0x100) != 0) {
      return 0xe6;
    }
    uRam200bc1f4 = (char)param_1;
    uRam200bc1f6 = (char)param_2;
    puVar1 = (undefined2 *)FUN_0c10e820(0xe);
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0x4000;
      puVar1[1] = 5;
      *(undefined1 *)((int)puVar1 + 9) = 0x22;
      puVar1[2] = 1;
      *(undefined1 *)(puVar1 + 5) = 1;
      puVar1[3] = uVar2;
      *(undefined1 *)((int)puVar1 + 0xb) = 2;
      *(char *)(puVar1 + 6) = (char)param_1;
      *(char *)((int)puVar1 + 0xd) = (char)param_2;
      FUN_0c118098();
      uRam200bc748 = uRam200bc748 | 0x100;
      get_widget_v3_group_list(0x200bc944,4,2,uRam200bc748,param_4);
      return uVar2;
    }
  }
  return 3;
}


