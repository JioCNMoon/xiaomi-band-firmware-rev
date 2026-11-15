// TAI_open @ 0xc06421c  (thumb)

int * TAI_open(uint *param_1,int param_2,int *param_3,int *param_4)

{
  longlong lVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  uint uStack_30;
  
  if (param_3 == (int *)0x0) {
    iVar10 = 0;
  }
  else {
    iVar10 = *param_3;
  }
  uVar5 = *param_1;
  uVar3 = param_1[1];
  do {
    iVar10 = iVar10 + -1;
    if (iVar10 < 0) {
      iVar10 = 0;
      uStack_30 = 0x3c;
      iVar7 = 0;
      goto LAB_0c064288;
    }
    uVar6 = param_3[iVar10 * 4 + 0x42c];
    iVar4 = param_3[iVar10 * 4 + 0x42d];
  } while ((int)((uVar3 - iVar4) - (uint)(uVar5 < uVar6)) < 0 !=
           (SBORROW4(uVar3,iVar4) != SBORROW4(uVar3 - iVar4,(uint)(uVar5 < uVar6))));
  iVar7 = param_3[iVar10 * 4 + 0x42e];
  if (((iVar10 == 0) && (0 < iVar7)) || (param_3[iVar10 * 4 + 0x42a] < iVar7)) {
    uStack_30 = uVar5 - uVar6;
    iVar10 = (uVar3 - iVar4) - (uint)(uVar5 < uVar6);
  }
  else {
    iVar10 = 0;
    uStack_30 = 0x3c;
  }
LAB_0c064288:
  iVar4 = 0x15180;
  func_0x0c486984(uVar5,uVar3,0x15180,0);
  uVar5 = iVar4 + (param_2 % 0x15180 - iVar7 % 0x15180) + 0x3f480;
  iVar4 = param_2 / 0x15180 + iVar7 / -0x15180 + uVar5 / 0x15180;
  uVar5 = uVar5 % 0x15180;
  iVar7 = 0x23ab1;
  uVar12 = func_0x0c486984();
  iVar11 = iVar4 + -3 + iVar7;
  uVar8 = iVar11 / 0x23ab1 + 1 + (iVar11 % 0x23ab1 >> 0x1f);
  lVar1 = (ulonglong)(uVar8 + (uint)uVar12) * 400;
  uVar9 = (uint)lVar1;
  uVar6 = (uint)(iVar7 + iVar4 + 0x4755f) % 0x23ab1;
  uVar3 = uVar9 + 0x622;
  iVar7 = ((int)((ulonglong)uVar12 >> 0x20) +
          ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,(uint)uVar12)) * 400 +
          (int)((ulonglong)lVar1 >> 0x20) + (uint)(0xfffff9dd < uVar9);
  while( true ) {
    if ((uVar3 & 3) == 0) {
      iVar4 = 100;
      iVar11 = 0;
      func_0x0c486984(uVar3,iVar7);
      if (iVar11 == 0 && iVar4 == 0) {
        iVar4 = 400;
        iVar11 = 0;
        func_0x0c486984(uVar3,iVar7);
        if (iVar11 == 0 && iVar4 == 0) {
          iVar4 = 1;
        }
        else {
          iVar4 = 0;
        }
      }
      else {
        iVar4 = 1;
      }
    }
    else {
      iVar4 = 0;
    }
    if ((int)uVar6 < *(int *)(iVar4 * 4 + 0x2c5e5504)) break;
    uVar8 = (int)uVar6 / 0x16e;
    if (uVar8 == 0) {
      uVar8 = 1;
    }
    uVar9 = uVar8 + uVar3;
    iVar11 = iVar7 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar3);
    iVar4 = FUN_0c063e58(uVar9 - 1,iVar11 - (uint)(uVar9 == 0));
    iVar7 = FUN_0c063e58(uVar3 - 1,iVar7 - (uint)(uVar3 == 0));
    uVar6 = (uVar8 * -0x16d + uVar6) - (iVar4 - iVar7);
    uVar3 = uVar9;
    iVar7 = iVar11;
  }
  if (iVar7 + (uint)(0x8000076b < uVar3) == 0) {
    param_4[5] = uVar3 - 0x76c;
    param_4[7] = uVar6;
    iVar4 = FUN_0c063e58(uVar3 - 1,iVar7 - (uint)(uVar3 == 0));
    iVar4 = (int)(iVar4 + (uVar6 - 0x1cb) + (int)(uVar3 - 0x76c) % 7) % 7;
    if (iVar4 < 0) {
      iVar4 = iVar4 + 7;
    }
    param_4[2] = uVar5 / 0xe10;
    uVar5 = uVar5 % 0xe10;
    uVar8 = uVar5 % 0x3c;
    param_4[1] = uVar5 / 0x3c;
    param_4[6] = iVar4;
    *param_4 = uVar8 + ((int)(uint)(uVar8 < uStack_30) <= -iVar10);
    if ((uVar3 & 3) == 0) {
      iVar10 = 100;
      iVar4 = 0;
      func_0x0c486984(uVar3,iVar7);
      if (iVar4 == 0 && iVar10 == 0) {
        iVar10 = 400;
        iVar4 = 0;
        func_0x0c486984(uVar3,iVar7);
        if (iVar4 == 0 && iVar10 == 0) {
          iVar10 = 1;
        }
        else {
          iVar10 = 0;
        }
      }
      else {
        iVar10 = 1;
      }
    }
    else {
      iVar10 = 0;
    }
    iVar7 = 0;
    while( true ) {
      param_4[4] = iVar7;
      iVar4 = *(int *)(iVar7 * 4 + 0x2c5e5408 + iVar10 * 0x30);
      if ((int)uVar6 < iVar4) break;
      uVar6 = uVar6 - iVar4;
      iVar7 = iVar7 + 1;
    }
    param_4[8] = 0;
    param_4[3] = uVar6 + 1;
    param_4[9] = param_2;
  }
  else {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    param_4 = (int *)0x0;
    *puVar2 = 0x4b;
  }
  return param_4;
}


