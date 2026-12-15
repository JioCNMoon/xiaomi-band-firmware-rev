// FUN_0ca34748 @ 0xca34748  (thumb)

undefined4 FUN_0ca34748(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 extraout_r1;
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x80);
  iVar2 = *(int *)(param_1 + 0x84);
  uVar3 = *(undefined4 *)(param_1 + 8);
  FUN_0ca2e26c(param_1,1);
  FUN_0ca2e5dc(param_1);
  FUN_0ca325a4(uVar3,0);
  if (*(int *)(param_1 + 0x78) == 1) {
    if (iVar2 != param_4 || uVar4 != param_3) {
      if ((int)((iVar2 - param_4) - (uint)(uVar4 < param_3)) < 0 ==
          (SBORROW4(iVar2,param_4) != SBORROW4(iVar2 - param_4,(uint)(uVar4 < param_3)))) {
        FUN_0ca33c74();
      }
      else {
        FUN_0ca39a64(param_1,extraout_r1,param_3,param_4);
        *(uint *)(param_1 + 0x80) = param_3;
        *(int *)(param_1 + 0x84) = param_4;
      }
      if (((*(int *)(param_1 + 0x1c) != 0) &&
          (bVar1 = *(byte *)(param_1 + 1) & 8, (*(byte *)(param_1 + 1) & 8) == 0)) &&
         (1 < *(int *)(*(int *)(param_1 + 0x1c) + 0x30) - 3U)) {
        FUN_0ca34258(param_1,bVar1,bVar1,bVar1,bVar1,bVar1);
      }
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


