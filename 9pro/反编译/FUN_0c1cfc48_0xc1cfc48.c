// FUN_0c1cfc48 @ 0xc1cfc48  (thumb)

uint FUN_0c1cfc48(undefined4 param_1,uint param_2,char *param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar5 = 0;
  uVar6 = 0;
  do {
    if ((int)param_2 <= (int)uVar6) {
      iVar3 = param_2 + *param_4;
      bVar1 = (byte)iVar3;
      bVar2 = bVar1 & 7;
      if (iVar3 < 1) {
        bVar2 = -(-bVar1 & 7);
      }
      *param_4 = bVar2;
      return uVar5 & (1 << (param_2 & 0xff)) - 1U;
    }
    uVar4 = *param_4 + uVar6;
    uVar7 = uVar4 & 7;
    if ((int)uVar4 < 1) {
      uVar7 = -(-uVar4 & 7);
    }
    if ((uVar4 & 7) == 0) {
      if ((*param_3 == '\0') && (FUN_0c1cfc00(param_1,param_3,1), *param_3 == '\0')) {
        return 0x1000;
      }
      FUN_0c1cfc00(param_1,param_5,1);
      *param_3 = *param_3 + -1;
    }
    iVar3 = 8 - uVar7;
    uVar7 = uVar6 & 0xff;
    if ((int)(param_2 - uVar6) < iVar3) {
      iVar3 = param_2 - uVar6;
    }
    uVar6 = uVar6 + iVar3;
    uVar5 = ((int)(uint)*param_5 >> (uVar4 & 7)) << uVar7 & 0xffffU | uVar5;
  } while( true );
}


