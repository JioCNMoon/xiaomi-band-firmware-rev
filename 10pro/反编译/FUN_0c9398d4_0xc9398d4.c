// FUN_0c9398d4 @ 0xc9398d4  (thumb)

void FUN_0c9398d4(int param_1,uint *param_2,int param_3,uint *param_4,byte param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar8 = (uint)param_5;
  if (*(char *)(param_1 + 0x27c) == '\0') {
    iVar1 = func_0x0ca00838(*(undefined4 *)(param_1 + 0x14));
    if (iVar1 == 0) {
      uVar6 = *param_2;
      uVar9 = *param_4;
    }
    else {
      uVar6 = uVar8 & 0xfd;
      uVar9 = uVar6;
      uVar7 = uVar6;
      if ((param_5 & 0xfd) == 0) {
        for (; uVar8 = func_0x0ca00838(*(undefined4 *)(param_1 + 0x14)), uVar7 < uVar8;
            uVar7 = uVar7 + 1) {
          uVar5 = func_0x0ca00260(*(undefined4 *)(param_1 + 0x14),uVar7);
          if (param_3 == 0) {
            uVar8 = func_0x0ca00180(uVar5,0);
            if ((int)uVar6 < (int)uVar8) {
              uVar6 = uVar8;
            }
          }
          else if (param_3 == 2) {
            uVar8 = func_0x0ca00180(uVar5,*param_2);
            if ((int)*param_2 <= (int)uVar8) {
              uVar8 = *param_2;
            }
            if ((int)uVar6 < (int)uVar8) {
              uVar6 = uVar8;
            }
          }
          else if (param_3 == 1) {
            uVar8 = *param_2;
            uVar6 = uVar8;
          }
          else {
            uVar8 = 0;
            uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
          }
          iVar1 = func_0x0ca00690(uVar5,uVar8);
          iVar3 = func_0x0ca00e08(uVar5,0,0x10);
          iVar4 = func_0x0ca00e08(uVar5,0,0x11);
          iVar4 = iVar3 + iVar1 + iVar4;
          if (iVar4 == 0) {
            iVar4 = func_0x0ca00488(uVar5);
          }
          uVar9 = uVar9 + iVar4;
        }
      }
      else if (param_3 == 0) {
        uVar6 = 0;
        uVar9 = 0;
        for (uVar7 = 0; uVar2 = func_0x0ca00838(*(undefined4 *)(param_1 + 0x14)), uVar7 < uVar2;
            uVar7 = uVar7 + 1) {
          uVar5 = func_0x0ca00260(*(undefined4 *)(param_1 + 0x14),uVar7);
          uVar2 = func_0x0ca00180(uVar5,0);
          if ((int)uVar6 < (int)uVar2) {
            uVar6 = uVar2;
          }
          if (uVar8 == 1) {
            uVar9 = *param_4;
          }
        }
      }
      else if (param_3 == 2) {
        uVar6 = 0;
        uVar7 = 0;
        uVar9 = 0;
        while (uVar2 = func_0x0ca00838(*(undefined4 *)(param_1 + 0x14)), uVar7 < uVar2) {
          uVar5 = func_0x0ca00260(*(undefined4 *)(param_1 + 0x14),uVar7);
          uVar2 = func_0x0ca00180(uVar5,*param_2);
          uVar7 = uVar7 + 1;
          if ((int)*param_2 <= (int)uVar2) {
            uVar2 = *param_2;
          }
          if ((int)uVar6 < (int)uVar2) {
            uVar6 = uVar2;
          }
          if (uVar8 == 1) {
            uVar9 = *param_4;
          }
        }
      }
      else {
        uVar6 = 0;
        uVar9 = 0;
        if (param_3 != 1) {
          for (; uVar7 = func_0x0ca00838(*(undefined4 *)(param_1 + 0x14)), uVar6 < uVar7;
              uVar6 = uVar6 + 1) {
            func_0x0ca00260(*(undefined4 *)(param_1 + 0x14),uVar6);
            if (uVar8 == 1) {
              uVar9 = *param_4;
            }
          }
          uVar6 = 0;
          *(uint *)(param_1 + 0x278) = uVar9;
          *(undefined4 *)(param_1 + 0x274) = 0;
          goto LAB_0c9398f0;
        }
        uVar6 = 0;
        uVar7 = 0;
        uVar9 = 0;
        while (uVar2 = func_0x0ca00838(*(undefined4 *)(param_1 + 0x14)), uVar7 < uVar2) {
          func_0x0ca00260(*(undefined4 *)(param_1 + 0x14),uVar7);
          uVar6 = *param_2;
          uVar7 = uVar7 + 1;
          if (uVar8 == 1) {
            uVar9 = *param_4;
          }
        }
      }
    }
    *(uint *)(param_1 + 0x274) = uVar6;
    *(uint *)(param_1 + 0x278) = uVar9;
    if ((0 < (int)uVar6) && (0 < (int)uVar9)) {
      *(undefined1 *)(param_1 + 0x27c) = 1;
    }
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x274);
  }
LAB_0c9398f0:
  *param_2 = uVar6;
  *param_4 = *(uint *)(param_1 + 0x278);
  return;
}


