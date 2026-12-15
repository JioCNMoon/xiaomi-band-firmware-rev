// FUN_0c582014 @ 0xc582014  (thumb)

void FUN_0c582014(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  FUN_0c58ebc0();
  bVar1 = (char)*(undefined4 *)(param_2 + 8) - (char)*(undefined4 *)(param_3 + 8) & 0xf;
  *(byte *)(param_1 + 0x7f9) = *(byte *)(param_1 + 0x7f9) & 0xf0 | bVar1;
  *(byte *)(param_1 + 0x7f9) = bVar1 | (byte)((*(ushort *)(param_2 + 0x14) & 0xf) << 4);
  *(undefined1 *)(param_1 + 0x7fa) = *(undefined1 *)(param_2 + 0x29);
  *(char *)(param_1 + 0x7fb) = (char)*(undefined2 *)(param_2 + 0x20);
  iVar2 = FUN_0c556cc4(param_1 + 4,param_1 + 0x7f9,3);
  if (iVar2 != 3) {
    uVar4 = *(undefined4 *)(param_1 + 0x6e0);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35198,0x2cc30ae0,uVar4,*puVar3);
  }
  *(int *)(param_1 + 0x7f0) = *(int *)(param_1 + 0x7f0) + 1;
  return;
}


