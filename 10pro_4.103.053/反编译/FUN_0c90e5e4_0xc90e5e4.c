// FUN_0c90e5e4 @ 0xc90e5e4  (thumb)

void FUN_0c90e5e4(float param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  
  if (param_2 == 0) {
    uVar2 = 0x2ccd9d58;
  }
  else {
    iVar5 = *(int *)(param_2 + 0x34);
    if (iVar5 != 0) {
      uVar6 = *(undefined4 *)(param_2 + 4);
      uVar2 = func_0x0c596490(iVar5,1);
      iVar7 = (int)param_1;
      FUN_0ca4ef40(6,0,0x2ccd9d5c,0x2ccd9a68,0x2ce0659c,uVar6,iVar7,uVar2);
      if (param_1 <= 500.0) {
        iVar7 = func_0x0c596490(iVar5,1);
        if (iVar7 != 0) {
          func_0x0c5964b8(iVar5,1);
          if (iRam200eb6b8 != 0) {
            func_0x0c596038();
          }
        }
        fVar8 = (param_1 / 500.0) * 255.0;
        func_0x0c596708(iVar5,(uint)(0.0 < fVar8) * (int)fVar8 & 0xff,0);
      }
      else if (param_1 <= 1000.0) {
        cVar1 = func_0x0c596100(iVar5,0,0x5f);
        if (cVar1 != -1) {
          func_0x0c596708(iVar5,0xff,0);
        }
      }
      else {
        if (cRam200eb6d4 == '\x02') {
          if (cRam200eb6e9 != '\0') {
LAB_0c90e702:
            FUN_0ca4ef40(6,0,0x2ccd9d84,0x2ccd9a68,0x2ce0659c,uVar6,iVar7,uVar2);
            return;
          }
        }
        else {
          iVar3 = func_0x0c595b18(0x200eb6ec);
          if (iVar3 != 0) {
            iVar3 = func_0x0c5961e0(0x200eb6ec);
            if (iVar3 == 0) {
              FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68,0x2ce06588,0x2ccfddb8,iVar7,uVar2);
            }
            else if (param_2 == iVar3) goto LAB_0c90e702;
          }
        }
        fVar8 = (1.0 - (param_1 - 1000.0) / 500.0) * 255.0;
        uVar4 = (uint)(0.0 < fVar8) * (int)fVar8 & 0xff;
        func_0x0c596708(iVar5,uVar4,0);
        if (uVar4 == 0) {
          func_0x0c596cf0(iVar5,1);
          if (iRam200eb6b8 != 0) {
            func_0x0c596038();
          }
        }
      }
      (*(code *)0x1c02b969)(iVar5);
      return;
    }
    uVar2 = 0x2ccd9bf8;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68,0x2ce0659c,uVar2);
  return;
}


