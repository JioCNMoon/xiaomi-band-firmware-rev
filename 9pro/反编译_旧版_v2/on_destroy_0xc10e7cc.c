// on_destroy @ 0xc10e7cc  (thumb)

undefined4 on_destroy(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)((uint)*(byte *)(param_1 + 0x200bbcd0) * 0x10 + 0x200bbc50) == 0) {
    iVar2 = *(byte *)(param_1 + 0x200bbcd0) + 2;
    iVar3 = iVar2 * 0x10;
    iVar2 = iVar2 * 0x10;
    iVar1 = func_0x0c071170((*(ushort *)(iVar3 + 0x200bbc38) + 0xc) *
                            (uint)*(ushort *)(iVar2 + 0x200bbc3a));
    if (iVar1 != 0) {
      if (param_1 < 4) {
        flashlight_event_cb(param_1,*(undefined2 *)(iVar3 + 0x200bbc38),
                            *(undefined2 *)(iVar2 + 0x200bbc3a),iVar1);
      }
      return 1;
    }
  }
  return 0;
}


