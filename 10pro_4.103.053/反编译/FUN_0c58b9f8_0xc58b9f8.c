// FUN_0c58b9f8 @ 0xc58b9f8  (thumb)

void FUN_0c58b9f8(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  FUN_0c58ebc0();
  bVar2 = (char)*(undefined4 *)(param_2 + 8) - (char)*(undefined4 *)(param_3 + 8) & 0xf;
  *(byte *)(param_1 + 0x803) = *(byte *)(param_1 + 0x803) & 0xf0 | bVar2;
  *(byte *)(param_1 + 0x803) = bVar2 | (byte)((*(ushort *)(param_2 + 0x14) & 0xf) << 4);
  *(undefined1 *)(param_1 + 0x804) = *(undefined1 *)(param_2 + 0x29);
  *(char *)(param_1 + 0x805) = (char)*(undefined2 *)(param_2 + 0x18);
  *(uint *)(param_1 + 0x8f4) = (uint)*(ushort *)(param_2 + 0x1a) + *(int *)(param_1 + 0x8f4);
  *(undefined1 *)(param_1 + 0x806) = *(undefined1 *)(param_2 + 0x28);
  *(undefined2 *)(param_1 + 0x80d) = *(undefined2 *)(param_2 + 0x1e);
  uVar1 = *(undefined2 *)(param_2 + 0x20);
  *(undefined1 *)(param_1 + 0x80f) = 0;
  *(char *)(param_1 + 0x80c) = (char)uVar1;
  *(undefined1 *)(param_1 + 0x810) = 0;
  *(byte *)(param_1 + 0x808) =
       *(byte *)(param_1 + 0x808) & 0x1f | (byte)((*(byte *)(param_2 + 0x24) & 7) << 5);
  *(char *)(param_1 + 0x809) = (char)(((uint)*(ushort *)(param_2 + 0x24) << 0x15) >> 0x18);
  *(byte *)(param_1 + 0x80a) =
       *(byte *)(param_1 + 0x80a) & 0xfc | (byte)(((uint)*(byte *)(param_2 + 0x25) << 0x1b) >> 0x1e)
  ;
  *(undefined2 *)(param_1 + 0x811) = *(undefined2 *)(param_2 + 0x22);
  *(undefined2 *)(param_1 + 0x813) = *(undefined2 *)(param_2 + 0x26);
  iVar3 = FUN_0c556cc4(param_1 + 4,param_1 + 0x803,0x12);
  if (iVar3 != 0x12) {
    uVar5 = *(undefined4 *)(param_1 + 0x6e0);
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35198,0x2cc30ae0,uVar5,*puVar4);
  }
  *(int *)(param_1 + 0x7f0) = *(int *)(param_1 + 0x7f0) + 1;
  return;
}


