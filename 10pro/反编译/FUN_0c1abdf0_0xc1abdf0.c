// FUN_0c1abdf0 @ 0xc1abdf0  (thumb)

int FUN_0c1abdf0(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  ushort uVar2;
  uint3 uVar3;
  int iVar4;
  int iStack_1c;
  undefined1 uStack_18;
  byte *pbStack_14;
  
  iStack_1c = 0;
  uStack_18 = 0;
  pbStack_14 = (byte *)0x0;
  iVar4 = ALIPAY_QZB6T(param_1,param_2,&iStack_1c);
  if (iVar4 != 0) {
    return iVar4 + -0x2500;
  }
  if (iStack_1c != 0) {
    *param_3 = 0;
    bVar1 = *pbStack_14;
    *param_3 = (uint)bVar1;
    if (iStack_1c != 1) {
      uVar2 = CONCAT11(pbStack_14[1],bVar1);
      *param_3 = (uint)uVar2;
      if (iStack_1c != 2) {
        uVar3 = CONCAT12(pbStack_14[2],uVar2);
        *param_3 = (uint)uVar3;
        if (iStack_1c != 3) {
          *param_3 = CONCAT13(pbStack_14[3],uVar3);
        }
      }
    }
    return 0;
  }
  *param_3 = 0;
  return 0;
}


