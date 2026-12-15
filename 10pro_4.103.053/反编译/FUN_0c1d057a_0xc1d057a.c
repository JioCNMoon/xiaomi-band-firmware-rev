// FUN_0c1d057a @ 0xc1d057a  (thumb)

undefined4 FUN_0c1d057a(int param_1,char *param_2,int param_3)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iStack_20;
  int aiStack_1c [2];
  
  iStack_20 = param_3;
  iVar3 = FUN_0c1d1e4c(param_1,&iStack_20);
  if (((iVar3 == 0) && (*(int *)(param_1 + 900) < iStack_20)) &&
     (iVar3 = FUN_0c1d1e4c(param_1,aiStack_1c,1), -1 < iVar3)) {
    if (0 < *(int *)(param_1 + 0x23c)) {
      iVar3 = 0;
      iVar6 = param_1;
      do {
        if ((1 << (*(uint *)(param_1 + 0x37c) & 0xff) & *(uint *)(iVar6 + 0x154)) != 0) {
          if ((*(int *)(param_1 + 900) < *(int *)(iVar6 + 0x158)) &&
             (*(int *)(iVar6 + 0x158) == aiStack_1c[0])) {
            iVar6 = FUN_0c1d18b0(param_1,0,*(undefined4 *)(param_1 + iVar3 * 0x18 + 0x160));
            if (iVar6 < 0) {
              FUN_0ca4ef40(3,0,0x2cbc7218,0x2cd777d8,*(undefined4 *)(iVar3 * 0x18 + param_1 + 0x160)
                          );
              goto LAB_0c1d0598;
            }
            FUN_0c1d1e8c(param_1);
            break;
          }
        }
        iVar3 = iVar3 + 1;
        iVar6 = iVar6 + 0x18;
      } while (*(int *)(param_1 + 0x23c) != iVar3);
    }
    *(int *)(param_1 + 900) = aiStack_1c[0];
  }
LAB_0c1d0598:
  if (param_2 == (char *)0x0) {
    iVar3 = FUN_0c1cf7c0();
    if ((iVar3 != 0) && (iVar3 = FUN_0c1d152c(param_1,0), iVar3 < 0)) {
      FUN_0ca4ef40(3,0,0x2cbc716c,0x2cd777f4);
    }
    *(undefined4 *)(param_1 + 0x358) = 0;
    *(undefined4 *)(param_1 + 0x35c) = 0;
  }
  else {
    cVar1 = *param_2;
    if (cVar1 == '\x02') {
      uVar4 = *(uint *)(param_1 + 0x358);
      uVar5 = uVar4 + 1;
      lVar2 = (ulonglong)*(uint *)(param_1 + 0xe4) * (ulonglong)uVar5;
      *(uint *)(param_1 + 0x358) = uVar5;
      iVar3 = *(int *)(param_1 + 0x35c) + (uint)(0xfffffffe < uVar4);
      uVar4 = *(uint *)(param_1 + 0xe4) * iVar3 + (int)((ulonglong)lVar2 >> 0x20);
      *(int *)(param_1 + 0x35c) = iVar3;
      if (uVar4 != 0 || uVar4 < (*(uint *)(param_1 + 0x110) <= (uint)lVar2)) {
        *(undefined1 *)(param_1 + 0x2c2) = *(undefined1 *)(param_1 + 0x2c3);
        iVar3 = FUN_0c1cf7c0();
        if ((iVar3 != 0) && (iVar3 = FUN_0c1d152c(param_1,1), iVar3 < 0)) {
          FUN_0ca4ef40(3,0,0x2cbc7194,0x2cd777f4);
        }
      }
    }
    else if (cVar1 == '\x03') {
      *(undefined1 *)(param_1 + 0x2c2) = 2;
    }
    else if (cVar1 == '\x01') {
      iVar3 = FUN_0c1cf7c0();
      if ((iVar3 != 0) && (iVar3 = FUN_0c1d152c(param_1,1), iVar3 < 0)) {
        FUN_0ca4ef40(3,0,0x2cbc7194,0x2cd777f4);
      }
      *(undefined1 *)(param_1 + 0x2c2) = 0;
      return 0;
    }
  }
  return 0;
}


