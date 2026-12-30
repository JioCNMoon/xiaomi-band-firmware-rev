// FUN_0c9cc4c4 @ 0xc9cc4c4  (thumb)

undefined4 FUN_0c9cc4c4(undefined4 param_1,int param_2)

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
    func_0x0ca01218(iVar4);
    FUN_0c404c74(iVar4);
  }
  iVar4 = FUN_0c9d557c(*(undefined4 *)(param_2 + 0xb0),*(undefined4 *)(param_2 + 0xa8),
                       (bVar1 & 0xf) << 0x13 | uVar3,param_1,param_2 + 0x9c);
  if (iVar4 < 0) {
    FUN_0c130d20(3,0x2ccb2978,0x2cb8991c,0x2cdbdec0);
    uVar2 = 0;
    *(undefined4 *)(param_2 + 0x9c) = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x9c);
  }
  return uVar2;
}


