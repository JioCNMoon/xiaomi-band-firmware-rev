// workflow_uninit @ 0xc2f043d  (thumb)

undefined4 workflow_uninit(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)(param_1 + 10);
  if (*(undefined1 **)(param_2 + 0x70) < puVar3) {
    func_0x0c2db548(param_2,8);
  }
  uVar1 = (*(ushort *)(param_1 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 2) >> 8);
  uVar2 = (*(ushort *)(param_1 + 8) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 8) >> 8);
  if ((*(uint *)(param_2 + 0x70) < param_1 + uVar1) || (uVar1 < (uVar2 + 5) * 2)) {
    func_0x0c2db548(param_2,8);
  }
  if (*(char *)(param_2 + 0x74) != '\0') {
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      if (*(uint *)(param_2 + 0x7c) <= (uint)CONCAT11(*puVar3,puVar3[1])) {
        func_0x0c2db548(param_2,0x10);
      }
      puVar3 = puVar3 + 2;
    }
  }
  return 0;
}


