// reminder_password_close @ 0xc5b5ef4  (thumb)

undefined4 reminder_password_close(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  undefined4 extraout_r1;
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_4 == (char *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == 0x2cd80e48) {
    FUN_0c5b5d48(param_1,param_4);
    return 0;
  }
  if (param_2 == 0x2cdbc214) {
    FUN_0ca4ef40(6,0,0x2cc3822c,0x2cc38010,param_4[0x18]);
    if (param_4[0x18] == '\0') {
      FUN_0c5b527c(param_1,extraout_r1,*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc),
                   *(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_4 + 0x14));
    }
  }
  else if (param_2 == 0x2cdbc23c) {
    uVar1 = (uint)(byte)param_4[8];
    if (uVar1 < 2) {
      *(undefined1 *)(param_1 + 0x21) = 1;
      if (*(int *)(param_1 + 8) == 1) {
        *(undefined4 *)(param_1 + 0xc) = 10;
      }
    }
    else if (uVar1 - 2 < 3) {
      FUN_0ca4ef40(6,0,0x2cc38244,0x2cc38010,uVar1);
      *(undefined1 *)(param_1 + 0x21) = 0;
      if (*(int *)(param_1 + 0x2c) != 0) {
        FUN_0c5b4e44(param_1 + 0x20);
      }
      if (*(int *)(param_1 + 8) == 1) {
        *(undefined4 *)(param_1 + 0xc) = 1;
      }
    }
  }
  else if (param_2 == 0x2ce0a778) {
    if (*param_4 == '\0') {
      *(undefined1 *)(param_1 + 0x59) = 1;
    }
    else if (*param_4 == '\x03') {
      *(undefined1 *)(param_1 + 0x59) = 0;
    }
  }
  else {
    if (param_2 == 0x2cdbc2ec) {
      FUN_0ca4ef40(6,0,0x2cc382b4,0x2cc38010);
      if (param_4[0xd] == '\x03') {
        FUN_0ca4ef40(6,0,0x2cc382cc,0x2cc38010);
        iVar2 = param_1 + 0x5a;
        do {
          iVar3 = iVar2 + 4;
          FUN_0c5b5704(param_1 + 0x5a,iVar2);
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
      if (param_2 != 0x2ce0a7e0) {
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
        FUN_0c5b461c(*(undefined4 *)(param_1 + 0x1c),0x2cd80e48,2);
        if (*(int *)(param_1 + 0x14) == 0) {
          FUN_0ca4ef40(4,0,0x2cc382e0,0x2cc38010);
        }
        else {
          FUN_0c561320();
        }
        FUN_0ca4ef40(6,0,0x2cc382f8,0x2cc38010);
        return 0;
      }
      iVar2 = param_1 + 0x5a;
      do {
        iVar3 = iVar2 + 4;
        FUN_0c5b5704(param_1 + 0x5a,iVar2);
        iVar2 = iVar3;
      } while (iVar3 != param_1 + 0x66);
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_0c5b4e44(param_1 + 0x20);
    }
  }
  return 0;
}


