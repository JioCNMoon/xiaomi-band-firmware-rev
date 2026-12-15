// FUN_0cac141c @ 0xcac141c  (thumb)

undefined4 FUN_0cac141c(ushort *param_1,short *param_2,uint param_3)

{
  undefined2 uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  if (param_3 < 4) {
    iVar6 = FUN_0caaf2b4(0x2cd0f060);
    if (iVar6 != 0) {
      FUN_0c1e805c(0x2cd0f7d0,0x2ce4755c,param_3);
    }
    *(undefined1 *)(param_1 + 7) = 0;
    return 1;
  }
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
  if (*(char *)((int)param_1 + 0x13) == '\x01') {
    uVar3 = FUN_0caaf2b4(0x2cd0f060);
    if (uVar3 < 2) {
      return 1;
    }
    FUN_0c1e805c(0x2cd0fb88,0x2ce4755c,uVar1,(char)param_1[5]);
    return 1;
  }
  *(undefined1 *)((int)param_1 + 0x13) = 1;
  if ((int)(uint)param_1[2] < (int)(param_1[6] - 1)) {
    uVar3 = FUN_0caaf2b4(0x2cd0f060);
    if (3 < uVar3) {
      FUN_0c1e805c(0x2cd0fbbc,0x2ce4755c,uVar1);
    }
    *(undefined1 *)((int)param_1 + 0x13) = 0;
    iVar6 = FUN_0cac12e4(param_1,param_2,param_3);
    if (iVar6 == 0) {
      FUN_0cac03fc(param_1,*(undefined1 *)((int)param_2 + 3));
      return 0;
    }
    return 1;
  }
  uVar3 = FUN_0caaf2b4(0x2cd0f060);
  if (3 < uVar3) {
    FUN_0c1e805c(0x2cd0fbf4,0x2ce4755c,uVar1);
  }
  if (*param_2 != 0) {
    iVar6 = FUN_0caaf2b4(0x2cd0f060);
    if (iVar6 != 0) {
      FUN_0c1e805c(0x2cd0fc30,0x2ce4755c,uVar1,(char)param_1[5],0,*param_2);
    }
LAB_0cac1672:
    *(undefined1 *)((int)param_1 + 0x13) = 0;
    FUN_0cac03fc(param_1,8);
    return 1;
  }
  if ((char)param_2[1] != '\x01') {
    iVar6 = FUN_0caaf2b4(0x2cd0f060);
    if (iVar6 != 0) {
      FUN_0c1e805c(0x2cd0fc94,0x2ce4755c,uVar1,(char)param_1[5],1,(char)param_2[1]);
    }
    goto LAB_0cac1672;
  }
  switch(*(undefined1 *)((int)param_2 + 3)) {
  case 0:
  case 2:
  case 3:
  case 4:
    *(undefined1 *)((int)param_1 + 0x13) = 0;
    FUN_0cac03fc(param_1,*(undefined1 *)((int)param_2 + 3));
    return 0;
  case 1:
    if (param_1[1] != 1) {
      iVar6 = FUN_0caaf2b4(0x2cd0f060);
      if (iVar6 != 0) {
        FUN_0c1e805c(0x2cd0fcf8,0x2ce4755c,uVar1,(char)param_1[5],1,param_1[1]);
      }
      goto LAB_0cac1672;
    }
    iVar6 = FUN_0c914ed4(param_1[6] + 2);
    if (iVar6 == 0) {
      iVar6 = FUN_0caaf2b4(0x2cd0f060);
      if (iVar6 != 0) {
        FUN_0c1e805c(0x2cd0f3a0,0x2ce4755c,uVar1,0x33f);
      }
      goto LAB_0cac1672;
    }
    uVar3 = FUN_0caaf2b4(0x2cd0f060);
    if (3 < uVar3) {
      FUN_0c1e805c(0x2cd0fd50,0x2ce4755c,uVar1);
    }
    FUN_0c1e7488(*(undefined4 *)(param_1 + 0xe));
    if (param_1[1] <= *param_1) {
      do {
        iVar4 = FUN_0cac1370(iVar6,param_1);
        if (iVar4 == 0) {
          FUN_0c914ef4(iVar6);
          iVar6 = FUN_0caaf2b4(0x2cd0f060);
          if (iVar6 != 0) {
            FUN_0c1e805c(0x2cd0fd8c,0x2ce4755c,uVar1);
          }
LAB_0cac1636:
          FUN_0c1e73e0(*(undefined4 *)(param_1 + 0xe),6000,param_1);
          uVar3 = FUN_0caaf2b4(0x2cd0f060);
          if (3 < uVar3) {
            FUN_0c1e805c(0x2cd0f750,0x2ce4755c,uVar1,6);
          }
          goto LAB_0cac1750;
        }
        iVar4 = FUN_0cac0228(param_1,iVar6,iVar4);
        if (iVar4 != 0) {
          FUN_0c914ef4(iVar6);
          iVar6 = FUN_0caaf2b4(0x2cd0f060);
          if (iVar6 != 0) {
            FUN_0c1e805c(0x2cd0fdc4,0x2ce4755c,uVar1,iVar4);
          }
          goto LAB_0cac1636;
        }
        uVar2 = param_1[1];
        param_1[1] = uVar2 + 1;
      } while ((ushort)(uVar2 + 1) <= *param_1);
    }
    FUN_0c914ef4(iVar6);
    uVar3 = FUN_0caaf2b4(0x2cd0f060);
    if (3 < uVar3) {
      FUN_0c1e805c(0x2cd0fe0c,0x2ce4755c,uVar1,*param_1);
    }
    uVar7 = *(undefined4 *)(param_1 + 0xe);
    break;
  case 5:
    if (param_1[1] == 1) {
      iVar6 = FUN_0caaf2b4(0x2cd0f060);
      if (iVar6 != 0) {
        FUN_0c1e805c(0x2cd0fea0,0x2ce4755c,uVar1,(char)param_1[5]);
      }
LAB_0cac1750:
      *(undefined1 *)((int)param_1 + 0x13) = 0;
      return 1;
    }
    FUN_0c1e7488(*(undefined4 *)(param_1 + 0xe));
    uVar3 = FUN_0caaf2b4(0x2cd0f060);
    if (1 < uVar3) {
      FUN_0c1e805c(0x2cd0fee0,0x2ce4755c,uVar1,(char)param_1[5]);
    }
    uVar3 = FUN_0caaf2b4(0x2cd0f060);
    if (4 < uVar3) {
      FUN_0c1e8080(0x2cc2deb4,param_2,param_3);
    }
    uVar3 = FUN_0caaf2b4(0x2cd0f060);
    iVar6 = (int)(param_3 - 4) >> 1;
    if (3 < uVar3) {
      FUN_0c1e805c(0x2cd0ff20,0x2ce4755c,uVar1,iVar6,(param_1[6] - 2) * 0x8000 >> 0x10);
    }
    if (iVar6 < (int)((param_1[6] - 2) * 0x8000 >> 0x10)) {
      uVar2 = (ushort)iVar6;
    }
    else {
      uVar2 = (ushort)((int)(param_1[6] - 2) >> 1);
    }
    param_1[3] = uVar2;
    uVar3 = FUN_0caaf2b4(0x2cd0f060);
    if (3 < uVar3) {
      FUN_0c1e805c(0x2cd0ff50,0x2ce4755c,uVar1,param_1[3]);
    }
    uVar3 = FUN_0caaf2b4(0x2cd0f060);
    if (4 < uVar3) {
      FUN_0c1e8080(0x2cd0ff88,param_2 + 2,(param_1[3] & 0x7fff) << 1);
    }
    iVar6 = FUN_0c914ed4(param_1[6] + 2);
    if (iVar6 == 0) {
      iVar6 = FUN_0caaf2b4(0x2cd0f060);
      if (iVar6 != 0) {
        FUN_0c1e805c(0x2cd0f3a0,0x2ce4755c,uVar1,0x3a1);
      }
LAB_0cac17be:
      *(undefined1 *)((int)param_1 + 0x13) = 0;
      FUN_0c1e73e0(*(undefined4 *)(param_1 + 0xe),30000,param_1);
      uVar3 = FUN_0caaf2b4(0x2cd0f060);
      if (uVar3 < 4) {
        return 1;
      }
      FUN_0c1e805c(0x2cd0fe60,0x2ce4755c,uVar1,0x1e);
      return 1;
    }
    if (param_1[3] != 0) {
      uVar3 = 0;
      do {
        uVar5 = FUN_0caaf2b4(0x2cd0f060);
        if (3 < uVar5) {
          FUN_0c1e805c(0x2cd0ffac,0x2ce4755c,uVar1,param_1[3],uVar3,param_2[uVar3 + 2]);
        }
        uVar8 = FUN_0cac1370(iVar6,param_1,param_2[uVar3 + 2]);
        if ((int)uVar8 == 0) {
          FUN_0c914ef4(iVar6,(int)((ulonglong)uVar8 >> 0x20),0);
          iVar6 = FUN_0caaf2b4(0x2cd0f060);
          if (iVar6 != 0) {
            FUN_0c1e805c(0x2cd0fd8c,0x2ce4755c,uVar1);
          }
          goto LAB_0cac17be;
        }
        iVar4 = FUN_0cac0228(param_1,iVar6);
        uVar3 = uVar3 + 1;
        if (iVar4 != 0) {
          FUN_0c914ef4(iVar6);
          iVar6 = FUN_0caaf2b4(0x2cd0f060);
          if (iVar6 != 0) {
            FUN_0c1e805c(0x2cd0fdc4,0x2ce4755c,uVar1,iVar4);
          }
          goto LAB_0cac17be;
        }
      } while ((uVar3 & 0xffff) < (uint)param_1[3]);
    }
    FUN_0c914ef4(iVar6);
    uVar3 = FUN_0caaf2b4(0x2cd0f060);
    if (3 < uVar3) {
      FUN_0c1e805c(0x2cd0fff4,0x2ce4755c,uVar1);
    }
    uVar7 = *(undefined4 *)(param_1 + 0xe);
    param_1[3] = 0;
    break;
  default:
    goto LAB_0cac16f2;
  }
  FUN_0c1e73e0(uVar7,30000,param_1);
  uVar3 = FUN_0caaf2b4(0x2cd0f060);
  if (3 < uVar3) {
    FUN_0c1e805c(0x2cd0fe60,0x2ce4755c,uVar1,0x1e);
  }
LAB_0cac16f2:
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  return 0;
}


