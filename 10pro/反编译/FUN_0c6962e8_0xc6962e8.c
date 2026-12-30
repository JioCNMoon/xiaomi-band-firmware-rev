// FUN_0c6962e8 @ 0xc6962e8  (thumb)

void FUN_0c6962e8(int param_1,int *param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  ushort *unaff_r5;
  ushort in_r12;
  uint uVar5;
  undefined4 in_stack_00000018;
  int in_stack_0000001c;
  
  if (in_r12 == 0) {
    *param_2 = param_3;
    param_2[1] = param_4;
    *unaff_r5 = in_r12;
  }
  else {
    uVar5 = param_3 - param_2[2];
    iVar4 = (int)uVar5 >> 0x1f;
    if ((int)(iVar4 + (uint)(0xffff7fff < uVar5)) < 0 !=
        (SCARRY4(iVar4,0) != SCARRY4(iVar4,(uint)(0xffff7fff < uVar5)))) {
      iVar4 = -1;
      uVar5 = 0xffff8000;
    }
    if ((int)(uint)(uVar5 < 0x8000) <= iVar4) {
      uVar5 = 0x7fff;
    }
    unaff_r5[(uint)in_r12 * 3] = (ushort)uVar5;
  }
  param_2[3] = param_4;
  param_2[2] = param_3;
  unaff_r5[(uint)*(ushort *)((int)param_2 + 0x12) * 3 + 2] = (ushort)in_stack_00000018;
  unaff_r5[(uint)*(ushort *)((int)param_2 + 0x12) * 3 + 1] =
       (ushort)((uint)in_stack_00000018 >> 0x10);
  sVar3 = *(short *)((int)param_2 + 0x12);
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 != 0) {
    iVar4 = 0;
    do {
      iVar2 = iVar4 + (uint)(ushort)((ushort)bVar1 * sVar3);
      *(short *)(*(int *)((int)param_2 + 0x1a) + iVar2 * 4 + 2) =
           (short)*(undefined4 *)(in_stack_0000001c + iVar4 * 4);
      *(short *)(*(int *)((int)param_2 + 0x1a) + iVar2 * 4) =
           (short)((uint)*(undefined4 *)(in_stack_0000001c + iVar4 * 4) >> 0x10);
      iVar4 = (int)(char)((char)iVar4 + '\x01');
    } while (iVar4 < (int)(uint)*(byte *)(param_1 + 2));
    sVar3 = *(short *)((int)param_2 + 0x12);
  }
  *(short *)((int)param_2 + 0x12) = sVar3 + 1;
  return;
}


