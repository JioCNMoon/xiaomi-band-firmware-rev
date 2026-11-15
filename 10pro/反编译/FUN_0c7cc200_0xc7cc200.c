// FUN_0c7cc200 @ 0xc7cc200  (FUN_0c3a2658)

void FUN_0c7cc200(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  
  iVar8 = *param_1;
  if (iVar8 != 0) {
    iVar1 = func_0x0c7a291c(*(undefined4 *)(iVar8 + 0x138));
    if (iVar1 != 0) {
      func_0x0c7cb928(3,0x2cc93de0,0x2cc93dd0,0xa5);
      func_0x0c7a28f4(*(undefined4 *)(iVar8 + 0x138));
      func_0x0c221d24(iVar8);
      func_0x0c138ff8(iVar8);
      return;
    }
    if (-1 < param_1[0xb]) {
      switch((char)param_1[8]) {
      case '\f':
      case '\x11':
        func_0x0c7cc120(iVar8,0,0);
        return;
      default:
        goto LAB_0c7cc278;
      case '\x15':
      case '\x1d':
        goto code_r0x0c7cc27e;
      }
    }
    uVar2 = func_0x0c21e1b4();
    func_0x0c7cb928(3,0x2cc93e18,0x2cc93dd0,0xad,uVar2);
    if (param_1[0xb] == -0x16) {
      uVar2 = 0xca;
    }
    else {
      uVar2 = 0x12d;
      if (param_1[0xb] != -2) {
        uVar2 = 300;
      }
    }
    uVar3 = func_0x0c21e1b4();
    func_0x0c7cc120(iVar8,uVar2,uVar3,0);
  }
LAB_0c7cc278:
  return;
code_r0x0c7cc27e:
  touch_folder(*(undefined4 *)(iVar8 + 0x138));
  iVar1 = init_database();
  if (iVar1 != 0) {
    uVar2 = func_0x0c7b1cec(*(undefined4 *)(iVar1 + 4),param_1[0x2e]);
    iVar1 = func_0x0c4c85b0();
    uVar3 = state_changed_cb(iVar1 + 1,0x36);
    func_0x0c4c7f10(uVar3,uVar2);
    func_0x0c138ff8(uVar2);
    func_0x0c7cc120(iVar8,0,0,uVar3);
    return;
  }
  uVar9 = func_0x0c124180(0x2cc93ca8,0x38);
  piVar7 = (int *)((ulonglong)uVar9 >> 0x20);
  touch_folder();
  piVar4 = (int *)init_database();
  if (piVar4 == (int *)0x0) {
    uVar9 = func_0x0c124180(0x2cc93ca8,0x38,0);
code_r0x0c7cc3f0:
    iVar8 = func_0x0c2236d0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
code_r0x0c7cc3b4:
    if (iVar8 != 0) {
      func_0x0c7cb928(3,0x2cc93ef4,0x2cc93e54,0xe9,iVar8);
    }
  }
  else {
    iVar8 = func_0x0c138fcc(0x140,1);
    if (iVar8 == 0) {
      func_0x0c7cb928(3,0x2cc93e68,0x2cc93e54,0xcd);
      return;
    }
    *(int *)(iVar8 + 0x130) = piVar7[3];
    *(int *)(iVar8 + 0x134) = piVar7[4];
    *(int *)(iVar8 + 300) = piVar7[2];
    uVar2 = func_0x0c7a28d4((int)uVar9);
    *(undefined4 *)(iVar8 + 0x138) = uVar2;
    if (*piVar4 == 0) {
      func_0x0c7cb928(3,0x2cc93e9c,0x2cc93e54,0xd8);
      func_0x0c7cc120(iVar8,200,0x2cc93ed0,0);
      return;
    }
    if ((*piVar7 != 0) && (iVar5 = piVar7[1], iVar5 != 0)) {
      if (iVar1 == 0) {
        iVar5 = FUN_0c7b1e3c(*piVar7);
        if (iVar5 != 0) goto code_r0x0c7cc3ce;
        iVar5 = piVar7[1];
      }
      iVar5 = FUN_0c7b1e3c(iVar5);
      if (iVar5 == 0) {
        iVar5 = func_0x0c7b1bf4(piVar4[1],*piVar7);
        iVar6 = func_0x0c7b1bf4(piVar4[1],piVar7[1]);
        if ((iVar5 != 0) && (iVar6 != 0)) {
          *(int *)iVar8 = iVar8;
          uVar9 = CONCAT44(iVar8,*piVar4);
          if (iVar1 == 0) goto code_r0x0c7cc3f0;
          iVar8 = func_0x0c2232d4(*piVar4,iVar8,iVar5,iVar6,&UNK_0c88c201);
          goto code_r0x0c7cc3b4;
        }
      }
    }
code_r0x0c7cc3ce:
    func_0x0c7cc120(iVar8,0xca,0x2cc93ee0,0);
  }
  return;
}


