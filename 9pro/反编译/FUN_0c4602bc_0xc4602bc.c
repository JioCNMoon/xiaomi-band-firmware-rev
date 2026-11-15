//  @ 0xc4602bc  (thumb)

int FUN_0c4602bc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  int *piStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  
  piStack_44 = (int *)0x0;
  if ((param_4 == -1) || (iVar1 = func_0x0c2fc0d0(param_4,&piStack_44), -1 < iVar1)) {
    piVar2 = piStack_44;
    uStack_40 = 0;
    iStack_3c = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_20 = 0;
    puStack_1c = (undefined *)0x0;
    iStack_38 = param_1;
    uStack_28 = param_2;
    uStack_24 = param_3;
    if (param_1 == 0) {
      func_0x0c06b0e8(3,0x2c77f2cf,0x2c7915e5,0);
      iVar1 = -0x16;
      goto LAB_0c460320;
    }
    if (piStack_44 != (int *)0x0) {
      if (*piStack_44 << 0x1f < 0) {
        if (((piStack_44[4] == 0) ||
            (pcVar3 = *(code **)(*(int *)(piStack_44[4] + 0x10) + 0x18), pcVar3 == (code *)0x0)) ||
           (iVar1 = (*pcVar3)(piStack_44,&uStack_40), iVar1 == -0x19)) {
          iVar5 = iStack_38;
          uVar6 = func_0x0c071170(iStack_38);
          iVar4 = (int)uVar6;
          if (iVar4 == 0) {
            func_0x0c06b0e8(3,0x2c77f330,0x2c7915f0,iVar5);
            iVar1 = -0xc;
            goto LAB_0c460320;
          }
          iStack_3c = iVar4;
          lVar7 = func_0x0c2fa50c(piVar2,(int)((ulonglong)uVar6 >> 0x20),uStack_30,uStack_2c,0);
          iVar1 = (int)lVar7;
          if (lVar7 < 0) {
            func_0x0c06b0e8(3,0x2c77f362,0x2c7915f0,uStack_30);
          }
          else {
            for (; iVar5 != 0; iVar5 = iVar5 - iVar1) {
              iVar1 = func_0x0c2ff388(piVar2,iVar4,iVar5);
              if (iVar1 < 0) {
                if (iVar1 != -4) {
                  func_0x0c06b0e8(3,0x2c77f38a,0x2c7915f0,uStack_30,iVar1);
                  goto LAB_0c4603ac;
                }
              }
              else if (iVar1 == 0) break;
              iVar4 = iVar4 + iVar1;
            }
            func_0x0c4349c0(iVar4,0,iVar5);
            uStack_20 = 0;
            puStack_1c = &UNK_0c38169d;
            iVar1 = func_0x0c071344(&uStack_40);
            if (-1 < iVar1) {
              return iStack_3c;
            }
          }
LAB_0c4603ac:
          func_0x0c070790(iStack_3c);
        }
        if (-1 < iVar1) {
          return iStack_3c;
        }
      }
      else {
        func_0x0c06b0e8(3,0x2c77f2f6,0x2c7915e5);
        iVar1 = -0xd;
      }
      goto LAB_0c460320;
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c77f2a4,0x2c791558,param_4);
  }
  iVar1 = -9;
LAB_0c460320:
  piVar2 = (int *)func_0x0c064120();
  *piVar2 = -iVar1;
  return -1;
}


