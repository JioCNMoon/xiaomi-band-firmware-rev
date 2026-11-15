// FUN_0c7bf700 @ 0xc7bf700  (FUN_0c3a2658)

undefined4 FUN_0c7bf700(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  
  cVar6 = *(char *)(param_1 + 4);
  if (cVar6 != '\x03') {
    if ((*(char **)(param_1 + 0x14) == (char *)0x0) || (**(char **)(param_1 + 0x14) == '\0')) {
      func_0x0c7bf6b8(3,0x2cc8f7b8,0x2cc8f79c,0xa6);
      uVar3 = *(undefined4 *)(param_1 + 0x1c);
      uVar4 = *(undefined4 *)(param_1 + 0x20);
      cVar6 = *(char *)(param_1 + 4);
      goto LAB_0c7bf81c;
    }
    if (cVar6 == '\x01') {
      if ((*(char **)(param_1 + 0x18) == (char *)0x0) || (**(char **)(param_1 + 0x18) == '\0')) {
        func_0x0c7bf6b8(3,0x2cc8f7d8,0x2cc8f79c,0xae);
        uVar3 = *(undefined4 *)(param_1 + 0x1c);
        uVar4 = *(undefined4 *)(param_1 + 0x20);
        cVar6 = *(char *)(param_1 + 4);
        goto LAB_0c7bf81c;
      }
      uVar1 = func_0x0c4c85b0();
      if (0xfe < uVar1) {
        func_0x0c7bf6b8(3,0x2cc8f810,0x2cc8f79c,0xb2);
        uVar3 = *(undefined4 *)(param_1 + 0x1c);
        uVar4 = *(undefined4 *)(param_1 + 0x20);
        cVar6 = *(char *)(param_1 + 4);
        goto LAB_0c7bf81c;
      }
    }
  }
  iVar5 = *(int *)(param_1 + 0x1c);
  if (iVar5 == 0) {
    iVar5 = *(int *)(param_1 + 0x20);
    if (iVar5 == 0) {
      uVar3 = 0;
      uVar4 = 0;
      goto LAB_0c7bf81c;
    }
LAB_0c7bf766:
    iVar5 = func_0x0c1306b4(iVar5);
    *(int *)(param_1 + 0x1c) = iVar5;
  }
  else {
    iVar2 = func_0x0c4c9518(iVar5,0x2cc8f848);
    if (iVar2 == 0) {
      if ((*(int *)(param_1 + 0x20) == 0) || (*(int *)(param_1 + 0x24) == 0)) {
        func_0x0c7bf6b8(3,0x2cc8f854,0x2cc8f79c,0xc0);
        uVar3 = *(undefined4 *)(param_1 + 0x1c);
        uVar4 = *(undefined4 *)(param_1 + 0x20);
        cVar6 = *(char *)(param_1 + 4);
        goto LAB_0c7bf81c;
      }
      func_0x0c138ff8(iVar5);
      iVar5 = *(int *)(param_1 + 0x20);
      goto LAB_0c7bf766;
    }
    iVar2 = func_0x0c4c9518(iVar5,0x2cc8f8ac);
    if ((iVar2 != 0) && (iVar2 = func_0x0c4c9518(iVar5,0x2cc94c50), iVar2 != 0)) {
      func_0x0c7bf6b8(3,0x2cc8f904,0x2cc8f79c,0xcc,iVar5);
      uVar3 = *(undefined4 *)(param_1 + 0x1c);
      uVar4 = *(undefined4 *)(param_1 + 0x20);
      cVar6 = *(char *)(param_1 + 4);
      goto LAB_0c7bf81c;
    }
    if ((*(int *)(param_1 + 0x20) != 0) || (*(int *)(param_1 + 0x24) != 0)) {
      func_0x0c7bf6b8(3,0x2cc8f8b4,0x2cc8f79c,200);
      uVar3 = *(undefined4 *)(param_1 + 0x1c);
      uVar4 = *(undefined4 *)(param_1 + 0x20);
      cVar6 = *(char *)(param_1 + 4);
      goto LAB_0c7bf81c;
    }
  }
  iVar5 = func_0x0c4c85b0(iVar5);
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar2 = iVar5 + 9;
  }
  else {
    iVar2 = func_0x0c4c85b0(*(int *)(param_1 + 0x14));
    iVar2 = iVar5 + 10 + iVar2;
  }
  if (iVar2 < 0x80) {
    iVar5 = state_changed_cb(iVar2,0x36);
    if (iVar5 != 0) {
      func_0x0c12a8bc(iVar5,iVar2,0x2cb47998,0x2cb5f688,*(undefined4 *)(param_1 + 0x1c),0x2cb9e350,
                      *(undefined4 *)(param_1 + 0x14));
      func_0x0c138ff8(*(undefined4 *)(param_1 + 0x14));
      uVar3 = func_0x0c1306b4(iVar5);
      *(undefined4 *)(param_1 + 0x14) = uVar3;
      func_0x0c7a1cc4(iVar5);
      func_0x0c7bf6dc(1,0x2cc8f9ac,0x2cc8f79c,0xea,*(undefined1 *)(param_1 + 4),
                      *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                      *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                      *(undefined4 *)(param_1 + 0x24));
      return 0;
    }
    func_0x0c7bf6b8(3,0x2cc8f97c,0x2cc8f79c,0xe1);
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    uVar4 = *(undefined4 *)(param_1 + 0x20);
    cVar6 = *(char *)(param_1 + 4);
  }
  else {
    func_0x0c7bf6b8(3,0x2cc8f93c,0x2cc8f79c,0xdc);
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    uVar4 = *(undefined4 *)(param_1 + 0x20);
    cVar6 = *(char *)(param_1 + 4);
  }
LAB_0c7bf81c:
  func_0x0c7bf6b8(3,0x2cc8f9f4,0x2cc8f79c,0xee,cVar6,*(undefined4 *)(param_1 + 0x14),
                  *(undefined4 *)(param_1 + 0x18),uVar3,uVar4,*(undefined4 *)(param_1 + 0x24));
  return 0xca;
}


