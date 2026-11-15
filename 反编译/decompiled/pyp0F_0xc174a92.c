/* pyp0F @ 0xc174a92 */

void pyp0F(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  *unaff_r4 = param_4;
  uStack_c = param_5;
  uStack_14 = 0;
  uStack_10 = param_3;
  func_0x0c174720();
  func_0x0c1747a8();
  func_0x0c174848();
  uVar2 = func_0x0c4c886c();
  uVar3 = func_0x0c4c7f04();
  if ((undefined4 *)0x37ffffff < &uStack_14) {
    func_0x0c4c8414(0x11,uRam0c174964);
    func_0x0c1241d4(uRam0c17496c,0x32e,uRam0c174968);
  }
  func_0x0c4c817c(0,6);
  piVar1 = piRam0c174974;
  if (*piRam0c174970 == 1) {
    if (5 < uVar3) {
      iVar4 = func_0x0c160ab0();
      if (iVar4 != 0) goto code_r0x0c174924;
      func_0x0c4c85ec(1);
      *piRam0c174974 = 1;
    }
    uVar5 = 6;
  }
  else {
    if (5 < uVar3) {
      if (*piRam0c174974 != 0) {
        func_0x0c4c85ec(0);
        *piVar1 = 0;
      }
    }
    uVar5 = 7;
  }
  func_0x0c4c817c(0x2a,uVar5);
code_r0x0c174924:
  func_0x0c4c8c04(uVar2);
  func_0x0c174898();
  func_0x0c174804();
  func_0x0c174770();
  return;
}

