// FUN_0c49c882 @ 0xc49c882  (thumb)

int FUN_0c49c882(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  bool in_ZR;
  bool in_CY;
  ulonglong uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (!in_CY || in_ZR) goto LAB_0c49c89e;
  func_0x0c434630(0x12,0x2c7a30b8,0x2c7a3a23,param_1,param_4);
  uVar1 = 0x22b;
  uVar3 = 0x2c7a30c7;
  while( true ) {
    uVar4 = FUN_0c064b8a(0x2c7a398b,uVar1,uVar3);
LAB_0c49c89e:
    iVar2 = (int)(uVar4 >> 0x20);
    if (uVar4 < 0x200000000) break;
    func_0x0c434630(0x12,0x2c7a30de,0x2c7a3a23,iVar2,param_4);
    uVar1 = 0x22c;
    uVar3 = 0x2c7a30f1;
  }
  return (int)uVar4 * 0x140 + iVar2 * 0xa0 + 0x200855a4;
}


