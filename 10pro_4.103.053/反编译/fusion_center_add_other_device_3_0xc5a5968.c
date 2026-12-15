// fusion_center_add_other_device_3 @ 0xc5a5968  (thumb)

undefined4 fusion_center_add_other_device_3(int param_1)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  
  if ((ushort)(*(short *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 2) - 1U) < 0x438) {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x7c) = 0x19;
    iVar4 = *(int *)(param_1 + 4);
    *(uint *)(iVar4 + 0x88) = (uint)*(ushort *)(*(int *)(iVar4 + 0x70) + 2);
    cVar1 = *(char *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0x99);
    *(char *)(iVar4 + 0x80) = cVar1;
    *(undefined4 *)(iVar4 + 0x84) = *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0x9c);
    if (cVar1 == '\x01') {
      uVar2 = *(short *)(param_1 + 8) + 1;
      *(ushort *)(param_1 + 8) = uVar2;
      *(undefined2 *)(param_1 + 10) = 0;
      *(undefined2 *)(param_1 + 0xe) = 0xb4;
      if (*(ushort *)(param_1 + 0xc) < uVar2) {
        if (uVar2 < 0x12d) {
          uVar3 = 300;
        }
        else {
          uVar3 = 600;
        }
        *(undefined2 *)(param_1 + 8) = 0;
        *(undefined2 *)(param_1 + 0xc) = uVar3;
        return 1;
      }
    }
    else if (cVar1 == '\x02') {
      uVar2 = *(short *)(param_1 + 10) + 1;
      *(ushort *)(param_1 + 10) = uVar2;
      *(undefined2 *)(param_1 + 8) = 0;
      *(undefined2 *)(param_1 + 0xc) = 0xb4;
      if (*(ushort *)(param_1 + 0xe) < uVar2) {
        if (uVar2 < 0x12d) {
          uVar3 = 300;
        }
        else {
          uVar3 = 600;
        }
        *(undefined2 *)(param_1 + 10) = 0;
        *(undefined2 *)(param_1 + 0xe) = uVar3;
        return 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 8) = 0;
    }
  }
  return 0;
}


