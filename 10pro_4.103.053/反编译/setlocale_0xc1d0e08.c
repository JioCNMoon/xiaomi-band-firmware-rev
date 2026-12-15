// setlocale @ 0xc1d0e08  (thumb)

undefined4 setlocale(int param_1,char *param_2)

{
  longlong lVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcStack_20;
  char *pcStack_1c;
  
  if (param_2 == (char *)0x0) {
    *(undefined8 *)(param_1 + 0x360) = 0;
    pcStack_20 = param_2;
    pcStack_1c = param_2;
    if (*(int *)(param_1 + 0x250) != -1) {
      uVar4 = FUN_0c1d1c2c(param_1,&pcStack_20);
      uVar5 = FUN_0c1d1ac4(param_1,&pcStack_1c);
      if ((int)(uVar4 | uVar5) < 0) {
        FUN_0ca4ef40(3,0,0x2cbc7638,0x2cd77850);
      }
      else if ((((*(int *)(param_1 + 0x240) <= (int)pcStack_20) &&
                ((int)pcStack_20 <= *(int *)(param_1 + 0x244))) &&
               (*(int *)(param_1 + 0x248) <= (int)pcStack_1c)) &&
              ((int)pcStack_1c <= *(int *)(param_1 + 0x24c))) {
        *(int *)(param_1 + 0x374) = *(int *)(param_1 + 0x250);
        iVar2 = *(int *)(param_1 + 0x250) * 0x2c;
        iVar6 = param_1 + iVar2;
        iVar2 = iVar2 + 0x2d4 + param_1;
        uVar4 = (*(code *)**(undefined4 **)(iVar6 + 0x2d4))(iVar2);
        uVar5 = (**(code **)(*(int *)(iVar6 + 0x2d4) + 4))(iVar2,param_1 + 0x240);
        if (-1 < (int)(uVar4 | uVar5)) {
          return 0;
        }
        iVar2 = *(int *)(param_1 + 0x374);
        if (iVar2 != -1) {
          iVar6 = (**(code **)(*(int *)(param_1 + iVar2 * 0x2c + 0x2d4) + 8))
                            (param_1 + iVar2 * 0x2c + 0x2d4);
          if (iVar6 < 0) {
            FUN_0ca4ef40(3,0,0x2cbc7428,0x2cd77834,*(undefined4 *)(iVar2 * 0x2c + param_1 + 0x2dc));
          }
          *(undefined4 *)(param_1 + 0x374) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x378) = 0xffffffff;
          *(undefined1 *)(param_1 + 0x339) = 0;
        }
      }
    }
    if (0 < *(int *)(param_1 + 0xc0)) {
      iVar2 = 0;
      do {
        while (iVar6 = FUN_0c1d16a8(param_1,iVar2,0), -1 < iVar6) {
          iVar2 = iVar2 + 1;
          if (*(int *)(param_1 + 0xc0) <= iVar2) goto LAB_0c1d0fbc;
        }
        FUN_0ca4ef40(3,0,0x2cbc7140,0x2cd77864,iVar2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0xc0));
    }
LAB_0c1d0fbc:
    iVar2 = FUN_0c1cf7c0();
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_0c1d152c(param_1,0);
    if (-1 < iVar2) {
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cbc716c,0x2cd77864);
    return 0;
  }
  cVar3 = *param_2;
  if (cVar3 == '\x02') {
    iVar2 = FUN_0c1d0358();
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x2c2) = 3;
      goto LAB_0c1d0e2a;
    }
    uVar4 = *(uint *)(param_1 + 0x360);
    uVar5 = uVar4 + 1;
    lVar1 = (ulonglong)*(uint *)(param_1 + 0xe4) * (ulonglong)uVar5;
    *(uint *)(param_1 + 0x360) = uVar5;
    iVar2 = *(int *)(param_1 + 0x364) + (uint)(0xfffffffe < uVar4);
    uVar4 = *(uint *)(param_1 + 0xe4) * iVar2 + (int)((ulonglong)lVar1 >> 0x20);
    *(int *)(param_1 + 0x364) = iVar2;
    if (uVar4 == 0 && (*(uint *)(param_1 + 0x114) <= (uint)lVar1) <= uVar4) goto LAB_0c1d0eaa;
    cVar3 = *(char *)(param_1 + 0x2c3);
    if (cVar3 != '\0') {
      *(undefined1 *)(param_1 + 0x2c2) = 1;
      goto LAB_0c1d0e2a;
    }
  }
  else {
    if (cVar3 == '\x03') {
      *(undefined1 *)(param_1 + 0x2c2) = 2;
      goto LAB_0c1d0e2a;
    }
    if (cVar3 != '\x01') {
LAB_0c1d0eaa:
      if (*(char *)(param_1 + 0x2c2) == '\x04') {
        return 0;
      }
      goto LAB_0c1d0e2a;
    }
    cVar3 = '\0';
  }
  *(char *)(param_1 + 0x2c2) = cVar3;
LAB_0c1d0e2a:
  if (*(int *)(param_1 + 0x374) != -1) {
    iVar2 = *(int *)(param_1 + 0x374) * 0x2c;
    iVar6 = param_1 + iVar2;
    iVar2 = (**(code **)(*(int *)(iVar6 + 0x2d4) + 8))(iVar2 + 0x2d4 + param_1);
    if (iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cbc7428,0x2cd77834,*(undefined4 *)(iVar6 + 0x2dc));
    }
    *(undefined4 *)(param_1 + 0x374) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x378) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x339) = 0;
  }
  iVar2 = FUN_0c1cf7c0();
  if ((iVar2 != 0) && (iVar2 = FUN_0c1d152c(param_1,1), iVar2 < 0)) {
    FUN_0ca4ef40(3,0,0x2cbc7194,0x2cd77808);
  }
  return 0;
}


