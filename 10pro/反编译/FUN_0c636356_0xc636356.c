// FUN_0c636356 @ 0xc636356  (thumb)

undefined4 FUN_0c636356(int param_1,char *param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iStack_20;
  int aiStack_1c [2];
  
  iStack_20 = param_3;
  iVar2 = system_init_language(param_1,&iStack_20);
  if (((iVar2 == 0) && (*(int *)(param_1 + 0x3cc) < iStack_20)) &&
     (iVar2 = system_init_language(param_1,aiStack_1c,1), -1 < iVar2)) {
    if (0 < *(int *)(param_1 + 0x234)) {
      iVar2 = 0;
      iVar6 = param_1;
      do {
        if ((((1 << (*(uint *)(param_1 + 0x3c4) & 0xff) & *(uint *)(iVar6 + 0x14c)) != 0) &&
            (*(int *)(param_1 + 0x3cc) < *(int *)(iVar6 + 0x150))) &&
           (*(int *)(iVar6 + 0x150) == aiStack_1c[0])) {
          iVar6 = FUN_0c63763c(param_1,0,*(undefined4 *)(param_1 + iVar2 * 0x18 + 0x158));
          if (iVar6 < 0) {
            FUN_0c130d20(3,0x2cc0b9e4,0x2cd48c34,*(undefined4 *)(iVar2 * 0x18 + param_1 + 0x158));
            goto LAB_0c636374;
          }
          set_language(param_1);
          break;
        }
        iVar2 = iVar2 + 1;
        iVar6 = iVar6 + 0x18;
      } while (*(int *)(param_1 + 0x234) != iVar2);
    }
    *(int *)(param_1 + 0x3cc) = aiStack_1c[0];
  }
LAB_0c636374:
  if (param_2 == (char *)0x0) {
    iVar2 = FUN_0c635668();
    if ((iVar2 != 0) && (iVar2 = FUN_0c637204(param_1,0), iVar2 < 0)) {
      FUN_0c130d20(3,0x2cc0b938,0x2cd48c50);
    }
    *(undefined4 *)(param_1 + 0x3a0) = 0;
    *(undefined4 *)(param_1 + 0x3a4) = 0;
    return 0;
  }
  cVar3 = *param_2;
  if (cVar3 != '\x02') {
    if (cVar3 == '\x03') {
      *(undefined1 *)(param_1 + 0x306) = 2;
      return 0;
    }
    if (cVar3 != '\x01') {
      return 0;
    }
    iVar2 = FUN_0c635668();
    if ((iVar2 != 0) && (iVar2 = FUN_0c637204(param_1,1), iVar2 < 0)) {
      FUN_0c130d20(3,0x2cc0b960,0x2cd48c50);
    }
    *(undefined1 *)(param_1 + 0x306) = 0;
    return 0;
  }
  uVar4 = *(uint *)(param_1 + 0x3a0);
  uVar5 = uVar4 + 1;
  lVar1 = (ulonglong)*(uint *)(param_1 + 0xe4) * (ulonglong)uVar5;
  *(uint *)(param_1 + 0x3a0) = uVar5;
  iVar2 = *(int *)(param_1 + 0x3a4) + (uint)(0xfffffffe < uVar4);
  uVar4 = *(uint *)(param_1 + 0xe4) * iVar2 + (int)((ulonglong)lVar1 >> 0x20);
  *(int *)(param_1 + 0x3a4) = iVar2;
  if (uVar4 == 0 && (*(uint *)(param_1 + 0x108) <= (uint)lVar1) <= uVar4) {
    return 0;
  }
  cVar3 = *(char *)(param_1 + 0x307);
  if (cVar3 == '\0') goto LAB_0c6363e0;
  if (*(int *)(param_1 + 0x3bc) == -1) {
LAB_0c6364fc:
    FUN_0c130d20(3,0x2cc0ba60,0x2cd48c50);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x3bc) * 0x2c;
    iVar7 = param_1 + iVar2;
    iVar6 = param_1 + iVar2 + 0x318;
    iVar2 = (**(code **)(*(int *)(iVar7 + 0x318) + 8))(iVar6);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cc0ba18,0x2cd48c18,*(undefined4 *)(iVar7 + 800));
      goto LAB_0c6364fc;
    }
    iVar2 = (*(code *)**(undefined4 **)(iVar7 + 0x318))(iVar6);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cc0ba3c,0x2cd48c18,*(undefined4 *)(iVar7 + 800));
      goto LAB_0c6364fc;
    }
  }
  cVar3 = '\x01';
LAB_0c6363e0:
  *(char *)(param_1 + 0x306) = cVar3;
  iVar2 = FUN_0c635668();
  if ((iVar2 != 0) && (iVar2 = FUN_0c637204(param_1,1), iVar2 < 0)) {
    FUN_0c130d20(3,0x2cc0b960,0x2cd48c50);
  }
  return 0;
}


