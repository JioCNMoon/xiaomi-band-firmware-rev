// FUN_0ca34aa8 @ 0xca34aa8  (thumb)

byte * FUN_0ca34aa8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(param_1 + 8);
  iVar1 = FUN_0ca31f34();
  if (iVar1 == 0) {
    if (param_6 == 0) {
      param_6 = 0x2ccef414;
    }
    iVar1 = FUN_0ca4ed4c(param_6,0x9f);
    iVar2 = FUN_0ca2d01c(iVar1 + 1);
    if (iVar2 != 0) {
      FUN_0ca4ee20(iVar2,param_6,iVar1 + 1);
      *(undefined1 *)(iVar2 + iVar1) = 0;
      pbVar3 = (byte *)FUN_0ca30554(uVar4,0xffffffff,2);
      if (pbVar3 == (byte *)0x0) {
        FUN_0ca2d02c(iVar2);
      }
      else {
        *(undefined4 *)(pbVar3 + 0x34) = param_3;
        pbVar3[0x78] = 2;
        pbVar3[0x79] = 0;
        pbVar3[0x7a] = 0;
        pbVar3[0x7b] = 0;
        *pbVar3 = *pbVar3 | 0x80;
        pbVar3[0x28] = 0;
        pbVar3[0x29] = 0;
        pbVar3[0x2a] = 0;
        pbVar3[0x2b] = 0;
        FUN_0ca3ae20(pbVar3,param_5,param_4,0);
        pbVar3[0x2c] = 0;
        pbVar3[0x2d] = 0;
        pbVar3[0x2e] = 0;
        pbVar3[0x2f] = 0;
        FUN_0ca2fc48(pbVar3,param_2);
        *pbVar3 = *pbVar3 | 0x40;
        FUN_0ca30448(param_1,pbVar3);
        *(undefined4 *)(pbVar3 + 8) = *(undefined4 *)(param_1 + 8);
        *(int *)(pbVar3 + 0x80) = iVar2;
        iVar1 = FUN_0ca34258(pbVar3,param_2,0,0,0,0);
        if (-1 < iVar1) {
          FUN_0ca346d0(param_1);
          return pbVar3;
        }
        FUN_0ca349f0(pbVar3);
      }
    }
  }
  return (byte *)0x0;
}


