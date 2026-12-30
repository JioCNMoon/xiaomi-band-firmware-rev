// FUN_0c4f7a58 @ 0xc4f7a58  (thumb)

undefined4 FUN_0c4f7a58(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (param_4 != 0) {
    uVar3 = 0;
    uVar5 = 0;
    do {
      uVar4 = *(undefined4 *)(param_3 + uVar3 * 4);
      iVar1 = FUN_0c4f7a20(param_1,uVar4);
      uVar2 = uVar5;
      if ((iVar1 != 0) && (uVar2 = uVar5 + 1 & 0xff, uVar5 == param_2)) {
        return uVar4;
      }
      uVar3 = uVar3 + 1 & 0xff;
      uVar5 = uVar2;
    } while (uVar3 < param_4);
  }
  FUN_0c130d20(4,0x2cbbe1d0,0x2cb7aa24,0x2cd2b97c,param_2);
  return 0x40;
}


