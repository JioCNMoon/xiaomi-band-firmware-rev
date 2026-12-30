// FUN_0c3b5230 @ 0xc3b5230  (thumb)

undefined4 FUN_0c3b5230(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 auStack_48 [2];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  
  if (param_2 == 0x2ccdb8c0) {
    if (param_3 == 2) {
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_4 + 8);
      if (*(int *)(param_1 + 0x44) == 0) {
        exchange_args_get_and_check(param_1,1);
        return 0;
      }
LAB_0c3b532a:
      system_router_onCreate();
      return 0;
    }
    if (param_3 == 4) {
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_4 + 8);
      goto LAB_0c3b532a;
    }
  }
  if ((param_2 == 0x2cd112bc) && (param_3 == 0)) {
    uVar2 = (uint)*(byte *)(param_1 + 0x43);
    FUN_0c130d20(6,0x2cb79edc,0x2cb79bdc,*(undefined1 *)(param_4 + 0x18),uVar2);
    cVar1 = *(char *)(param_4 + 0x18);
    if (cVar1 == '\0') {
      uVar6 = *(undefined4 *)(param_4 + 8);
      uVar7 = *(undefined4 *)(param_4 + 0xc);
      uVar4 = *(undefined4 *)(param_4 + 0x10);
      uVar5 = *(undefined4 *)(param_4 + 0x14);
      iVar3 = FUN_0c3b3a54();
      if (0 < iVar3) {
        func_0x0c4c8980(auStack_48,0,0x20);
        uStack_44 = FUN_0c131664(0);
        auStack_48[0] = 0x405;
        uStack_40 = uVar6;
        uStack_3c = uVar7;
        uStack_38 = uVar4;
        uStack_34 = uVar5;
        iStack_30 = param_3;
        FUN_0c2297a0(iVar3,auStack_48,uRam2cd11338);
      }
    }
    else {
      if (cVar1 == '\x01') {
        if (*(char *)(param_1 + 0x43) != '\0') {
          return 0;
        }
        *(undefined4 *)(param_1 + 8) = 0;
        *(undefined1 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
        *(undefined1 *)(param_1 + 0x43) = 1;
        cVar1 = cRam2010a151;
        if (cRam2010a156 == '\x01') {
          *(undefined4 *)(param_1 + 0xc) = 1;
          FUN_0c130d20(6,0x2cb79c58,0x2cb79bdc,1,uVar2);
          return 0;
        }
      }
      else {
        if (cVar1 != '\x02') {
          return 0;
        }
        if (*(char *)(param_1 + 0x43) == '\0') {
          return 0;
        }
        *(undefined4 *)(param_1 + 8) = 0;
        *(undefined1 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
        cVar1 = cRam2010a151;
        *(undefined1 *)(param_1 + 0x43) = 0;
      }
      iVar3 = (int)cVar1;
      if (iVar3 == -1) {
        FUN_0c130d20(6,0x2cb79c68,0x2cb79bdc,0xffffffff,uVar2);
      }
      else if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0xc) = 10;
        *(undefined1 *)(param_1 + 0x10) = 1;
        FUN_0c130d20(6,0x2cb79c78,0x2cb79bdc,1,uVar2);
      }
      else {
        *(int *)(param_1 + 0xc) = iVar3;
        FUN_0c130d20(6,0x2cb79c88,0x2cb79bdc,(int)cRam2010a151,uVar2);
      }
    }
  }
  else {
    if (param_2 == 0x2cd112ec) {
      FUN_0c3b5060(param_1,param_4);
      return 0;
    }
    if (param_2 == 0x2cd4643c) {
      system_router_onRequired(param_1,param_4);
      return 0;
    }
    if (param_2 == 0x2cd464bc) {
      if (*(char *)(param_4 + 8) == '\x04') goto LAB_0c3b534c;
      if (*(char *)(param_4 + 8) == '\x02') {
        FUN_0c130d20(7,0x2cb79f0c,0x2cb79bdc);
        if ((*(int *)(param_1 + 0xc) != -1) &&
           (iVar3 = *(int *)(param_1 + 8) + 1, *(int *)(param_1 + 8) = iVar3,
           *(int *)(param_1 + 0xc) == iVar3)) {
          FUN_0c3b4fbc(param_1);
          *(undefined4 *)(param_1 + 8) = 0;
        }
      }
    }
    else {
      if (param_2 == 0x2cd11344) {
LAB_0c3b534c:
        FUN_0c130d20(6,0x2cb79ef4,0x2cb79bdc);
        FUN_0c3b4054(param_1,3);
        FUN_0c3b4054(param_1,4);
        FUN_0c3b4054(param_1,5);
        FUN_0c3b4c28(param_1);
        return 0;
      }
      if (param_2 == 0x2ccdb8d0) {
        if (cRam2010a151 == -1) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(param_4 + 8);
        }
        *(undefined4 *)(param_1 + 0x5c) = uVar4;
      }
    }
  }
  return 0;
}


