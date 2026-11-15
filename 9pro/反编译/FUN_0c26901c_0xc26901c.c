//  @ 0xc26901c  (thumb)

void FUN_0c26901c(int *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  iVar5 = func_0x0c474846(*param_1,0x2c6b9674);
  if (iVar5 != 0) {
    uVar6 = FUN_0c268f10(param_1);
    iVar11 = 0;
    uStack_34 = 0;
    sVar2 = func_0x0c3b4968(uVar6,&uStack_34);
    sVar1 = (short)uStack_34;
    iVar5 = func_0x0c1ba64c(param_1,0);
    sVar3 = func_0x0c434ef0(param_1);
    uVar7 = FUN_0c268f30(param_1);
    uStack_30 = 0;
    func_0x0c1b913a(uVar7,0x27d1);
    sVar4 = func_0x0c3b4968(uVar7,&uStack_30);
    sVar9 = (short)uStack_30;
    iVar8 = func_0x0c44f210(param_1);
    iVar10 = (int)(short)(sVar1 + sVar9 + sVar3);
    if (((iVar5 != 0x27d1) && (iVar10 <= iVar5)) && (iVar8 != 1)) {
      iVar11 = ((iVar5 - iVar10) - (iVar5 - iVar10 >> 0x1f)) * 0x8000 >> 0x10;
    }
    func_0x0c1bafe2(uVar6,1,iVar11,0);
    sVar9 = (short)iVar11 + (short)uStack_34 + sVar3;
    func_0x0c1bafe2(uVar7,1,(int)sVar9,
                    (int)(short)(((uStack_34._2_2_ - uStack_30._2_2_) + sVar4) - sVar2));
    iVar11 = func_0x0c2e6c74();
    if (iVar11 != 0) {
      if (((iVar5 == 0x27d1) || (iVar5 < iVar10)) || (iVar8 == 1)) {
        sVar9 = 0;
      }
      else {
        sVar9 = (short)((uint)(((iVar5 - iVar10) - (iVar5 - iVar10 >> 0x1f)) * 0x8000) >> 0x10);
      }
      func_0x0c1bafe2(uVar6,3,(int)-sVar9,0);
      sVar9 = (short)uStack_34 + sVar3 + sVar9;
      sVar1 = uStack_34._2_2_ - uStack_30._2_2_;
      func_0x0c1c308a(uVar7,3,0);
      func_0x0c1bafe2(uVar7,3,(int)-sVar9,(int)(short)((sVar1 + sVar4) - sVar2));
    }
    iVar10 = 0;
    if (*param_1 == 0x2c6b9614) {
      iVar11 = FUN_0c268ff0(param_1);
      auStack_2c[0] = 0;
      func_0x0c1b913a(iVar11,0x27d1);
      func_0x0c3b4968(iVar11,auStack_2c);
      if (iVar5 != 0x27d1) {
        sVar9 = (short)uStack_30;
        if ((short)uStack_30 < (short)auStack_2c[0]) {
          sVar9 = (short)auStack_2c[0];
        }
        iVar12 = (int)(short)((short)uStack_34 + sVar9 + sVar3);
        if ((iVar12 <= iVar5) && (iVar8 != 1)) {
          iVar12 = iVar5 - iVar12;
          iVar10 = (iVar12 - (iVar12 >> 0x1f)) * 0x8000 >> 0x10;
        }
      }
      func_0x0c1bafe2(uVar6,1,iVar10,0);
      sVar9 = sVar3 + (short)uStack_34 + (short)iVar10;
      func_0x0c1bafe2(iVar11,1,(int)sVar9,0xd);
      func_0x0c1bafe2(uVar7,1,(int)sVar9,
                      (int)(short)((sVar4 + (uStack_34._2_2_ - uStack_30._2_2_)) - sVar2));
    }
    else {
      iVar11 = 0;
    }
    if (iVar5 != 0x27d1) {
      iVar5 = (int)(short)((short)iVar5 - sVar9);
    }
    func_0x0c1b913a(uVar7,iVar5);
    if (iVar11 != 0) {
      func_0x0c1b913a(iVar11,iVar5);
    }
  }
  return;
}


