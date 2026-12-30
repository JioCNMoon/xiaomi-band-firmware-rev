// FUN_0c2e8e94 @ 0xc2e8e94  (thumb)

undefined4 FUN_0c2e8e94(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  
  if (param_2 == 0) {
    return 1;
  }
  uVar5 = 0;
  uVar7 = param_4;
  do {
    pbVar6 = (byte *)(param_1 + uVar5);
    if ((pbVar6 == (byte *)0x0) || (param_4 = (uint)*(byte *)(param_1 + uVar5), param_4 == 0)) {
      FUN_0c130d20(3,0x2cb521fc,pbVar6,param_4,uVar7);
    }
    else {
      iVar4 = 0;
      do {
        iVar2 = iVar4 * 8;
        iVar1 = iVar4 * 8;
        iVar4 = iVar4 + 1;
        if (*(byte *)(iVar2 + 0x2ccfe4f8) == pbVar6[1]) {
          uVar3 = *(undefined4 *)(iVar1 + 0x2ccfe4fc);
          goto LAB_0c2e8ed6;
        }
      } while (iVar4 != 0x31);
      uVar3 = 0x2cb289f8;
LAB_0c2e8ed6:
      FUN_0c130d20(4,0x2cb52214,uVar3,iVar4,uVar7);
      FUN_0c126d90(0x2cb52224,pbVar6 + 2,*pbVar6 - 1);
    }
    param_4 = (uint)*pbVar6;
    uVar5 = param_4 + (uVar5 + 1 & 0xffff) & 0xffff;
    if (param_2 <= uVar5) {
      return 1;
    }
  } while( true );
}


