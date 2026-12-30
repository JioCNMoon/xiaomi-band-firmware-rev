// FUN_0c636b80 @ 0xc636b80  (thumb)

undefined4 FUN_0c636b80(int param_1,char *param_2)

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
    *(undefined8 *)(param_1 + 0x3a8) = 0;
    pcStack_20 = param_2;
    pcStack_1c = param_2;
    if (*(int *)(param_1 + 0x248) != -1) {
      uVar4 = FUN_0c6379e4(param_1,&pcStack_20);
      uVar5 = FUN_0c637894(param_1,&pcStack_1c);
      if ((int)(uVar4 | uVar5) < 0) {
        FUN_0c130d20(3,0x2cc0bdf4,0x2cd48cac);
      }
      else if ((((*(int *)(param_1 + 0x238) <= (int)pcStack_20) &&
                ((int)pcStack_20 <= *(int *)(param_1 + 0x23c))) &&
               (*(int *)(param_1 + 0x240) <= (int)pcStack_1c)) &&
              ((int)pcStack_1c <= *(int *)(param_1 + 0x244))) {
        *(int *)(param_1 + 0x3bc) = *(int *)(param_1 + 0x248);
        iVar2 = *(int *)(param_1 + 0x248) * 0x2c;
        iVar6 = param_1 + iVar2;
        iVar2 = iVar2 + 0x318 + param_1;
        uVar4 = (*(code *)**(undefined4 **)(iVar6 + 0x318))(iVar2);
        uVar5 = (**(code **)(*(int *)(iVar6 + 0x318) + 4))(iVar2,param_1 + 0x238);
        if (-1 < (int)(uVar4 | uVar5)) {
          return 0;
        }
        iVar2 = *(int *)(param_1 + 0x3bc);
        if (iVar2 != -1) {
          iVar6 = (**(code **)(*(int *)(param_1 + iVar2 * 0x2c + 0x318) + 8))
                            (param_1 + iVar2 * 0x2c + 0x318);
          if (iVar6 < 0) {
            FUN_0c130d20(3,0x2cc0ba18,0x2cd48c90,*(undefined4 *)(iVar2 * 0x2c + param_1 + 800));
          }
          *(undefined4 *)(param_1 + 0x3bc) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x3c0) = 0xffffffff;
          *(undefined1 *)(param_1 + 0x37d) = 0;
        }
      }
    }
    if (0 < *(int *)(param_1 + 0xc0)) {
      iVar2 = 0;
      do {
        while (iVar6 = FUN_0c637364(param_1,iVar2,0), -1 < iVar6) {
          iVar2 = iVar2 + 1;
          if (*(int *)(param_1 + 0xc0) <= iVar2) goto LAB_0c636d32;
        }
        FUN_0c130d20(3,0x2cc0b90c,0x2cd48cc0,iVar2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0xc0));
    }
LAB_0c636d32:
    iVar2 = FUN_0c635668();
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_0c637204(param_1,0);
    if (-1 < iVar2) {
      return 0;
    }
    FUN_0c130d20(3,0x2cc0b938,0x2cd48cc0);
    return 0;
  }
  cVar3 = *param_2;
  if (cVar3 == '\x02') {
    iVar2 = FUN_0c6361b4();
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x306) = 3;
      goto LAB_0c636ba2;
    }
    uVar4 = *(uint *)(param_1 + 0x3a8);
    uVar5 = uVar4 + 1;
    lVar1 = (ulonglong)*(uint *)(param_1 + 0xe4) * (ulonglong)uVar5;
    *(uint *)(param_1 + 0x3a8) = uVar5;
    iVar2 = *(int *)(param_1 + 0x3ac) + (uint)(0xfffffffe < uVar4);
    uVar4 = *(uint *)(param_1 + 0xe4) * iVar2 + (int)((ulonglong)lVar1 >> 0x20);
    *(int *)(param_1 + 0x3ac) = iVar2;
    if (uVar4 == 0 && (*(uint *)(param_1 + 0x10c) <= (uint)lVar1) <= uVar4) goto LAB_0c636c22;
    cVar3 = *(char *)(param_1 + 0x307);
    if (cVar3 != '\0') {
      *(undefined1 *)(param_1 + 0x306) = 1;
      goto LAB_0c636ba2;
    }
  }
  else {
    if (cVar3 == '\x03') {
      *(undefined1 *)(param_1 + 0x306) = 2;
      goto LAB_0c636ba2;
    }
    if (cVar3 != '\x01') {
LAB_0c636c22:
      if (*(char *)(param_1 + 0x306) == '\x04') {
        return 0;
      }
      goto LAB_0c636ba2;
    }
    cVar3 = '\0';
  }
  *(char *)(param_1 + 0x306) = cVar3;
LAB_0c636ba2:
  if (*(int *)(param_1 + 0x3bc) != -1) {
    iVar2 = *(int *)(param_1 + 0x3bc) * 0x2c;
    iVar6 = param_1 + iVar2;
    iVar2 = (**(code **)(*(int *)(iVar6 + 0x318) + 8))(iVar2 + 0x318 + param_1);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cc0ba18,0x2cd48c90,*(undefined4 *)(iVar6 + 800));
    }
    *(undefined4 *)(param_1 + 0x3bc) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3c0) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x37d) = 0;
  }
  iVar2 = FUN_0c635668();
  if ((iVar2 != 0) && (iVar2 = FUN_0c637204(param_1,1), iVar2 < 0)) {
    FUN_0c130d20(3,0x2cc0b960,0x2cd48c64);
  }
  return 0;
}


