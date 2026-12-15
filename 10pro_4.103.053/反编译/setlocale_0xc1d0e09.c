// setlocale @ 0xc1d0e09  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 setlocale(int param_1,char *param_2)

{
  char cVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcStack_20;
  char *pcStack_1c;
  
  if (param_2 == (char *)0x0) {
    *(undefined8 *)(param_1 + 0x360) = uRam0c1d1050;
    pcStack_20 = param_2;
    pcStack_1c = param_2;
    if (*(int *)(param_1 + 0x250) != -1) {
      uVar6 = func_0x0c1d1c2c(param_1,&pcStack_20);
      uVar7 = func_0x0c1d1ac4(param_1,&pcStack_1c);
      if ((int)(uVar6 | uVar7) < 0) {
        func_0x0ca4ef40(3,0,_DAT_0c1d1078,_DAT_0c1d1074);
      }
      else if ((((*(int *)(param_1 + 0x240) <= (int)pcStack_20) &&
                ((int)pcStack_20 <= *(int *)(param_1 + 0x244))) &&
               (*(int *)(param_1 + 0x248) <= (int)pcStack_1c)) &&
              ((int)pcStack_1c <= *(int *)(param_1 + 0x24c))) {
        *(int *)(param_1 + 0x374) = *(int *)(param_1 + 0x250);
        iVar5 = *(int *)(param_1 + 0x250) * 0x2c;
        iVar8 = param_1 + iVar5;
        iVar5 = iVar5 + 0x2d4 + param_1;
        uVar6 = (*(code *)**(undefined4 **)(iVar8 + 0x2d4))(iVar5);
        uVar7 = (**(code **)(*(int *)(iVar8 + 0x2d4) + 4))(iVar5,param_1 + 0x240);
        if (-1 < (int)(uVar6 | uVar7)) {
          return 0;
        }
        iVar5 = *(int *)(param_1 + 0x374);
        if (iVar5 != -1) {
          iVar8 = (**(code **)(*(int *)(param_1 + iVar5 * 0x2c + 0x2d4) + 8))
                            (param_1 + iVar5 * 0x2c + 0x2d4);
          if (iVar8 < 0) {
            func_0x0ca4ef40(3,0,_DAT_0c1d1070,_DAT_0c1d106c,
                            *(undefined4 *)(iVar5 * 0x2c + param_1 + 0x2dc));
          }
          *(undefined4 *)(param_1 + 0x374) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x378) = 0xffffffff;
          *(undefined1 *)(param_1 + 0x339) = 0;
        }
      }
    }
    uVar4 = _DAT_0c1d1064;
    uVar3 = _DAT_0c1d1060;
    if (0 < *(int *)(param_1 + 0xc0)) {
      iVar5 = 0;
      do {
        while (iVar8 = func_0x0c1d16a8(param_1,iVar5,0), -1 < iVar8) {
          iVar5 = iVar5 + 1;
          if (*(int *)(param_1 + 0xc0) <= iVar5) goto LAB_0c1d0fbc;
        }
        func_0x0ca4ef40(3,0,uVar3,uVar4,iVar5);
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_1 + 0xc0));
    }
LAB_0c1d0fbc:
    iVar5 = func_0x0c1cf7c0();
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = func_0x0c1d152c(param_1,0);
    if (iVar5 < 0) {
      func_0x0ca4ef40(3,0,_DAT_0c1d1068,_DAT_0c1d1064);
      return 0;
    }
    return 0;
  }
  cVar1 = *param_2;
  if (cVar1 == '\x02') {
    iVar5 = func_0x0c1d0358();
    if (iVar5 != 0) {
      *(undefined1 *)(param_1 + 0x2c2) = 3;
      goto LAB_0c1d0e2a;
    }
    uVar6 = *(uint *)(param_1 + 0x360);
    uVar7 = uVar6 + 1;
    lVar2 = (ulonglong)*(uint *)(param_1 + 0xe4) * (ulonglong)uVar7;
    *(uint *)(param_1 + 0x360) = uVar7;
    iVar5 = *(int *)(param_1 + 0x364) + (uint)(0xfffffffe < uVar6);
    uVar6 = *(uint *)(param_1 + 0xe4) * iVar5 + (int)((ulonglong)lVar2 >> 0x20);
    *(int *)(param_1 + 0x364) = iVar5;
    if (uVar6 == 0 && (*(uint *)(param_1 + 0x114) <= (uint)lVar2) <= uVar6) goto LAB_0c1d0eaa;
    if (*(char *)(param_1 + 0x2c3) != '\0') {
      *(undefined1 *)(param_1 + 0x2c2) = 1;
      goto LAB_0c1d0e2a;
    }
  }
  else {
    if (cVar1 == '\x03') {
      *(undefined1 *)(param_1 + 0x2c2) = 2;
      goto LAB_0c1d0e2a;
    }
    if (cVar1 != '\x01') {
LAB_0c1d0eaa:
      if (*(char *)(param_1 + 0x2c2) == '\x04') {
        return 0;
      }
      goto LAB_0c1d0e2a;
    }
  }
  *(undefined1 *)(param_1 + 0x2c2) = 0;
LAB_0c1d0e2a:
  if (*(int *)(param_1 + 0x374) != -1) {
    iVar5 = *(int *)(param_1 + 0x374) * 0x2c;
    iVar8 = param_1 + iVar5;
    iVar5 = (**(code **)(*(int *)(iVar8 + 0x2d4) + 8))(iVar5 + 0x2d4 + param_1);
    if (iVar5 < 0) {
      func_0x0ca4ef40(3,0,_DAT_0c1d1070,_DAT_0c1d106c,*(undefined4 *)(iVar8 + 0x2dc));
    }
    *(undefined4 *)(param_1 + 0x374) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x378) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x339) = 0;
  }
  iVar5 = func_0x0c1cf7c0();
  if ((iVar5 != 0) && (iVar5 = func_0x0c1d152c(param_1,1), iVar5 < 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c1d105c,_DAT_0c1d1058);
  }
  return 0;
}


