// FUN_0c353270 @ 0xc353270  (thumb)

longlong FUN_0c353270(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     int param_5,int param_6,undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r1;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = 0;
  puVar3 = (undefined4 *)(param_6 + -8);
  do {
    if (param_5 <= iVar4) {
      uVar2 = 3;
LAB_0c35328c:
      return (ulonglong)uVar2 << 0x20;
    }
    iVar1 = FUN_0c35c2f8(param_1,param_2,puVar3[2],puVar3[3],param_4);
    if (iVar1 == 0) {
      uVar2 = 6;
      goto LAB_0c35328c;
    }
    FUN_0c35e5e0(param_7,0x2c709a11,iVar1);
    FUN_0c14c12c(param_1,iVar1);
    iVar4 = iVar4 + 1;
    param_2 = extraout_r1;
    puVar3 = puVar3 + 2;
  } while( true );
}


