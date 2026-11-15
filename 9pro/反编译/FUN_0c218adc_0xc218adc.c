//  @ 0xc218adc  (thumb)

void FUN_0c218adc(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c06b0e8(3,0x2c69a1fe,0x2c6923b3,0x2c69bec8);
  }
  else {
    piVar3 = (int *)FUN_0c216aac(param_3);
    if (piRam200cae40 == (int *)0x0) {
      iVar9 = 0;
      iVar12 = 0;
    }
    else {
      iVar9 = *piRam200cae40;
      iVar12 = piRam200cae40[1];
    }
    piVar6 = (int *)0x2c69c368;
    iVar7 = 0;
    do {
      if (piVar3[7] == piVar6[1] && piVar3[6] == *piVar6) {
        uVar10 = *(undefined4 *)(iVar7 * 0x10 + 0x2c69c370);
        goto LAB_0c218b40;
      }
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 4;
    } while (iVar7 != 10);
    uVar10 = 0x2c69a17a;
LAB_0c218b40:
    iVar7 = *piVar3;
    iVar8 = piVar3[1];
    if (iRam200cae50 == 0 && iRam200cae54 == 0) {
      bVar2 = false;
      bVar1 = false;
    }
    else {
      bVar1 = iVar12 == iVar8 && iVar9 == iVar7;
      bVar2 = iVar12 != iVar8 || iVar9 != iVar7;
    }
    uVar4 = *(undefined4 *)(param_2 + 0x50);
    uVar5 = *(undefined4 *)(param_2 + 0x48);
    uVar11 = *(undefined4 *)(param_2 + 0x60);
    func_0x0c06b0e8(6,0x2c69a1bd,0x2c69a05d,0x2c69bec8,param_3,piVar3[2],iVar7,iVar8,uVar10);
    func_0x0c1f6ae4(param_2,uVar10,piVar3[2],0,0,0);
    func_0x0c1f67f8(param_2,2);
    func_0x0c1c11e4(param_2,&UNK_0c298921);
    func_0x0c1c1158(param_2,&UNK_0c298921,7,param_3);
    if (bVar2) {
      uVar10 = 0x66;
    }
    else {
      uVar10 = 0xff;
    }
    func_0x0c1c304a(uVar4,uVar10,0);
    func_0x0c1c2fca(uVar5,uVar10,0);
    func_0x0c44f140(uVar11,0xffffffff);
    func_0x0c44f130(uVar11,0xff);
    func_0x0c1c2fca(uVar11,-bVar1,0);
  }
  return;
}


