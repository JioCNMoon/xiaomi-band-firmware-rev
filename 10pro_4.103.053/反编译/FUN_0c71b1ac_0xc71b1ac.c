// FUN_0c71b1ac @ 0xc71b1ac  (thumb)

int FUN_0c71b1ac(int param_1,undefined4 *param_2,byte *param_3,int param_4,undefined4 *param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_ec [56];
  undefined4 uStack_b4;
  byte bStack_b0;
  undefined1 auStack_ac [80];
  undefined4 uStack_5c;
  undefined1 auStack_58 [56];
  
  if ((param_1 == 0) || (param_4 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc7e344,0x2cc7e328,0x2cdd6f04);
  }
  else {
    iVar1 = FUN_0ca46f2c(0x2cc7e540,0x2cc7e724);
    if (iVar1 != 0) {
      FUN_0ca47c30();
      iVar4 = 0;
      do {
        iVar2 = FUN_0c71a6c4(auStack_ec,iVar1);
        if (iVar2 == 0) {
          iVar4 = -1;
          uVar3 = (uint)bStack_b0;
LAB_0c71b1fa:
          FUN_0ca4ef40(6,0,0x2cc7e7b0,0x2cc7e328,0x2cdd6f04,iVar4,uVar3);
          iVar4 = -1;
LAB_0c71b212:
          FUN_0ca47014(iVar1);
          return iVar4;
        }
        iVar2 = func_0x0c597140(param_1,auStack_ec);
        if (iVar2 == 0) {
          uVar3 = (uint)bStack_b0;
          if (0x14 < uVar3) goto LAB_0c71b1fa;
          *param_2 = uStack_b4;
          *param_3 = bStack_b0;
          if (uVar3 != 0) {
            func_0x0c595e30(param_4,auStack_ac,uVar3 << 2);
          }
          *param_5 = uStack_5c;
          FUN_0ca4ecfc(param_6,auStack_58,0x36);
          FUN_0ca4ef40(6,0,0x2cc7e790,0x2cc7e328,0x2cdd6f04,param_6,auStack_58);
          goto LAB_0c71b212;
        }
        iVar4 = iVar4 + 1;
      } while( true );
    }
    FUN_0ca4ef40(3,0,0x2cc7e72c,0x2cc7e328,0x2cdd6f04);
  }
  return -1;
}


