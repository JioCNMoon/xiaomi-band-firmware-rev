// FUN_0c3754c4 @ 0xc3754c4  (thumb)

undefined4 FUN_0c3754c4(int param_1,int *param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar8;
  int iStack_20;
  undefined2 uStack_1c;
  ushort uVar7;
  
  iVar8 = *param_2;
  if ((*(int *)(param_1 + 0x4c) != 0) && (iVar8 != 0)) {
    iStack_20 = *(int *)(param_1 + 0x4c);
    uStack_1c = FUN_0c3707b0();
    iVar4 = FUN_0c370370(&iStack_20);
    iStack_20 = iVar8;
    uStack_1c = FUN_0c3707b0();
    iVar5 = FUN_0c370370(&iStack_20);
    if (iVar4 != iVar5) {
      FUN_0c130d20(6,0x2cb72b54,0x2cb725ac,*(undefined4 *)(param_1 + 0x4c),iVar8);
      *(undefined1 *)(param_1 + 0x53) = 1;
      FUN_0c37545c(param_1);
      *(undefined1 *)(param_1 + 0x50) = 1;
      *(undefined1 *)(param_1 + 0x53) = 1;
    }
    iVar8 = *param_2;
  }
  *(int *)(param_1 + 0x4c) = iVar8;
  *(ushort *)(param_1 + 0x6c) =
       (ushort)((uint)(param_2[2] << 0x12) >> 0x12) | *(ushort *)(param_1 + 0x6c) & 0x4000;
  bVar3 = (byte)*(undefined2 *)((int)param_2 + 0xe) & 0x3f;
  *(byte *)(param_1 + 0x6e) = *(byte *)(param_1 + 0x6e) & 0xc0 | bVar3;
  *(byte *)(param_1 + 0x6e) = bVar3 | (byte)((*(byte *)(param_2 + 4) & 3) << 6);
  bVar3 = *(byte *)((int)param_2 + 0x11) & 0x1f;
  *(byte *)(param_1 + 0x6f) = *(byte *)(param_1 + 0x6f) & 0xe0 | bVar3;
  *(byte *)(param_1 + 0x6f) = bVar3 | (byte)((*(byte *)((int)param_2 + 0x12) & 7) << 5);
  *(short *)(param_1 + 0x70) = (short)param_2[5];
  *(undefined1 *)(param_1 + 0x72) = *(undefined1 *)((int)param_2 + 0x16);
  *(undefined1 *)(param_1 + 0x73) = *(undefined1 *)((int)param_2 + 0x17);
  uVar2 = *(ushort *)(param_2 + 6);
  uVar7 = uVar2;
  if (0 < (short)uVar2) {
    uVar7 = uVar2 | 0xff80;
  }
  cVar6 = (char)uVar7;
  if ((short)uVar2 < 1) {
    cVar6 = -cVar6;
  }
  *(char *)(param_1 + 0x74) = cVar6;
  bVar3 = (byte)*(undefined2 *)((int)param_2 + 0x1a) & 3;
  *(byte *)(param_1 + 0x75) = *(byte *)(param_1 + 0x75) & 0xfc | bVar3;
  *(byte *)(param_1 + 0x75) = bVar3 | (byte)((*(ushort *)(param_2 + 7) & 0x3f) << 2);
  *(undefined1 *)(param_1 + 0x76) = *(undefined1 *)((int)param_2 + 0x13);
  *(undefined1 *)(param_1 + 0x77) = *(undefined1 *)((int)param_2 + 0x1e);
  *(short *)(param_1 + 0x78) = (short)param_2[8];
  uVar1 = *(undefined2 *)((int)param_2 + 0x22);
  *(undefined1 *)(param_1 + 0x52) = 1;
  *(undefined2 *)(param_1 + 0x7a) = uVar1;
  FUN_0c130d20(6,0x2cb72b78,0x2cb725ac,1);
  return 1;
}


