// flush_cb @ 0xc37f498  (thumb)

void flush_cb(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uStack_60;
  undefined1 auStack_54 [16];
  undefined1 auStack_44 [2];
  undefined1 uStack_42;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (*(char *)(param_1 + 0x240) == '\0') {
    *(undefined1 *)(param_1 + 0x240) = 1;
  }
  else if (*(char *)(param_1 + 0x240) == '\x02') {
    if (*(int *)(param_1 + 0x25c) != 0) {
      return;
    }
    uVar7 = *(undefined4 *)(param_1 + 0x14);
    uVar3 = func_0x0c1debd8(uVar7);
    *(undefined4 *)(param_1 + 0x25c) = uVar3;
    uVar3 = func_0x0c1debd8(uVar7);
    *(undefined4 *)(param_1 + 0x260) = uVar3;
    func_0x0c1c971c(*(undefined4 *)(param_1 + 0x25c),1);
    func_0x0c1c971c(*(undefined4 *)(param_1 + 0x260),1);
    func_0x0c1c1158(*(undefined4 *)(param_1 + 0x25c),&UNK_0c402875,0,param_1);
    func_0x0c1c1158(*(undefined4 *)(param_1 + 0x260),&UNK_0c402875,0,param_1);
    func_0x0c1e5036(*(undefined4 *)(param_1 + 0x25c),uRam200d5b44,0);
    func_0x0c1e5036(*(undefined4 *)(param_1 + 0x260),uRam200d5b40,0);
    func_0x0c1c2f4a(*(undefined4 *)(param_1 + 0x25c),0,0);
    func_0x0c1c2faa(*(undefined4 *)(param_1 + 0x25c),0,0);
    activitymanager_kill_bg_apps(*(undefined4 *)(param_1 + 0x25c),0,0);
    func_0x0c1c2f4a(*(undefined4 *)(param_1 + 0x260),0,0);
    func_0x0c1c2faa(*(undefined4 *)(param_1 + 0x260),0,0);
    activitymanager_kill_bg_apps(*(undefined4 *)(param_1 + 0x260),0,0);
    if ((int)((uint)*(byte *)(param_1 + 0x244) << 0x1f) < 0) {
      if (*(int *)(param_1 + 0x248) == 0) {
LAB_0c37f63a:
        uStack_60 = func_0x0c06b470(0);
        func_0x0c0712d4(&uStack_60,auStack_44);
        func_0x0c068350(auStack_54,6,0x2c6bc2c8,uStack_3c,uStack_40);
        func_0x0c0783be(param_1 + 0x244,auStack_54);
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x244) << 0x1f)) goto LAB_0c37f674;
      }
      iVar6 = *(int *)(param_1 + 0x24c);
      if (iVar6 != 0) goto LAB_0c37f678;
LAB_0c37f60c:
      bVar2 = 0;
      bVar1 = 0;
    }
    else {
      if (*(byte *)(param_1 + 0x244) >> 1 == 0) goto LAB_0c37f63a;
LAB_0c37f674:
      iVar6 = param_1 + 0x245;
LAB_0c37f678:
      iVar5 = 0;
      do {
        if (iVar5 == 2) {
          if (*(char *)(iVar6 + 2) != ':') goto LAB_0c37f60c;
        }
        else if (9 < *(byte *)(iVar6 + iVar5) - 0x30) goto LAB_0c37f60c;
        iVar5 = iVar5 + 1;
      } while (iVar5 != 5);
      func_0x0c0675c0(auStack_44,iVar6,2);
      uStack_42 = 0;
      bVar1 = func_0x0c065b16(auStack_44);
      if (0x17 < bVar1) goto LAB_0c37f60c;
      func_0x0c0675c0(auStack_44,iVar6 + 3,2);
      uStack_42 = 0;
      bVar2 = func_0x0c065b16(auStack_44);
      if (0x3b < bVar2) goto LAB_0c37f60c;
    }
    func_0x0c1e5260(*(undefined4 *)(param_1 + 0x25c),bVar1,0);
    func_0x0c1e5260(*(undefined4 *)(param_1 + 0x260),bVar2,0);
    goto LAB_0c37f628;
  }
  if (*(int *)(param_1 + 0x25c) != 0) {
    return;
  }
  uVar3 = func_0x0c1debd8(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x25c) = uVar3;
  func_0x0c1c1158(uVar3,&UNK_0c402875,0,param_1);
  func_0x0c1c2f4a(*(undefined4 *)(param_1 + 0x25c),0,0);
  func_0x0c1c2faa(*(undefined4 *)(param_1 + 0x25c),0,0);
  activitymanager_kill_bg_apps(*(undefined4 *)(param_1 + 0x25c),0,0);
  func_0x0c1c971c(*(undefined4 *)(param_1 + 0x25c),1);
  if ((int)((uint)*(byte *)(param_1 + 0x250) << 0x1f) < 0) {
    uVar4 = *(uint *)(param_1 + 0x254);
  }
  else {
    uVar4 = (uint)(*(byte *)(param_1 + 0x250) >> 1);
  }
  if (uVar4 == 0) {
    func_0x0c0783be(param_1 + 0x250,0x2c742869);
  }
  FUN_0c37d390(param_1);
  if ((int)((uint)*(byte *)(param_1 + 0x244) << 0x1f) < 0) {
    uVar4 = *(uint *)(param_1 + 0x248);
  }
  else {
    uVar4 = (uint)(*(byte *)(param_1 + 0x244) >> 1);
  }
  if (uVar4 == 0) {
    func_0x0c0783be(param_1 + 0x244,0x2c6797c4);
  }
  if (*(char *)(param_1 + 0x240) == '\x01') {
    FUN_0c37f454(param_1);
  }
LAB_0c37f628:
  FUN_0c37d4a6(param_1);
  return;
}


