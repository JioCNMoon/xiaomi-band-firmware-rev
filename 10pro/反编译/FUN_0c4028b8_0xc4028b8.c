// FUN_0c4028b8 @ 0xc4028b8  (thumb)

void FUN_0c4028b8(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  
  iVar4 = iRam2010d384;
  if (param_1 == 0) {
    uVar5 = 0x2cb887a0;
LAB_0c4029de:
    FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd19a24,uVar5);
    return;
  }
  iVar7 = *(int *)(param_1 + 0x1c);
  if (iVar7 == 0) {
    uVar5 = 0x2cbcd084;
    goto LAB_0c4029de;
  }
  if (param_2 < 0xc9) {
    iVar4 = func_0x0c4c81c0(iVar7,1);
    if (iVar4 != 0) {
      func_0x0c4c91b0(iVar7,1);
    }
    fVar8 = ((float)(longlong)param_2 / 200.0) * 255.0;
    func_0x0c4c8e30(iVar7,(uint)(0.0 < fVar8) * (int)fVar8 & 0xff,0);
    goto LAB_0c40292e;
  }
  if (param_2 - 0xc9U < 600) {
    cVar1 = func_0x0c4c9448(iVar7,0,0x5f);
    if (cVar1 != -1) {
      func_0x0c4c8e30(iVar7,0xff,0);
    }
    goto LAB_0c40292e;
  }
  if (iRam2010d384 == 0) {
    uVar5 = 0x2cb889a0;
LAB_0c4029fa:
    FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd19a0c,uVar5);
  }
  else {
    iVar2 = func_0x0c4c8df0(0x200cec64);
    if (iVar2 != 0) {
      iVar3 = func_0x0c4c8c50(0x200cec64);
      iVar2 = iRam2010d384;
      if (iVar3 == 0) {
        uVar5 = 0x2cbdcf74;
        goto LAB_0c4029fa;
      }
      if (iVar4 == iVar3) {
        if (iRam2010d384 == 0) {
          FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199f8,0x2cb889a0);
        }
        else {
          iVar4 = func_0x0c4c8df0(0x200cec64);
          if (iVar4 != 0) {
            iVar4 = func_0x0c4c9050(0x200cec64);
            if (iVar4 == 0) {
              uVar5 = 0x2cba2be4;
            }
            else {
              iVar4 = func_0x0c4c8c50(0x200cec64);
              if (iVar4 != 0) {
                if (iVar2 == iVar4) {
                  return;
                }
                goto LAB_0c4028f6;
              }
              uVar5 = 0x2cbdcf74;
            }
            FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199e4,uVar5);
          }
        }
      }
    }
  }
LAB_0c4028f6:
  fVar8 = -(((float)(longlong)param_2 - 800.0) / 200.0) * 255.0 + 255.0;
  uVar6 = (uint)(0.0 < fVar8) * (int)fVar8 & 0xff;
  func_0x0c4c8e30(iVar7,uVar6,0);
  if (uVar6 < 0x1a) {
    func_0x0c4c8960(iVar7,1);
  }
LAB_0c40292e:
  func_0x0c4c7ab8(iVar7);
  return;
}


