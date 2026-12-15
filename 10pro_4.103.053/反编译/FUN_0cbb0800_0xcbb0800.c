// FUN_0cbb0800 @ 0xcbb0800  (thumb)

void FUN_0cbb0800(int param_1,char param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return;
  }
  iVar3 = FUN_0cbb0ddc(param_3);
  if ((iVar3 != 0) && ((int)((uint)*(byte *)(iVar3 + 0x18) << 0x19) < 0)) {
    iVar2 = FUN_0cb5ffa4(1,0xc);
    *(undefined1 *)(iVar2 + 8) = 1;
    *(char *)(iVar2 + (uint)*(ushort *)(iVar2 + 2) + 4) = param_2 + -0x1a;
    uVar1 = uRam2014f524;
    *(uint *)(iVar2 + 4) = (uint)*(ushort *)(iVar3 + 0x10);
    FUN_0cb609a0(uVar1,&UNK_0cb75e01,&UNK_0cb60d7d,iVar2,1);
    return;
  }
  return;
}


