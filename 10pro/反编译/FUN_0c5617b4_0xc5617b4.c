// FUN_0c5617b4 @ 0xc5617b4  (thumb)

void FUN_0c5617b4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = FUN_0c55d2bc();
  if (iVar1 == 0) goto LAB_0c561838;
  if (param_3 == 0) {
    cVar6 = *(char *)(iVar1 + 0x20);
    iVar7 = iVar1 + 4;
    if (cVar6 == '\0') goto LAB_0c5617d6;
LAB_0c5617ea:
    cVar4 = *(char *)(iVar7 + 0x1d);
    if (cVar4 == '\0') {
      if (cVar6 != '\x01') {
        if (cVar6 != '\x02') {
          if (cVar6 != '\x03') {
            return;
          }
          uVar5 = *(undefined4 *)(iVar7 + 0x18);
          uVar3 = 0x2cbd7970;
          uVar2 = 0x2cbd7988;
          goto LAB_0c561826;
        }
        goto LAB_0c56184c;
      }
      cVar6 = *(char *)(iVar7 + 0x1e);
      uVar5 = *(undefined4 *)(iVar7 + 0x18);
      if (cVar6 == '\0') {
        uVar3 = 0x2cbd793c;
        uVar2 = 0x2cbd7958;
      }
      else {
        uVar3 = 0x2cbd7938;
        uVar2 = 0x2cbd7954;
      }
      goto LAB_0c561826;
    }
  }
  else {
    cVar6 = *(char *)(iVar1 + 0x40);
    iVar7 = iVar1 + 0x24;
    if (cVar6 != '\0') goto LAB_0c5617ea;
LAB_0c5617d6:
    if (*(char *)(iVar1 + 2) == '\0') goto LAB_0c561838;
    cVar4 = *(char *)(iVar7 + 0x1d);
    if (cVar4 == '\0') {
      return;
    }
  }
  if (cVar4 != '\x01') {
    return;
  }
  if ((uint)((param_2 + 0x2d) * 0x15180 + *(int *)(iVar1 + 0x4c)) < *(uint *)(iVar1 + 0x48)) {
LAB_0c561838:
    uVar5 = FUN_0c125c38(0x2cbd7924);
    func_0x0c4c9490(param_1,uVar5);
    return;
  }
  if (cVar6 == '\x01') {
    uVar5 = *(undefined4 *)(iVar7 + 0x18);
    uVar3 = 0x2cbd79a0;
    uVar2 = 0x2cbd79bc;
  }
  else {
    if (cVar6 == '\x02') {
LAB_0c56184c:
      uVar5 = FUN_0c125c38(0x2cbd7474);
      func_0x0c4c9490(param_1,uVar5);
      return;
    }
    if (cVar6 != '\x03') {
      return;
    }
    uVar5 = *(undefined4 *)(iVar7 + 0x18);
    uVar3 = 0x2cbd79d8;
    uVar2 = 0x2cbd79f0;
  }
LAB_0c561826:
  uVar5 = FUN_0c125c54(uVar2,uVar3,uVar5,cVar6,param_4);
  func_0x0c4c8d60(param_1,uVar5,*(undefined4 *)(iVar7 + 0x18));
  return;
}


