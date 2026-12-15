// reminder_password_close @ 0xc5b5ef5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 reminder_password_close(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  undefined4 extraout_r1;
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = _DAT_0c5b60a4;
  if (param_4 == (char *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == _DAT_0c5b60a4) {
    func_0x0c5b5d48(param_1,param_4);
    return 0;
  }
  if (param_2 == _DAT_0c5b60a8) {
    func_0x0ca4ef40(6,0,_DAT_0c5b60c0,_DAT_0c5b60bc,param_4[0x18]);
    if (param_4[0x18] == '\0') {
      func_0x0c5b527c(param_1,extraout_r1,*(undefined4 *)(param_4 + 8),
                      *(undefined4 *)(param_4 + 0xc),*(undefined4 *)(param_4 + 0x10),
                      *(undefined4 *)(param_4 + 0x14));
    }
  }
  else if (param_2 == _DAT_0c5b60ac) {
    uVar1 = (uint)(byte)param_4[8];
    if (uVar1 < 2) {
      *(undefined1 *)(param_1 + 0x21) = 1;
      if (*(int *)(param_1 + 8) == 1) {
        *(undefined4 *)(param_1 + 0xc) = 10;
      }
    }
    else if (uVar1 - 2 < 3) {
      func_0x0ca4ef40(6,0,_DAT_0c5b60c4,_DAT_0c5b60bc,uVar1);
      *(undefined1 *)(param_1 + 0x21) = 0;
      if (*(int *)(param_1 + 0x2c) != 0) {
        func_0x0c5b4e44(param_1 + 0x20);
      }
      if (*(int *)(param_1 + 8) == 1) {
        *(undefined4 *)(param_1 + 0xc) = 1;
      }
    }
  }
  else if (param_2 == _DAT_0c5b60b0) {
    if (*param_4 == '\0') {
      *(undefined1 *)(param_1 + 0x59) = 1;
    }
    else if (*param_4 == '\x03') {
      *(undefined1 *)(param_1 + 0x59) = 0;
    }
  }
  else {
    if (param_2 == _DAT_0c5b60b4) {
      func_0x0ca4ef40(6,0,_DAT_0c5b60c8,_DAT_0c5b60bc);
      if (param_4[0xd] == '\x03') {
        func_0x0ca4ef40(6,0,_DAT_0c5b60d0,_DAT_0c5b60bc);
        iVar2 = param_1 + 0x5a;
        do {
          iVar3 = iVar2 + 4;
          func_0x0c5b5704(param_1 + 0x5a,iVar2);
          iVar2 = iVar3;
        } while (param_1 + 0x66 != iVar3);
      }
      else {
        uVar1 = *(uint *)(param_4 + 8);
        if ((int)uVar1 < 0) {
          uVar1 = -uVar1;
        }
        if (uVar1 < 0x1f) {
          return 0;
        }
      }
    }
    else {
      if (param_2 != _DAT_0c5b60b8) {
        return 0;
      }
      if (param_4[8] != '\x04') {
        if (param_4[8] != '\x02') {
          return 0;
        }
        if (*(int *)(param_1 + 8) == 0) {
          return 0;
        }
        uVar1 = *(uint *)(param_1 + 0xc);
        if (uVar1 == 0) {
          return 0;
        }
        if ((uint)*(ushort *)(param_4 + 10) != uVar1 * (*(ushort *)(param_4 + 10) / uVar1)) {
          return 0;
        }
        if (*(int *)(param_1 + 0x10) == 1) {
          return 0;
        }
        *(undefined4 *)(param_1 + 0x10) = 1;
        func_0x0c5b461c(*(undefined4 *)(param_1 + 0x1c),iVar2,2);
        if (*(int *)(param_1 + 0x14) == 0) {
          func_0x0ca4ef40(4,0,_DAT_0c5b60d4,_DAT_0c5b60bc);
        }
        else {
          func_0x0c561320();
        }
        func_0x0ca4ef40(6,0,_DAT_0c5b60cc,_DAT_0c5b60bc);
        return 0;
      }
      iVar2 = param_1 + 0x5a;
      do {
        iVar3 = iVar2 + 4;
        func_0x0c5b5704(param_1 + 0x5a,iVar2);
        iVar2 = iVar3;
      } while (iVar3 != param_1 + 0x66);
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      func_0x0c5b4e44(param_1 + 0x20);
    }
  }
  return 0;
}


