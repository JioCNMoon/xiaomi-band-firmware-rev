// FUN_0cbaf50c @ 0xcbaf50c  (thumb)

void FUN_0cbaf50c(ushort *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_0cb5ffa4(1,0xc);
  *(undefined1 *)(iVar2 + 8) = 1;
  *(undefined1 *)(iVar2 + (uint)*(ushort *)(iVar2 + 2) + 4) = param_2;
  uVar1 = uRam2014f524;
  *(uint *)(iVar2 + 4) = (uint)*param_1;
  FUN_0cb609a0(uVar1,&UNK_0cb75e01,&UNK_0cb60d7d,iVar2,1);
  return;
}


