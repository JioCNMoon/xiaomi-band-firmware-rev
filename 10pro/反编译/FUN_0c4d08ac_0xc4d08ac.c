// FUN_0c4d08ac @ 0xc4d08ac  (thumb)

int FUN_0c4d08ac(undefined4 param_1,int param_2,int param_3,char *param_4)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  char cVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined4 uVar11;
  undefined1 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_2c;
  char cStack_2b;
  
  func_0x0c4c8dc0();
  if (*param_4 == '\0') {
    iVar3 = FUN_0c4d0828(param_4);
    if (param_3 + 2 == iVar3) {
      uVar5 = FUN_0c125c38(0x2cbb722c);
      bVar2 = FUN_0c4ce408();
      bVar2 = bVar2 ^ 1;
      iVar3 = 0x20;
      puVar10 = &UNK_0c5910ed;
    }
    else {
      if ((*param_4 != '\0') || (iVar3 = FUN_0c4d0828(param_4), param_3 + 1 != iVar3))
      goto LAB_0c4d08ec;
      uVar5 = FUN_0c125c38(0x2cbb723c);
      iVar3 = 8;
      puVar10 = &UNK_0c590d85;
      bVar2 = 0;
    }
    func_0x0c4c8dc0();
    uStack_34 = FUN_0c125c38(uVar5);
    uVar5 = FUN_0c4ce424(0,0x40);
    if (*param_4 == '\0') {
      if (param_2 == 0) {
        param_2 = FUN_0c4ce8e0(param_1);
        iVar6 = FUN_0c4ce9b0(param_2,uVar5,uStack_34,0,0,iVar3,bVar2,puVar10);
        if (iVar3 == 8) {
          func_0x0c4c80e8(param_2,0x5c);
          func_0x0c4c93c0(iVar6,4,0);
        }
      }
      else {
        func_0x0c4c9570(param_2,&UNK_0c591f3d);
        func_0x0c4c9570(param_2,&UNK_0c5910ed);
        func_0x0c4c8a30(param_2);
        aod_alarm_cb(*(undefined4 *)(param_2 + 0x18));
        *(undefined4 *)(param_2 + 0x18) = 0;
        iVar6 = FUN_0c4ce9b0(param_2,uVar5,uStack_34,0,0,iVar3,bVar2,puVar10);
      }
      if (iVar6 != 0) {
        uVar5 = Keyboard(0x2010cf10);
        CURLOPT_HTTPPROXYTUNNEL(iVar6,uVar5,0);
      }
      puVar4 = (undefined4 *)report_screen_on_count_power_event(8);
      if (puVar4 == (undefined4 *)0x0) {
        func_0x0c4c8de8(param_2);
        uRam00000000 = 0;
        uRam00000004 = 9;
        uRam00000018 = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc4d0c5c);
        (*pcVar1)();
      }
      *puVar4 = 0;
      *(undefined2 *)(puVar4 + 1) = 9;
      *(undefined4 **)(param_2 + 0x18) = puVar4;
      func_0x0c4c83f0(param_2,puVar10,0);
      return param_2;
    }
    uVar11 = 0;
    cVar8 = '\t';
    uStack_38 = 0;
  }
  else {
LAB_0c4d08ec:
    cVar8 = param_4[1];
    puVar4 = (undefined4 *)FUN_0c4ce820(cVar8,param_3,0);
    if (puVar4 == (undefined4 *)0x0) {
      return param_2;
    }
    uVar5 = FUN_0c125c38(puVar4[1]);
    uVar11 = puVar4[2];
    uVar9 = *puVar4;
    iVar3 = FUN_0c4cd780(uVar11);
    if (iVar3 < 0) {
      uStack_38 = 0;
    }
    else {
      uStack_38 = FUN_0c4ce298();
    }
    func_0x0c4c8dc0();
    uStack_34 = FUN_0c125c38(uVar5);
    uVar5 = FUN_0c4ce424(uVar9,0x40);
    if (*param_4 == '\0') {
      FUN_0c4cd64c(0);
      uStack_2c = uStack_38;
      if (param_2 == 0) {
        param_2 = FUN_0c4ce8e0(param_1);
        func_0x0c4c83f0(param_2,&UNK_0c590d29,5,0);
        func_0x0c4c83f0(param_2,&UNK_0c591f3d,4,0);
        func_0x0c4c83f0(param_2,&UNK_0c591f3d,0x24,0);
        cStack_2b = *param_4;
        uVar5 = FUN_0c4ce990(param_2,uVar5,uStack_34,0,0,&UNK_0c590c99,&uStack_2c);
        func_0x0c4c8420(uVar5,0x148);
        func_0x0c4c8500(uVar5,0x18,0);
        func_0x0c4c9188(uVar5,9,0,0);
        func_0x0c4c8960(uVar5,0x4000);
      }
      else {
        func_0x0c4c8a30(param_2);
        aod_alarm_cb(*(undefined4 *)(param_2 + 0x18));
        *(undefined4 *)(param_2 + 0x18) = 0;
        cStack_2b = *param_4;
        uVar5 = FUN_0c4ce990(param_2,uVar5,uStack_34,0,0,&UNK_0c590c99,&uStack_2c);
        func_0x0c4c8960(uVar5,0x4000);
        func_0x0c4c9188(uVar5,9,0,0);
      }
      func_0x0c4c8628(param_2,0x148,0x70);
      iVar3 = func_0x0c4c79b0(uVar5);
      if (0x70 < iVar3) {
        uVar5 = func_0x0c4c79b0(uVar5);
        func_0x0c4c80e8(param_2,uVar5);
      }
      puVar4 = (undefined4 *)report_screen_on_count_power_event(8);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar11;
        *(char *)(puVar4 + 1) = cVar8;
        *(undefined1 *)((int)puVar4 + 5) = uStack_38;
        *(undefined4 **)(param_2 + 0x18) = puVar4;
        return param_2;
      }
      goto LAB_0c4d0c38;
    }
    puVar10 = &UNK_0c591f3d;
  }
  FUN_0c4cd64c(0);
  if (param_2 == 0) {
    cStack_2b = *param_4;
    uStack_2c = uStack_38;
    param_2 = FUN_0c4ce990(param_1,uVar5,uStack_34,0,0,&UNK_0c590c99,&uStack_2c);
    func_0x0c4c8420(param_2,0x148);
    func_0x0c4c8500(param_2,0x18,0);
    func_0x0c4c91b0(param_2,0x10);
    puVar7 = (undefined4 *)report_screen_on_count_power_event(8);
    puVar4 = (undefined4 *)0x0;
    if (puVar7 == (undefined4 *)0x0) {
LAB_0c4d0c38:
      func_0x0c4c8de8(param_2);
      *puVar4 = uVar11;
      *(char *)(puVar4 + 1) = cVar8;
      puVar4[6] = puVar4;
      *(undefined1 *)((int)puVar4 + 5) = uStack_38;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc4d0c4c);
      (*pcVar1)();
    }
    *puVar7 = uVar11;
    *(char *)(puVar7 + 1) = cVar8;
    *(undefined1 *)((int)puVar7 + 5) = uStack_38;
    *(undefined4 **)(param_2 + 0x18) = puVar7;
  }
  else {
    FUN_0c5142b0(param_2,uVar5,uStack_34,0);
    func_0x0c4c9570(param_2,&UNK_0c591f3d);
    func_0x0c4c9570(param_2,&UNK_0c5910ed);
    puVar4 = *(undefined4 **)(param_2 + 0x18);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = uVar11;
      *(char *)(puVar4 + 1) = cVar8;
      *(undefined1 *)((int)puVar4 + 5) = uStack_38;
    }
  }
  func_0x0c4c83f0(param_2,puVar10,4,0);
  func_0x0c4c83f0(param_2,puVar10,0x24,0);
  return param_2;
}


