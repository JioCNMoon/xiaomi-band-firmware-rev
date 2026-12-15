// FUN_0c589cb0 @ 0xc589cb0  (thumb)

void FUN_0c589cb0(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  FUN_0c58ebc0();
  *(uint *)(param_1 + 0x8b0) = *(int *)(param_1 + 0x8b0) + (uint)*(ushort *)(param_2 + 0x18);
  *(byte *)(param_1 + 0x7fd) =
       *(byte *)(param_1 + 0x7fd) & 0xf | (byte)((*(ushort *)(param_2 + 0x14) & 0xf) << 4);
  *(char *)(param_1 + 0x7ff) = (char)*(undefined2 *)(param_2 + 0x18);
  *(undefined1 *)(param_1 + 0x7fe) = *(undefined1 *)(param_2 + 0x29);
  *(char *)(param_1 + 0x805) = (char)*(undefined2 *)(param_2 + 0x20);
  uVar5 = FUN_0ca9d35c((float)*(ushort *)(param_2 + 0x18));
  FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0xcccccccd,0x400ccccc);
  uVar1 = FUN_0ca9d9bc();
  *(undefined2 *)(param_1 + 0x803) = uVar1;
  iVar2 = FUN_0c556cc4(param_1 + 4,param_1 + 0x7fd,9);
  if (iVar2 != 9) {
    uVar4 = *(undefined4 *)(param_1 + 0x6e0);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35198,0x2cc30ae0,uVar4,*puVar3);
  }
  *(int *)(param_1 + 0x7f0) = *(int *)(param_1 + 0x7f0) + 1;
  return;
}


