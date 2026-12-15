// FUN_0c58517a @ 0xc58517a  (thumb)

void FUN_0c58517a(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  
  FUN_0c58ebc0(*(int *)(*param_1 + -0xc) + (int)param_1);
  param_1[0x39] = param_1[0x39] + (uint)*(ushort *)(param_2 + 0x1a);
  *(byte *)((int)param_1 + 0x1b) =
       *(byte *)((int)param_1 + 0x1b) & 0xf | (byte)((*(ushort *)(param_2 + 0x14) & 0xf) << 4);
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 0x29);
  *(int *)((int)param_1 + 0x1d) = (int)(*(float *)(param_2 + 0xc) * 10.0);
  *(byte *)((int)param_1 + 0x22) =
       *(byte *)((int)param_1 + 0x22) & 0x7f |
       (byte)((((uint)*(byte *)(param_2 + 0x17) << 0x1e) >> 0x1f) << 7);
  *(undefined1 *)((int)param_1 + 0x21) = *(undefined1 *)(param_2 + 0x1a);
  *(byte *)((int)param_1 + 0x22) =
       *(byte *)((int)param_1 + 0x22) & 0x80 | *(byte *)(param_2 + 0x1b) & 0x7f;
  *(char *)((int)param_1 + 0x25) = (char)*(undefined2 *)(param_2 + 0x20);
  *(undefined2 *)((int)param_1 + 0x23) = *(undefined2 *)(param_2 + 0x1c);
  if (*(short *)(param_2 + 0x30) == 0) {
    uVar3 = *(undefined1 *)(param_2 + 0x20);
  }
  else {
    uVar3 = (undefined1)*(short *)(param_2 + 0x30);
  }
  *(undefined1 *)((int)param_1 + 0x25) = uVar3;
  *(undefined2 *)((int)param_1 + 0x26) = *(undefined2 *)(param_2 + 0x32);
  iVar1 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 4,(int)param_1 + 0x1b,0xd);
  if (iVar1 != 0xd) {
    uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35198,0x2cc30ae0,uVar4,*puVar2);
  }
  param_1[2] = param_1[2] + 1;
  return;
}


