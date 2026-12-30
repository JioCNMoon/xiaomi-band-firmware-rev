// FUN_0c10ed14 @ 0xc10ed14  (thumb)

int FUN_0c10ed14(uint *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  
  if (((param_1 == (uint *)0x0) || (uVar6 = param_1[4], uVar6 == 0)) || (param_2 == (uint *)0x0)) {
    iVar2 = -9;
  }
  else {
    if ((param_3 & 0xfffffbff) != 0) {
      return -0x16;
    }
    iVar2 = 0;
    if (param_1 != param_2) {
      FUN_0c0fa04c(uVar6);
      iVar1 = FUN_0c10ec08(param_2);
      if (iVar1 < 0) {
        FUN_0c0fa7e4(uVar6);
        return iVar1;
      }
      if (param_3 == 0x400) {
        uVar4 = *param_1 | 0x400;
      }
      else {
        uVar4 = *param_1 & 0xfffffbff;
      }
      *param_2 = uVar4;
      param_2[5] = 0;
      uVar3 = param_1[3];
      param_2[2] = param_1[2];
      param_2[3] = uVar3;
      param_2[4] = uVar6;
      if (*(int *)(uVar6 + 0x10) != 0) {
        if ((*(ushort *)(uVar6 + 0xe) & 0xf) == 3) {
          pcVar5 = *(code **)(*(int *)(uVar6 + 0x10) + 0x30);
          if (pcVar5 == (code *)0x0) {
            return 0;
          }
          iVar2 = (*pcVar5)(param_1,param_2);
          if (-1 < iVar2) {
            return 0;
          }
        }
        else {
          param_2[5] = param_1[5];
          *param_2 = uVar4 | 0x40;
          if (((code *)**(undefined4 **)(uVar6 + 0x10) == (code *)0x0) ||
             (iVar2 = (*(code *)**(undefined4 **)(uVar6 + 0x10))(param_2), -1 < iVar2)) {
            if ((*param_1 & 0x40) != 0) {
              return 0;
            }
            iVar2 = FUN_0c10ff88(param_2,0x30a);
            if (-1 < iVar2) {
              return 0;
            }
            pcVar5 = *(code **)(*(int *)(uVar6 + 0x10) + 4);
            if (pcVar5 != (code *)0x0) {
              (*pcVar5)(param_2);
            }
          }
        }
        FUN_0c0fa7e4(uVar6);
        return iVar2;
      }
    }
  }
  return iVar2;
}


