// FUN_0c3f10ec @ 0xc3f10ec  (thumb)

void FUN_0c3f10ec(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  
  uVar2 = *(ushort *)((int)param_2 + 0x12);
  puVar6 = *(ushort **)((int)param_2 + 0x16);
  if (uVar2 == 0) {
    *param_2 = param_3;
    param_2[1] = param_4;
    *puVar6 = uVar2;
  }
  else {
    uVar7 = param_3 - param_2[2];
    iVar5 = (int)uVar7 >> 0x1f;
    if ((int)(iVar5 + (uint)(0xffff7fff < uVar7)) < 0 !=
        (SCARRY4(iVar5,0) != SCARRY4(iVar5,(uint)(0xffff7fff < uVar7)))) {
      iVar5 = -1;
      uVar7 = 0xffff8000;
    }
    if ((int)(uint)(uVar7 < 0x8000) <= iVar5) {
      uVar7 = 0x7fff;
    }
    puVar6[(uint)uVar2 * 3] = (ushort)uVar7;
  }
  param_2[3] = param_4;
  param_2[2] = param_3;
  puVar6[(uint)*(ushort *)((int)param_2 + 0x12) * 3 + 2] = (ushort)param_5;
  puVar6[(uint)*(ushort *)((int)param_2 + 0x12) * 3 + 1] = (ushort)((uint)param_5 >> 0x10);
  sVar4 = *(short *)((int)param_2 + 0x12);
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 != 0) {
    iVar5 = 0;
    do {
      iVar3 = iVar5 + (uint)(ushort)((ushort)bVar1 * sVar4);
      *(short *)(*(int *)((int)param_2 + 0x1a) + iVar3 * 4 + 2) =
           (short)*(undefined4 *)(param_6 + (short)iVar5 * 4);
      *(short *)(*(int *)((int)param_2 + 0x1a) + iVar3 * 4) =
           (short)((uint)*(undefined4 *)(param_6 + (short)iVar5 * 4) >> 0x10);
      iVar5 = (int)(char)((char)iVar5 + '\x01');
    } while (iVar5 < (int)(uint)*(byte *)(param_1 + 2));
    sVar4 = *(short *)((int)param_2 + 0x12);
  }
  *(short *)((int)param_2 + 0x12) = sVar4 + 1;
  return;
}


