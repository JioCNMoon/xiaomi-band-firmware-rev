// FUN_0c3810c4 @ 0xc3810c4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c3810c4(int param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint auStack_164 [3];
  undefined2 uStack_158;
  undefined1 auStack_150 [96];
  undefined1 uStack_f0;
  ushort uStack_ec;
  int iStack_e8;
  
  func_0x0c4c8980(auStack_164 + 1,0,0x150);
  auStack_164[1] = 0x190d17;
  uStack_158 = 0xb;
  func_0x0c4c8db0(auStack_150,param_2 + 8,0x98);
  uVar1 = uRam2010af64;
  if (*(int *)(param_1 + 0x54) == iRam2010a774) goto LAB_0c381330;
  cVar3 = *(char *)(param_1 + 0x34);
  if (cVar3 == '\0') {
    *(undefined1 *)(param_1 + 0x36) = 0;
    *(undefined2 *)(param_1 + 0x38) = uVar1;
    *(undefined1 *)(param_1 + 0x3a) = 0;
    *(undefined1 *)(param_1 + 0x34) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x3a) = 2;
    if ((((cVar3 != '\x01') && (*(undefined1 *)(param_1 + 0x40) = 2, cVar3 != '\x02')) &&
        (*(undefined1 *)(param_1 + 0x46) = 2, cVar3 != '\x03')) &&
       (*(undefined1 *)(param_1 + 0x4c) = 2, cVar3 != '\x04')) {
      *(undefined1 *)(param_1 + 0x52) = 2;
    }
    *(undefined2 *)(param_1 + 0x38) = uVar1;
    *(undefined1 *)(param_1 + 0x36) = 0;
    *(undefined1 *)(param_1 + 0x3a) = 0;
  }
  if (cRam2010a750 != '\0') {
    if (cRam2010a754 == '\x11') {
      cVar3 = '\x02';
    }
    else {
      if (cRam2010a754 != '\x12') goto LAB_0c3811e2;
      cVar3 = '\x03';
    }
    uVar4 = (uint)*(byte *)(param_1 + 0x34);
    if (uVar4 == 0) {
      uVar2 = 1;
LAB_0c3811a4:
      iVar5 = param_1 + uVar4 * 6;
      *(char *)(iVar5 + 0x36) = cVar3;
      *(undefined1 *)(iVar5 + 0x3a) = 0;
      *(undefined2 *)(iVar5 + 0x38) = uRam2010a758;
      *(char *)(param_1 + 0x34) = (char)uVar2;
      uVar4 = uVar2;
    }
    else {
      if (*(char *)(param_1 + 0x36) == cVar3) {
        iVar5 = 0;
      }
      else {
        if (uVar4 == 1) {
LAB_0c38119e:
          uVar2 = uVar4 + 1 & 0xff;
          goto LAB_0c3811a4;
        }
        if (*(char *)(param_1 + 0x3c) == cVar3) {
          iVar5 = 1;
        }
        else {
          if (uVar4 == 2) goto LAB_0c38119e;
          if (*(char *)(param_1 + 0x42) == cVar3) {
            iVar5 = 2;
          }
          else {
            if (uVar4 == 3) goto LAB_0c38119e;
            if (*(char *)(param_1 + 0x48) == cVar3) {
              iVar5 = 3;
            }
            else {
              if ((uVar4 == 4) || (*(char *)(param_1 + 0x4e) != cVar3)) goto LAB_0c38119e;
              iVar5 = 4;
            }
          }
        }
      }
      iVar5 = param_1 + iVar5 * 6;
      *(undefined2 *)(iVar5 + 0x38) = uRam2010a758;
      *(undefined1 *)(iVar5 + 0x3a) = 0;
    }
    iVar5 = param_1 + uVar4 * 6;
    FUN_0c130d20(6,0x2cb74f2c,0x2cb71b50,0x2cb7480c,*(undefined1 *)(iVar5 + 0x36),
                 *(undefined2 *)(iVar5 + 0x38),*(undefined1 *)(iVar5 + 0x3a));
  }
LAB_0c3811e2:
  if (cRam2010a75c != '\0') {
    if (cRam2010a760 == '\x11') {
      cVar3 = '\x02';
    }
    else {
      if (cRam2010a760 != '\x12') goto LAB_0c381286;
      cVar3 = '\x03';
    }
    uVar4 = (uint)*(byte *)(param_1 + 0x34);
    if (uVar4 == 0) {
      uVar2 = 1;
LAB_0c381248:
      iVar5 = param_1 + uVar4 * 6;
      *(char *)(iVar5 + 0x36) = cVar3;
      *(undefined1 *)(iVar5 + 0x3a) = 0;
      *(undefined2 *)(iVar5 + 0x38) = uRam2010a764;
      *(char *)(param_1 + 0x34) = (char)uVar2;
      uVar4 = uVar2;
    }
    else {
      if (*(char *)(param_1 + 0x36) == cVar3) {
        iVar5 = 0;
      }
      else {
        if (uVar4 == 1) {
LAB_0c381242:
          uVar2 = uVar4 + 1 & 0xff;
          goto LAB_0c381248;
        }
        if (*(char *)(param_1 + 0x3c) == cVar3) {
          iVar5 = 1;
        }
        else {
          if (uVar4 == 2) goto LAB_0c381242;
          if (*(char *)(param_1 + 0x42) == cVar3) {
            iVar5 = 2;
          }
          else {
            if (uVar4 == 3) goto LAB_0c381242;
            if (*(char *)(param_1 + 0x48) == cVar3) {
              iVar5 = 3;
            }
            else {
              if ((uVar4 == 4) || (*(char *)(param_1 + 0x4e) != cVar3)) goto LAB_0c381242;
              iVar5 = 4;
            }
          }
        }
      }
      iVar5 = param_1 + iVar5 * 6;
      *(undefined2 *)(iVar5 + 0x38) = uRam2010a764;
      *(undefined1 *)(iVar5 + 0x3a) = 0;
    }
    iVar5 = param_1 + uVar4 * 6;
    FUN_0c130d20(6,0x2cb74f2c,0x2cb71b50,0x2cb7480c,*(undefined1 *)(iVar5 + 0x36),
                 *(undefined2 *)(iVar5 + 0x38),*(undefined1 *)(iVar5 + 0x3a));
  }
LAB_0c381286:
  if (cRam2010a768 != '\0') {
    if (cRam2010a76c == '\x11') {
      cVar3 = '\x02';
    }
    else {
      if (cRam2010a76c != '\x12') goto LAB_0c38132c;
      cVar3 = '\x03';
    }
    uVar4 = (uint)*(byte *)(param_1 + 0x34);
    if (uVar4 == 0) {
      uVar2 = 1;
LAB_0c3812ee:
      iVar5 = param_1 + uVar4 * 6;
      *(char *)(iVar5 + 0x36) = cVar3;
      *(undefined1 *)(iVar5 + 0x3a) = 0;
      *(undefined2 *)(iVar5 + 0x38) = uRam2010a770;
      *(char *)(param_1 + 0x34) = (char)uVar2;
      uVar4 = uVar2;
    }
    else {
      if (*(char *)(param_1 + 0x36) == cVar3) {
        iVar5 = 0;
      }
      else {
        if (uVar4 == 1) {
LAB_0c3812e8:
          uVar2 = uVar4 + 1 & 0xff;
          goto LAB_0c3812ee;
        }
        if (*(char *)(param_1 + 0x3c) == cVar3) {
          iVar5 = 1;
        }
        else {
          if (uVar4 == 2) goto LAB_0c3812e8;
          if (*(char *)(param_1 + 0x42) == cVar3) {
            iVar5 = 2;
          }
          else {
            if (uVar4 == 3) goto LAB_0c3812e8;
            if (*(char *)(param_1 + 0x48) == cVar3) {
              iVar5 = 3;
            }
            else {
              if ((uVar4 == 4) || (*(char *)(param_1 + 0x4e) != cVar3)) goto LAB_0c3812e8;
              iVar5 = 4;
            }
          }
        }
      }
      iVar5 = param_1 + iVar5 * 6;
      *(undefined2 *)(iVar5 + 0x38) = uRam2010a770;
      *(undefined1 *)(iVar5 + 0x3a) = 0;
    }
    iVar5 = param_1 + uVar4 * 6;
    FUN_0c130d20(6,0x2cb74f2c,0x2cb71b50,0x2cb7480c,*(undefined1 *)(iVar5 + 0x36),
                 *(undefined2 *)(iVar5 + 0x38),*(undefined1 *)(iVar5 + 0x3a));
  }
LAB_0c38132c:
  *(int *)(param_1 + 0x54) = iRam2010a774;
LAB_0c381330:
  uVar4 = (uint)*(byte *)(param_1 + 0x30);
  iStack_e8 = param_1 + 0x36;
  uStack_f0 = 1;
  uStack_ec = (ushort)*(byte *)(param_1 + 0x34);
  if ((int)(uVar4 << 0x1f) < 0) {
    FUN_0c3707fc(param_1,auStack_164 + 1,0);
    uVar4 = (uint)*(byte *)(param_1 + 0x30);
  }
  if ((int)(uVar4 << 0x1e) < 0) {
    auStack_164[0] = (uint)uRam2010a761;
    if (cRam2010a75c == '\0') {
      FUN_0c130d20(6,0x2cb74f44,0x2cb71b50,0x2cb7480c);
      return;
    }
    FUN_0c3707fc(param_1,auStack_164 + 1,auStack_164);
  }
  return;
}


