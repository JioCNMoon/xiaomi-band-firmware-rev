// FUN_0c5f9d30 @ 0xc5f9d30  (thumb)

int FUN_0c5f9d30(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (((-1 < param_1) && (param_2 != 0)) && (param_3 != 0)) {
    uVar1 = FUN_0c110524(param_1,2,0,0,2);
    iVar3 = uVar1 - 0x18;
    if (uVar1 < 0x19) {
      FUN_0c130d20(3,0x2cc0135c,0x2cc0134c,0x2cd45214,uVar1);
    }
    else {
      FUN_0c110524(param_1,0,0,0,0);
      iVar2 = FUN_0c11129c(param_1,param_2,0x18);
      if (iVar2 == 0x18) {
        uVar1 = (uint)*(ushort *)(param_2 + 0xe);
        if (uVar1 == param_3) {
          if (iVar3 != uVar1 * (iVar3 / (int)uVar1)) {
            FUN_0c130d20(3,0x2cc013a4,0x2cc0134c,0x2cd45214,iVar3);
            iVar3 = (uint)*(ushort *)(param_2 + 0xe) *
                    (iVar3 / (int)(uint)*(ushort *)(param_2 + 0xe));
          }
          FUN_0c130d20(4,0x2cc013c0,0x2cc0134c,0x2cd45214,iVar3);
          return iVar3;
        }
        FUN_0c130d20(3,0x2cc01380,0x2cc0134c,0x2cd45214,param_3,uVar1);
      }
      else {
        FUN_0c130d20(3,0x2cc01370,0x2cc0134c,0x2cd45214);
      }
    }
  }
  return -1;
}


