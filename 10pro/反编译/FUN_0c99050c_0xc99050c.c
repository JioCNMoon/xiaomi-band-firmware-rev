// FUN_0c99050c @ 0xc99050c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c99050c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    FUN_0c130d20(4,0x2ccaaf7c,0x2ccaaf70,0x2cdba0a0,param_4);
    return;
  }
  bVar2 = *(byte *)(param_1 + 0x90);
  if ((bVar2 & 1) == 0) {
    iVar9 = param_3 * 0x2c;
    iVar4 = func_0x0ca008e0(iVar9);
    if (iVar4 == 0) {
      FUN_0c130d20(4,0x2cba69e4,0x2ccaaf70,0x2cdba0a0,param_4);
    }
    else {
      iVar7 = *(int *)(param_1 + 0x98);
      if (iVar7 != 0) {
        bVar3 = *(byte *)(iVar7 + 0x130);
        if ((bVar3 & 4) == 0) {
          func_0x0ca008d0(*(undefined4 *)(iVar7 + 0x144));
          func_0x0ca008d0(*(undefined4 *)(*(int *)(param_1 + 0x98) + 300));
          func_0x0ca008d0(*(undefined4 *)(param_1 + 0x98));
          *(uint *)(param_1 + 0x98) = bVar3 & 4;
        }
        else {
          *(uint *)(iVar7 + 0x150) = bVar2 & 1;
        }
      }
      if (*(int *)(param_1 + 0x94) != 0) {
        func_0x0ca01218(*(int *)(param_1 + 0x94) + 0x134);
        func_0x0ca008d0(*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x144));
        func_0x0ca008d0(*(undefined4 *)(*(int *)(param_1 + 0x94) + 300));
        func_0x0ca008d0(*(undefined4 *)(param_1 + 0x94));
        *(undefined4 *)(param_1 + 0x94) = 0;
      }
      *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) & 0xfd;
      iVar7 = *(int *)(param_1 + 0x68);
      if (iVar7 != 0) {
        uVar6 = (uint)*(ushort *)(param_1 + 100);
        if (uVar6 != 0) {
          uVar8 = 0;
          do {
            while (*(int *)(iVar7 + uVar8 * 0x2c) == 0) {
              uVar8 = uVar8 + 1;
              if (uVar6 <= (uVar8 & 0xffff)) goto LAB_0c9905c6;
            }
            aod_alarm_cb();
            uVar8 = uVar8 + 1;
            uVar6 = (uint)*(ushort *)(param_1 + 100);
            iVar7 = *(int *)(param_1 + 0x68);
          } while ((uVar8 & 0xffff) < uVar6);
        }
LAB_0c9905c6:
        func_0x0ca008d0(iVar7);
      }
      *(int *)(param_1 + 0x68) = iVar4;
      *(short *)(param_1 + 100) = (short)param_3;
      func_0x0ca00ec0(iVar4,param_2,iVar9);
      iVar4 = 0;
      do {
        while (iVar7 = *(int *)(param_1 + 0x68), *(int *)(param_2 + iVar4) == 0) {
          *(undefined4 *)(iVar7 + iVar4) = 0;
          iVar4 = iVar4 + 0x2c;
          if (iVar9 - iVar4 == 0) goto LAB_0c9905f6;
        }
        uVar5 = FUN_0c1306b4();
        *(undefined4 *)(iVar7 + iVar4) = uVar5;
        iVar4 = iVar4 + 0x2c;
      } while (iVar4 != iVar9);
LAB_0c9905f6:
      iVar4 = *(int *)(param_1 + 0x68);
      if ((int)((uint)*(byte *)(param_2 + 0x28) << 0x1f) < 0) {
        uVar1 = *(undefined2 *)(iVar4 + 10);
      }
      else {
        uVar1 = *(undefined2 *)(iVar4 + 8);
      }
      if (*(code **)(iVar4 + 0x20) == (code *)0x0) {
        FUN_0c9901f4(param_1,iVar4,uVar1);
        return;
      }
      iVar4 = (**(code **)(iVar4 + 0x20))(uVar1,*(undefined4 *)(iVar4 + 0x24));
      if (iVar4 != 0) {
        func_0x0ca00230(param_1,iVar4);
        return;
      }
    }
  }
  else {
    FUN_0c130d20(4,_FUN_0c990694,0x2ccaaf70,0x2cdba0a0,param_4);
  }
  return;
}


