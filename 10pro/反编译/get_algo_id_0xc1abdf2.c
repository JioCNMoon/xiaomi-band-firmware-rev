// get_algo_id @ 0xc1abdf2  (FUN_0c3a2658)

int get_algo_id(undefined4 param_1,undefined4 param_2,uint *param_3,byte *param_4)

{
  byte bVar1;
  ushort uVar2;
  uint3 uVar3;
  int iVar4;
  byte *pbStack_1c;
  undefined1 uStack_18;
  byte *pbStack_14;
  
  uStack_18 = SUB41(param_4,0);
  pbStack_1c = param_4;
  pbStack_14 = param_4;
  iVar4 = FUN_0c183744(param_1,param_2,&pbStack_1c);
  if (iVar4 != 0) {
    return iVar4 + -0x2500;
  }
  if (pbStack_1c != (byte *)0x0) {
    *param_3 = 0;
    bVar1 = *pbStack_14;
    *param_3 = (uint)bVar1;
    if (pbStack_1c != (byte *)0x1) {
      uVar2 = CONCAT11(pbStack_14[1],bVar1);
      *param_3 = (uint)uVar2;
      if (pbStack_1c != (byte *)0x2) {
        uVar3 = CONCAT12(pbStack_14[2],uVar2);
        *param_3 = (uint)uVar3;
        if (pbStack_1c != (byte *)0x3) {
          *param_3 = CONCAT13(pbStack_14[3],uVar3);
        }
      }
    }
    return 0;
  }
  *param_3 = 0;
  return 0;
}


