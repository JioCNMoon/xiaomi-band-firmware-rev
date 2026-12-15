// FUN_0c58a75c @ 0xc58a75c  (thumb)

void FUN_0c58a75c(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  FUN_0c58ebc0();
  *(undefined1 *)(param_1 + 0x7fd) = *(undefined1 *)(param_2 + 0x29);
  uVar1 = *(undefined2 *)(param_2 + 0x14);
  *(undefined1 *)(param_1 + 0x801) = 0;
  *(char *)(param_1 + 0x7fe) = (char)uVar1;
  *(byte *)(param_1 + 0x802) =
       *(byte *)(param_1 + 0x802) & 0x3f |
       (byte)(((uint)*(ushort *)(param_2 + 0x36) - (uint)*(ushort *)(param_3 + 0x36) & 3) << 6);
  *(int *)(param_1 + 0x880) =
       *(int *)(param_1 + 0x880) + (*(int *)(param_2 + 0x30) - *(int *)(param_3 + 0x30));
  *(undefined2 *)(param_1 + 0x7ff) = *(undefined2 *)(param_2 + 0x34);
  *(byte *)(param_1 + 0x802) =
       *(byte *)(param_1 + 0x802) & 0xc0 |
       (char)*(undefined4 *)(param_2 + 0x30) - (char)*(undefined4 *)(param_3 + 0x30) & 0x3fU;
  iVar2 = FUN_0c556cc4(param_1 + 4,param_1 + 0x7fd,6);
  if (iVar2 != 6) {
    uVar4 = *(undefined4 *)(param_1 + 0x6e0);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35198,0x2cc30ae0,uVar4,*puVar3);
  }
  *(int *)(param_1 + 0x7f0) = *(int *)(param_1 + 0x7f0) + 1;
  return;
}


