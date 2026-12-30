// FUN_0c12645c @ 0xc12645c  (thumb)

int FUN_0c12645c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((*(int *)(param_1 + 0xc00) == 0) && (*(int *)(param_1 + 0x65c) == 0)) goto LAB_0c126470;
  if ((int)((uint)*(byte *)(param_1 + 0xc8e) << 0x1e) < 0) {
    (*pcRam200a19cc)();
    *(undefined4 *)(param_1 + 0xc00) = 0;
    *(byte *)(param_1 + 0xc8e) = *(byte *)(param_1 + 0xc8e) & 0xfd;
LAB_0c1264a0:
    if (*(int *)(param_1 + 0x65c) != 0) {
      (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0x528));
      iVar2 = oxygen_btn(*(undefined4 *)(param_1 + 0x65c),0,param_1 + 0x528);
      if (iVar2 != 0) {
LAB_0c126470:
        FUN_0c12f298(param_1,0x2c654195);
        return 3;
      }
    }
  }
  else if (*(int *)(param_1 + 0xc00) == 0) goto LAB_0c1264a0;
  uVar5 = *(undefined4 *)(param_1 + 0x484);
  *(uint *)(param_1 + 0xc8c) =
       (uint)(*(byte *)(param_1 + 0x66a) >> 7) << 0xf |
       (((uint)*(byte *)(param_1 + 0x66b) << 0x1e) >> 0x1f) << 0x10 |
       *(uint *)(param_1 + 0xc8c) & 0xfffe7fff;
  *(undefined1 *)(param_1 + 0xbfc) = *(undefined1 *)(param_1 + 0x3c2);
  *(undefined4 *)(param_1 + 0xc00) = *(undefined4 *)(param_1 + 0x528);
  if (*(int *)(param_1 + 0x858) == 0) {
    iVar2 = (*pcRam200a19c8)(uVar5,0x5c);
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x484) = uVar5;
      *(int *)(param_1 + 0x858) = iVar2;
      *(undefined4 *)(param_1 + 0x85c) = 1;
      goto LAB_0c126522;
    }
LAB_0c126510:
    iVar2 = 0x1b;
  }
  else {
LAB_0c126522:
    *(undefined1 *)(param_1 + 0xbac) = *(undefined1 *)(param_1 + 0x3c3);
    *(byte *)(param_1 + 0xc8c) = *(byte *)(param_1 + 0xc8c) & 0xd5;
    *(undefined4 *)(param_1 + 0x8ac) = 0;
    *(undefined4 *)(param_1 + 0x8f4) = *(undefined4 *)(param_1 + 0x150);
    *(undefined4 *)(param_1 + 0x8a8) = 0;
    *(undefined4 *)(param_1 + 0x904) = *(undefined4 *)(param_1 + 0x154);
    *(undefined1 *)(param_1 + 0xbad) = 0;
    (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xcc8));
    cVar1 = *(char *)(param_1 + 0xbfc);
    *(undefined4 *)(param_1 + 0xcc8) = 0;
    if (cVar1 == '\x04') {
      uVar5 = *(undefined4 *)(param_1 + 0x1f0);
      uVar4 = *(undefined4 *)(param_1 + 500);
LAB_0c126576:
      *(undefined4 *)(param_1 + 0xbc8) = uVar5;
      *(undefined4 *)(param_1 + 0xbcc) = uVar4;
    }
    else {
      if ((cVar1 == '\0') || (cVar1 == '\x05')) {
        uVar5 = 0;
        uVar4 = 0;
        goto LAB_0c126576;
      }
      *(int *)(param_1 + 0xbc8) = *(int *)(param_1 + 0x168);
      *(int *)(param_1 + 0xbcc) = *(int *)(param_1 + 0x16c);
      if ((*(int *)(param_1 + 0x160) != 0) &&
         (*(int *)(param_1 + 0x16c) == -1 && *(int *)(param_1 + 0x168) == -1)) {
        uVar5 = func_0x0c434888();
        *(undefined4 *)(param_1 + 0xbc8) = uVar5;
        *(undefined4 *)(param_1 + 0xbcc) = 0;
      }
    }
    if (*(int *)(param_1 + 0xc08) != 0) {
      FUN_0c126400(param_1);
    }
    if ((*(int *)(param_1 + 0xc0c) == 0) || (iVar2 = FUN_0c130088(param_1), iVar2 == 0)) {
      *(byte *)(param_1 + 0xc8c) = *(byte *)(param_1 + 0xc8c) | 0x10;
      FUN_0c475ab0(param_1);
      *(undefined4 *)(param_1 + 0x688) = 0;
      *(undefined4 *)(param_1 + 0x68c) = 0;
      *(undefined4 *)(param_1 + 0x690) = 0;
      *(undefined4 *)(param_1 + 0x694) = 0;
      *(uint *)(param_1 + 0x6b4) = *(uint *)(param_1 + 0x6b4) & 0xffffff9f;
      FUN_0c13be58(param_1);
      *(uint *)(param_1 + 0x8f8) = *(uint *)(param_1 + 0x8f8) & *(uint *)(param_1 + 0x8f4);
      *(uint *)(param_1 + 0x908) = *(uint *)(param_1 + 0x908) & *(uint *)(param_1 + 0x904);
      if (*(int *)(param_1 + 0x674) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = alarm_need_display_update_holiday_prompt(param_1);
      }
    }
    if (*(int *)(param_1 + 0x554) != 0) {
      (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc58));
      *(undefined4 *)(param_1 + 0xc58) = 0;
      iVar3 = FUN_0c137094(0x2c6541a0,*(undefined4 *)(param_1 + 0x554));
      *(int *)(param_1 + 0xc58) = iVar3;
      if (iVar3 == 0) goto LAB_0c126510;
    }
    if ((((iVar2 == 0) &&
         (iVar2 = FUN_0c1333ac(param_1 + 0xc7c,*(undefined4 *)(param_1 + 0x56c)), iVar2 == 0)) &&
        (iVar2 = FUN_0c1333ac(param_1 + 0xc80,*(undefined4 *)(param_1 + 0x570)), iVar2 == 0)) &&
       (iVar2 = FUN_0c1333ac(param_1 + 0xc84,*(undefined4 *)(param_1 + 0x578)), iVar2 == 0)) {
      iVar2 = FUN_0c1333ac(param_1 + 0xc88,*(undefined4 *)(param_1 + 0x57c));
    }
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    FUN_0c475714(param_1);
  }
  return iVar2;
}


