// FUN_0c3b55d8 @ 0xc3b55d8  (thumb)

undefined4 FUN_0c3b55d8(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined2 auStack_38 [2];
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  switch(param_2) {
  case 0x13:
    FUN_0c130d20(6,0x2cb79dfc,0x2cb79bdc);
    if (*(char *)(param_1 + 0x42) != '\0') {
      FUN_0c3b25d4(*(undefined4 *)(param_1 + 4),0x2ccdb8c0,2);
      FUN_0c3b23bc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x18));
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined1 *)(param_1 + 0x42) = 0;
      FUN_0c130d20(6,0x2cb79e10,0x2cb79bdc,0x2cb44434);
    }
    break;
  case 0x14:
    if (*(int *)(param_1 + 0x34) == 0) {
      if (*(int *)(param_1 + 0x44) == 0) {
        return 0;
      }
      FUN_0c130d20(6,0x2cb79d14,0x2cb79bdc);
      FUN_0c3b23bc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x44));
    }
    else {
      piVar2 = (int *)FUN_0c39d68c();
      if (*piVar2 == 2) {
        uVar4 = *(uint *)(param_1 + 0x30) / *(uint *)(param_1 + 0x34);
        *(char *)(param_1 + 0x38) = (char)uVar4;
        FUN_0c130d20(6,0x2cb79f9c,0x2cb79bdc,uVar4 & 0xff);
        if (*(char *)(param_1 + 0x40) == '\x01') {
          if ((int)(uint)*(byte *)(param_1 + 0x38) <= *(int *)(param_1 + 0x1c)) goto LAB_0c3b57ec;
          FUN_0c130d20(6,0x2cb79fb4,0x2cb79bdc);
          iVar5 = *(int *)(param_1 + 0x44);
        }
        else {
          if ((*(char *)(param_1 + 0x40) != '\x02') ||
             (*(int *)(param_1 + 0x20) <= (int)(uint)*(byte *)(param_1 + 0x38))) {
LAB_0c3b57ec:
            uVar4 = *(int *)(param_1 + 0x3c) + 1;
            *(undefined4 *)(param_1 + 0x30) = 0;
            *(undefined4 *)(param_1 + 0x34) = 0;
            *(uint *)(param_1 + 0x3c) = uVar4;
            if (uVar4 < *(uint *)(param_1 + 0x28)) {
              return 0;
            }
            FUN_0c130d20(6,0x2cb79fe4,0x2cb79bdc);
            if (*(char *)(param_1 + 0x40) == '\x01') {
              iVar5 = FUN_0c3b3a54();
              if (0 < iVar5) {
                func_0x0c4c8980(auStack_38,0,0x20);
                uStack_34 = FUN_0c131664(0);
                auStack_38[0] = 0x302;
                uStack_20 = *(undefined4 *)(param_1 + 0x1c);
                uStack_30 = 0;
                uStack_28 = 0;
                FUN_0c2297a0(iVar5,auStack_38,uRam2cd11338);
              }
              FUN_0c3b5484(param_1,4,0,0,0,0,param_1 + 0x13);
            }
            else if (*(char *)(param_1 + 0x40) == '\x02') {
              iVar5 = FUN_0c3b3a54();
              if (0 < iVar5) {
                func_0x0c4c8980(auStack_38,0,0x20);
                uStack_34 = FUN_0c131664(0);
                auStack_38[0] = 0x301;
                uStack_20 = *(undefined4 *)(param_1 + 0x20);
                uStack_30 = 0;
                uStack_28 = 0;
                FUN_0c2297a0(iVar5,auStack_38,uRam2cd11338);
              }
              FUN_0c3b5484(param_1,3,0,0,0,0,param_1 + 0x12);
            }
            if (*(int *)(param_1 + 0x44) != 0) {
              FUN_0c130d20(6,0x2cb79d14,0x2cb79bdc);
              FUN_0c3b23bc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x44));
              *(undefined4 *)(param_1 + 0x44) = 0;
              FUN_0c3b25d4(*(undefined4 *)(param_1 + 4),0x2ccdb8c0,4);
            }
            if (*(int *)(param_1 + 0x48) != 0) {
              return 0;
            }
            uVar3 = FUN_0c3b239c(*(undefined4 *)(param_1 + 4));
            *(undefined4 *)(param_1 + 0x48) = uVar3;
            return 0;
          }
          FUN_0c130d20(6,0x2cb79fcc,0x2cb79bdc);
          iVar5 = *(int *)(param_1 + 0x44);
        }
      }
      else {
        FUN_0c130d20(6,0x2cb79f84,0x2cb79bdc);
        iVar5 = *(int *)(param_1 + 0x44);
      }
      if (iVar5 == 0) {
        return 0;
      }
      FUN_0c130d20(6,0x2cb79d14,0x2cb79bdc);
      FUN_0c3b23bc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x44));
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_0c3b25d4(*(undefined4 *)(param_1 + 4),0x2ccdb8c0,4);
    *(undefined1 *)(param_1 + 0x40) = 0;
    break;
  case 0x15:
    if (*(int *)(param_1 + 0x48) != 0) {
      FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    if ((*(char *)(param_1 + 0x41) == '\0') || (cVar1 = *(char *)(param_1 + 0x40), cVar1 == '\0')) {
      *(undefined1 *)(param_1 + 0x40) = 0;
      return 0;
    }
    if ((*(int *)(param_1 + 0x1c) == -1) || (cVar1 != '\x01')) {
      if ((*(int *)(param_1 + 0x20) != -1) && (cVar1 == '\x02')) {
        if (*(int *)(param_1 + 0x44) == 0) {
          FUN_0c3b3ad8(param_1);
        }
        iVar5 = FUN_0c3b3a54();
        if (0 < iVar5) {
          func_0x0c4c8980(auStack_38,0,0x20);
          uStack_34 = FUN_0c131664(0);
          uStack_20 = *(undefined4 *)(param_1 + 0x20);
          uStack_30 = 0;
          uStack_28 = 0;
          auStack_38[0] = 1;
          FUN_0c2297a0(iVar5,auStack_38,uRam2cd11338);
        }
        FUN_0c130d20(6,0x2cb7a00c,0x2cb79bdc);
      }
    }
    else {
      FUN_0c130d20(6,0x2cb79ff8,0x2cb79bdc);
      if (*(int *)(param_1 + 0x44) == 0) {
        FUN_0c3b3ad8(param_1,*(undefined1 *)(param_1 + 0x40));
      }
      iVar5 = FUN_0c3b3a54();
      if (0 < iVar5) {
        func_0x0c4c8980(auStack_38,0,0x20);
        uStack_34 = FUN_0c131664(0);
        uStack_20 = *(undefined4 *)(param_1 + 0x1c);
        uStack_30 = 0;
        uStack_28 = 0;
        auStack_38[0] = 2;
        FUN_0c2297a0(iVar5,auStack_38,uRam2cd11338);
      }
    }
    break;
  case 0x1b:
    FUN_0c130d20(6,0x2cb7a020,0x2cb79bdc);
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    iVar5 = (int)cRam2010a152;
    if (iVar5 == -1) {
      FUN_0c130d20(6,0x2cb79cb4,0x2cb79bdc);
      *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    }
    else if ((cRam2010a151 == -1) && (cRam2010a156 == '\0')) {
      FUN_0c130d20(6,0x2cb79cc4,0x2cb79bdc);
      *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    }
    else {
      *(int *)(param_1 + 0x1c) = iVar5;
      FUN_0c130d20(6,0x2cb79cd4,0x2cb79bdc,iVar5);
    }
    iVar5 = (int)sRam2010a154;
    if (iVar5 == -1) {
      FUN_0c130d20(6,0x2cb79ce4,0x2cb79bdc);
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
    }
    else if ((cRam2010a151 == -1) && (cRam2010a156 == '\0')) {
      FUN_0c130d20(6,0x2cb79cf4,0x2cb79bdc);
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
    }
    else {
      *(int *)(param_1 + 0x20) = iVar5;
      FUN_0c130d20(6,0x2cb79d04,0x2cb79bdc,iVar5);
    }
    if (cRam2010a156 == '\0') {
      if (*(char *)(param_1 + 0x43) != '\0') {
        *(undefined1 *)(param_1 + 0x43) = 0;
        FUN_0c130d20(4,0x2cb79c98,0x2cb79bdc);
      }
    }
    else {
      FUN_0c130d20(6,0x2cb79ca8,0x2cb79bdc);
      FUN_0c3b23cc(*(undefined4 *)(param_1 + 4),0x2cd112bc,0);
    }
    break;
  case 0x1e:
    FUN_0c130d20(6,0x2cb7a040,0x2cb79bdc);
    if (*(int *)(param_1 + 0x4c) != 0) {
      FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
    system_router_onCreate(param_1,*(undefined4 *)(param_1 + 0x24));
  }
  return 0;
}


