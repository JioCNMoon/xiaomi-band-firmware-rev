// system_file_onCreate @ 0xc3becf0  (FUN_0c3a2658)

void system_file_onCreate(int *param_1,int param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  cVar1 = *(char *)(param_2 + 10);
  if (cVar1 == '\x03') {
    param_1[0x36] = 0;
    param_1[0x37] = 0;
    iStack_24 = 0;
    iStack_20 = 0;
    iStack_28 = 0;
    uStack_1c = 0;
    func_0x0c141fe0(0,&iStack_28);
    param_1[0x3e] = iStack_28;
    param_1[0x3f] = iStack_24;
    param_1[0x41] = 1;
    sVar2 = *(short *)(param_2 + 8);
    *(short *)((int)param_1 + 0x13e) = sVar2;
    if (sVar2 != 10) {
      return;
    }
    *(undefined1 *)(param_1 + 0x49) = 1;
    func_0x0c130d20(6,0x2cb7b1cc,0x2cb7aefc);
    return;
  }
  if ((cVar1 == '\x02') || (cVar1 == '\t')) {
    __create_dir(param_1,0x15,0);
    func_0x0c4c8980(param_1 + 0x36,0,0x20);
    __create_dir(param_1,0x13,2);
    func_0x0c4c8980(param_1 + 0x3e,0,0x20);
    func_0x0c361064(param_1,param_1[0x10]);
    func_0x0c130d20(6,0x2cb7b1e8,0x2cb7aefc,param_1[0x11],(char)param_1[0x4b]);
    if (param_1[0x11] != 0) {
      uVar6 = (uint)*(ushort *)(param_2 + 8);
      if (uVar6 < 0x12) {
        if ((uVar6 == 0) || (-1 < (int)((0x28476U >> (uVar6 & 0xff)) << 0x1f))) goto LAB_0c3bed8a;
      }
      else if (uVar6 != 0xd0) goto LAB_0c3bed8a;
      func_0x0c361064(param_1);
    }
LAB_0c3bed8a:
    if ((char)param_1[0x4b] == '\x01') {
      if (*(code **)(*param_1 + 0x14) == (code *)&UNK_0c47e3e1) {
        const_object_test_onRequired(param_1,0);
      }
      else {
        (**(code **)(*param_1 + 0x14))(param_1,0);
      }
      if (*(code **)(*param_1 + 0x14) == (code *)&UNK_0c47e3e1) {
        const_object_test_onRequired(param_1,2);
      }
      else {
        (**(code **)(*param_1 + 0x14))(param_1,0,2);
      }
    }
    iVar3 = iRam2cd138c4;
    iVar5 = iRam2cd138c0;
    uStack_1c._0_2_ = (undefined2)uRam2cd138c8;
    param_1[0x4b] = iRam2cd138bc;
    param_1[0x4c] = iVar5;
    param_1[0x4d] = iVar3;
    *(undefined2 *)(param_1 + 0x4e) = (undefined2)uStack_1c;
    return;
  }
  if ((*(uint *)(param_2 + 8) & 0xffffff) == 0x70011) {
    iVar5 = func_0x0c39d68c();
    func_0x0c130d20(6,0x2cb7b200,0x2cb7aefc,*(undefined2 *)(iVar5 + 4),*(undefined1 *)(param_2 + 10)
                   );
    *(undefined1 *)(param_1 + 0x49) = 2;
    return;
  }
  if (cVar1 == '\x05') {
    func_0x0c130d20(6,0x2cb7b224,0x2cb7aefc,param_1[0x11]);
    iVar3 = iRam2cd138c4;
    iVar5 = iRam2cd138c0;
    if (param_1[0x11] == 0) {
      return;
    }
    uVar6 = (uint)*(ushort *)(param_2 + 8);
    if (uVar6 < 0x12) {
      if (uVar6 == 0) {
        return;
      }
      if (-1 < (int)((0x28476U >> (uVar6 & 0xff)) << 0x1f)) {
        return;
      }
    }
    else if (uVar6 != 0xd0) {
      return;
    }
    iStack_28 = iRam2cd138bc;
    iStack_24 = iRam2cd138c0;
    iStack_20 = iRam2cd138c4;
    uStack_1c = uRam2cd138c8;
    uVar4 = uStack_1c;
    uStack_1c._0_2_ = (undefined2)uRam2cd138c8;
    param_1[0x4b] = iRam2cd138bc;
    param_1[0x4c] = iVar5;
    param_1[0x4d] = iVar3;
    *(undefined2 *)(param_1 + 0x4e) = (undefined2)uStack_1c;
    uStack_1c = uVar4;
    func_0x0c361034(param_1,param_1[0x11]);
    return;
  }
  if (cVar1 != '\x06') {
    return;
  }
  uVar6 = (uint)*(byte *)(param_1 + 0x4b);
  func_0x0c130d20(6,0x2cb7b238,0x2cb7aefc,param_1[0x11],uVar6);
  if (param_1[0x11] == 0) {
LAB_0c3beec4:
    if ((char)param_1[0x4b] != '\0') {
      return;
    }
    uVar7 = (uint)*(ushort *)(param_2 + 8);
    if (0x11 < uVar7) {
      if (uVar7 != 0xd0) {
        return;
      }
      goto LAB_0c3beee6;
    }
    if (uVar7 == 0) {
      return;
    }
  }
  else {
    uVar7 = (uint)*(ushort *)(param_2 + 8);
    if (0x11 < uVar7) {
      if (uVar7 != 0xd0) {
        return;
      }
LAB_0c3beebe:
      func_0x0c361064(param_1);
      goto LAB_0c3beec4;
    }
    if (uVar7 == 0) {
      return;
    }
    if ((int)((0x28476U >> (uVar7 & 0xff)) << 0x1f) < 0) goto LAB_0c3beebe;
    if ((char)param_1[0x4b] != '\0') {
      return;
    }
  }
  uVar7 = (0x28476U >> (uVar7 & 0xff)) << 0x1f;
  if (-1 < (int)uVar7) {
    return;
  }
LAB_0c3beee6:
  func_0x0c130d20(6,0x2cb7b250,0x2cb7aefc,uVar7,uVar6);
  *(undefined1 *)(param_1 + 0x4b) = 1;
  (**(code **)(*param_1 + 0x10))(param_1,0);
  (**(code **)(*param_1 + 0x10))(param_1,0,2);
  if ((char)param_1[0x46] == '\x02') {
    (**(code **)(*param_1 + 0x10))(param_1,0,3);
  }
  return;
}


