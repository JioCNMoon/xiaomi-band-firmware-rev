//  @ 0xc4fb240  (thumb)

undefined4 FUN_0c4fb240(int param_1,int param_2,undefined4 *param_3,uint *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar7;
  bool bVar8;
  undefined8 uVar9;
  uint auStack_2c [2];
  undefined4 *puVar6;
  
  if (iRam200efed1 == 0) {
    return 7;
  }
  iVar1 = func_0x0c1ffcdc();
  if (iVar1 != 0) {
    if (param_1 == 0) {
      return 1;
    }
    if (param_2 == 0) {
      return 1;
    }
    if ((iRam200effd1 != param_2) || (iVar1 = func_0x0c066608(param_1,0x200eff91), iVar1 != 0)) {
      return 0xc;
    }
  }
  if (iRam200efed5 != 5) {
    return 2;
  }
  if (((param_3 != (undefined4 *)0x0) && (param_5 != (int *)0x0)) && (0x11 < *param_4)) {
    uVar9 = func_0x0c1ffca0();
    uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
    bVar8 = uVar3 <= uRam200f00e3;
    if (uRam200f00e3 == uVar3) {
      bVar8 = uVar2 <= uRam200f00df;
    }
    if (!bVar8) {
      return 3;
    }
    if ((int)-((iRam200effd9 - uVar3) - (uint)(uRam200effd5 < uVar2)) <
        (int)(uint)(300 < uRam200effd5 - uVar2)) {
      return 5;
    }
    if (uRam200f00e7 < uRam200effdd) {
      return 4;
    }
    func_0x0c4349c0(param_3,0,*param_4);
    auStack_2c[0] = 0x12;
    iVar1 = func_0x0c50d47c(uRam200f00d7,extraout_r1,uRam200f00c3,uRam200f00c7,iRam200f00cf,
                            0x200f00ef,uRam200f016f,uRam200f00cb,uVar9,param_3,0x12,auStack_2c);
    if (iVar1 != 0) {
      func_0x0c201738(0x2c7c2ce7,iVar1);
      return 10;
    }
    func_0x0c201738(0x2c7c2d07,0,uVar2,uVar3);
    iVar1 = iRam200f00d3;
    func_0x0c1ffca0();
    iVar4 = iRam200f00cf;
    func_0x0c486a24();
    *param_5 = iVar1 - iVar4;
    *param_4 = auStack_2c[0];
    iVar1 = func_0x0c066608(0x200f00ab,param_3,0x14);
    if (iVar1 != 0) {
      func_0x0c510d38(0x200efed1,uRam200effdd + 1);
      puVar5 = param_3;
      puVar7 = (undefined4 *)0x200f00ab;
      do {
        puVar6 = puVar5 + 1;
        *puVar7 = *puVar5;
        puVar5 = puVar6;
        puVar7 = puVar7 + 1;
      } while (puVar6 != param_3 + 5);
      return 0;
    }
    return 0;
  }
  return 1;
}


