// FUN_0c8c7138 @ 0xc8c7138  (thumb)

undefined4 FUN_0c8c7138(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  bVar1 = *(byte *)(param_2 + 0xa6);
  uVar3 = *(uint *)(*(int *)(*(int *)(param_2 + 0xa0) + 0x14) + (uint)*(byte *)(param_2 + 0xc9) * 8)
  ;
  iVar4 = *(int *)(param_2 + 0x9c);
  if (iVar4 != 0) {
    func_0x0c595e08(iVar4);
    FUN_0c8fca6c(iVar4);
  }
  iVar4 = FUN_0c8d24a8(*(undefined4 *)(param_2 + 0xb0),*(undefined4 *)(param_2 + 0xa8),
                       (bVar1 & 0xf) << 0x13 | uVar3,param_1,param_2 + 0x9c);
  if (iVar4 < 0) {
    FUN_0ca4ef40(3,0,0x2ccc9ff8,0x2cc66bd0,0x2cdfe9c0);
    uVar2 = 0;
    *(undefined4 *)(param_2 + 0x9c) = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x9c);
  }
  return uVar2;
}


