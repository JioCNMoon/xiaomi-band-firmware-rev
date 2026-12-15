// FUN_0c57fd20 @ 0xc57fd20  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c57fd20(int param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint auStack_174 [3];
  undefined2 uStack_168;
  undefined1 auStack_160 [96];
  undefined1 uStack_100;
  ushort uStack_fc;
  int iStack_f8;
  
  func_0x0c596e18(auStack_174 + 1,0,0x160);
  auStack_174[1] = 0x190d17;
  uStack_168 = 0xb;
  func_0x0c595e30(auStack_160,param_2 + 8,0x98);
  uVar1 = uRam20104d20;
  if (*(int *)(param_1 + 0x54) == iRam20104394) goto LAB_0c57ff98;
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
  if (cRam20104370 != '\0') {
    if (cRam20104374 == '\x11') {
      cVar3 = '\x02';
    }
    else {
      if (cRam20104374 != '\x12') goto LAB_0c57fe42;
      cVar3 = '\x03';
    }
    uVar4 = (uint)*(byte *)(param_1 + 0x34);
    if (uVar4 == 0) {
      uVar2 = 1;
LAB_0c57fe00:
      iVar5 = param_1 + uVar4 * 6;
      *(char *)(iVar5 + 0x36) = cVar3;
      *(undefined1 *)(iVar5 + 0x3a) = 0;
      *(undefined2 *)(iVar5 + 0x38) = uRam20104378;
      *(char *)(param_1 + 0x34) = (char)uVar2;
      uVar4 = uVar2;
    }
    else {
      if (*(char *)(param_1 + 0x36) == cVar3) {
        iVar5 = 0;
      }
      else {
        if (uVar4 == 1) {
LAB_0c57fdfa:
          uVar2 = uVar4 + 1 & 0xff;
          goto LAB_0c57fe00;
        }
        if (*(char *)(param_1 + 0x3c) == cVar3) {
          iVar5 = 1;
        }
        else {
          if (uVar4 == 2) goto LAB_0c57fdfa;
          if (*(char *)(param_1 + 0x42) == cVar3) {
            iVar5 = 2;
          }
          else {
            if (uVar4 == 3) goto LAB_0c57fdfa;
            if (*(char *)(param_1 + 0x48) == cVar3) {
              iVar5 = 3;
            }
            else {
              if ((uVar4 == 4) || (*(char *)(param_1 + 0x4e) != cVar3)) goto LAB_0c57fdfa;
              iVar5 = 4;
            }
          }
        }
      }
      iVar5 = param_1 + iVar5 * 6;
      *(undefined2 *)(iVar5 + 0x38) = uRam20104378;
      *(undefined1 *)(iVar5 + 0x3a) = 0;
    }
    iVar5 = param_1 + uVar4 * 6;
    FUN_0ca4ef40(6,0,0x2cc34d18,0x2cc30ae0,0x2cbcaff0,*(undefined1 *)(iVar5 + 0x36),
                 *(undefined2 *)(iVar5 + 0x38),*(undefined1 *)(iVar5 + 0x3a));
  }
LAB_0c57fe42:
  if (cRam2010437c != '\0') {
    if (cRam20104380 == '\x11') {
      cVar3 = '\x02';
    }
    else {
      if (cRam20104380 != '\x12') goto LAB_0c57feea;
      cVar3 = '\x03';
    }
    uVar4 = (uint)*(byte *)(param_1 + 0x34);
    if (uVar4 == 0) {
      uVar2 = 1;
LAB_0c57fea8:
      iVar5 = param_1 + uVar4 * 6;
      *(char *)(iVar5 + 0x36) = cVar3;
      *(undefined1 *)(iVar5 + 0x3a) = 0;
      *(undefined2 *)(iVar5 + 0x38) = uRam20104384;
      *(char *)(param_1 + 0x34) = (char)uVar2;
      uVar4 = uVar2;
    }
    else {
      if (*(char *)(param_1 + 0x36) == cVar3) {
        iVar5 = 0;
      }
      else {
        if (uVar4 == 1) {
LAB_0c57fea2:
          uVar2 = uVar4 + 1 & 0xff;
          goto LAB_0c57fea8;
        }
        if (*(char *)(param_1 + 0x3c) == cVar3) {
          iVar5 = 1;
        }
        else {
          if (uVar4 == 2) goto LAB_0c57fea2;
          if (*(char *)(param_1 + 0x42) == cVar3) {
            iVar5 = 2;
          }
          else {
            if (uVar4 == 3) goto LAB_0c57fea2;
            if (*(char *)(param_1 + 0x48) == cVar3) {
              iVar5 = 3;
            }
            else {
              if ((uVar4 == 4) || (*(char *)(param_1 + 0x4e) != cVar3)) goto LAB_0c57fea2;
              iVar5 = 4;
            }
          }
        }
      }
      iVar5 = param_1 + iVar5 * 6;
      *(undefined2 *)(iVar5 + 0x38) = uRam20104384;
      *(undefined1 *)(iVar5 + 0x3a) = 0;
    }
    iVar5 = param_1 + uVar4 * 6;
    FUN_0ca4ef40(6,0,0x2cc34d18,0x2cc30ae0,0x2cbcaff0,*(undefined1 *)(iVar5 + 0x36),
                 *(undefined2 *)(iVar5 + 0x38),*(undefined1 *)(iVar5 + 0x3a));
  }
LAB_0c57feea:
  if (cRam20104388 != '\0') {
    if (cRam2010438c == '\x11') {
      cVar3 = '\x02';
    }
    else {
      if (cRam2010438c != '\x12') goto LAB_0c57ff94;
      cVar3 = '\x03';
    }
    uVar4 = (uint)*(byte *)(param_1 + 0x34);
    if (uVar4 == 0) {
      uVar2 = 1;
LAB_0c57ff52:
      iVar5 = param_1 + uVar4 * 6;
      *(char *)(iVar5 + 0x36) = cVar3;
      *(undefined1 *)(iVar5 + 0x3a) = 0;
      *(undefined2 *)(iVar5 + 0x38) = uRam20104390;
      *(char *)(param_1 + 0x34) = (char)uVar2;
      uVar4 = uVar2;
    }
    else {
      if (*(char *)(param_1 + 0x36) == cVar3) {
        iVar5 = 0;
      }
      else {
        if (uVar4 == 1) {
LAB_0c57ff4c:
          uVar2 = uVar4 + 1 & 0xff;
          goto LAB_0c57ff52;
        }
        if (*(char *)(param_1 + 0x3c) == cVar3) {
          iVar5 = 1;
        }
        else {
          if (uVar4 == 2) goto LAB_0c57ff4c;
          if (*(char *)(param_1 + 0x42) == cVar3) {
            iVar5 = 2;
          }
          else {
            if (uVar4 == 3) goto LAB_0c57ff4c;
            if (*(char *)(param_1 + 0x48) == cVar3) {
              iVar5 = 3;
            }
            else {
              if ((uVar4 == 4) || (*(char *)(param_1 + 0x4e) != cVar3)) goto LAB_0c57ff4c;
              iVar5 = 4;
            }
          }
        }
      }
      iVar5 = param_1 + iVar5 * 6;
      *(undefined2 *)(iVar5 + 0x38) = uRam20104390;
      *(undefined1 *)(iVar5 + 0x3a) = 0;
    }
    iVar5 = param_1 + uVar4 * 6;
    FUN_0ca4ef40(6,0,0x2cc34d18,0x2cc30ae0,0x2cbcaff0,*(undefined1 *)(iVar5 + 0x36),
                 *(undefined2 *)(iVar5 + 0x38),*(undefined1 *)(iVar5 + 0x3a));
  }
LAB_0c57ff94:
  *(int *)(param_1 + 0x54) = iRam20104394;
LAB_0c57ff98:
  uVar4 = (uint)*(byte *)(param_1 + 0x30);
  iStack_f8 = param_1 + 0x36;
  uStack_100 = 1;
  uStack_fc = (ushort)*(byte *)(param_1 + 0x34);
  if ((int)(uVar4 << 0x1f) < 0) {
    FUN_0c566824(param_1,auStack_174 + 1,0);
    uVar4 = (uint)*(byte *)(param_1 + 0x30);
  }
  if ((int)(uVar4 << 0x1e) < 0) {
    auStack_174[0] = (uint)uRam20104381;
    if (cRam2010437c == '\0') {
      FUN_0ca4ef40(6,0,0x2cc34d30,0x2cc30ae0,0x2cbcaff0);
      return;
    }
    FUN_0c566824(param_1,auStack_174 + 1,auStack_174);
  }
  return;
}


