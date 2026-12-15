// FUN_0c7f7058 @ 0xc7f7058  (thumb)

undefined4 FUN_0c7f7058(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [4];
  int iStack_74;
  int iStack_70;
  undefined1 auStack_4c [4];
  int iStack_48;
  int iStack_44;
  
  func_0x0c596e18(auStack_78,0,0x2c);
  func_0x0c596e18(auStack_4c,0,0x2c);
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_0c8f3260(auStack_78,auStack_4c);
  if (iStack_70 <= iStack_44) {
    if (iStack_70 != iStack_44) {
      if (iStack_48 < iStack_74) {
        iVar5 = ((iStack_44 - iStack_70) + -1) * 0xe10 + (0x3c - iStack_74) * 0x3c +
                iStack_48 * 0x3c;
      }
      else {
        iVar5 = (iStack_44 - iStack_70) * 0xe10 + (iStack_48 - iStack_74) * 0x3c;
      }
      goto LAB_0c7f70ba;
    }
    if (iStack_74 <= iStack_48) {
      iVar5 = 0;
      goto LAB_0c7f70ba;
    }
  }
  iVar5 = iStack_44 * 0xe10 + (0x17 - iStack_70) * 0xe10 + (0x3c - iStack_74) * 0x3c +
          iStack_48 * 0x3c;
LAB_0c7f70ba:
  iVar2 = FUN_0ca4fa14(0);
  iVar3 = FUN_0c54c588(0x2cbcfa74,auStack_80,0);
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cca7ab0,0x2cc85440,0x2cde9b08,0x2cbcfa74);
    return 0;
  }
  cVar1 = FUN_0ca4803c(auStack_80);
  uVar4 = FUN_0c916c00(iVar2 - iVar5,iVar2,(int)cVar1);
  *param_2 = uVar4;
  FUN_0ca4ef40(6,0,0x2cca7ac8,0x2cc85440,0x2cde9b1c);
  return 1;
}


