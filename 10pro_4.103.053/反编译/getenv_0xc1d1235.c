// getenv @ 0xc1d1235  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 getenv(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_14;
  
  if (param_2 == (char *)0x0) {
    if (*(int *)(param_1 + 0x33c) == 0) {
      func_0x0ca4ef40(6,0,_DAT_0c1d13e0,_DAT_0c1d13dc);
    }
    else {
      iVar5 = func_0x0ca6b76c();
      uVar4 = _DAT_0c1d13f8;
      uVar3 = _DAT_0c1d13dc;
      if (iVar5 == 0) {
        *(undefined4 *)(param_1 + 0x33c) = 0;
        func_0x0ca4ef40(6,0,uVar4,uVar3);
      }
      else {
        func_0x0ca4ef40(3,0,_DAT_0c1d1400,_DAT_0c1d13dc,iVar5);
      }
    }
    func_0x0c1d1d94(param_1,0);
    pcVar2 = _DAT_0c1d13cc;
    func_0x0c1d1de4(param_1,5);
    if (*pcVar2 == '\0') {
      return 0;
    }
    func_0x0c9f2ce4(_DAT_0c1d13e4);
    uVar4 = _DAT_0c1d13ec;
    uVar3 = _DAT_0c1d13e8;
    *pcVar2 = '\0';
    func_0x0ca4ef40(4,0,uVar4,uVar3);
    return 0;
  }
  if (*param_2 == '\0') {
    if (*(int *)(param_1 + 0x398) == 1) {
      func_0x0c1d1d94();
      func_0x0ca4ef40(6,0,_DAT_0c1d13d4,_DAT_0c1d13d0);
      return 0;
    }
    iVar5 = func_0x0c1d1170(param_1 + 0x33c,*(int *)(param_1 + 0x398),
                            *(undefined4 *)(param_1 + 0xe4));
    pcVar2 = _DAT_0c1d13cc;
    if (iVar5 < 0) {
      func_0x0ca4ef40(3,0,_DAT_0c1d13fc,_DAT_0c1d13d0);
      return 0xffffffff;
    }
    func_0x0c1d0710(param_1);
    func_0x0c1d1d94(param_1,1);
    if (*pcVar2 == '\0') {
      func_0x0c9f3454(_DAT_0c1d13e4);
      uVar4 = _DAT_0c1d13f4;
      uVar3 = _DAT_0c1d13f0;
      *pcVar2 = '\x01';
      func_0x0ca4ef40(4,0,uVar4,uVar3);
    }
    uStack_14 = 0;
    iVar5 = func_0x0c1cf7c0();
    if (iVar5 != 0) goto LAB_0c1d126e;
LAB_0c1d12d0:
    if ((0 < *(int *)(param_1 + 0xc0)) && (iVar5 = func_0x0c1d1a00(param_1,&uStack_14), iVar5 < 0))
    {
      func_0x0ca4ef40(3,0,_DAT_0c1d13d8,_DAT_0c1d13c4);
      cVar1 = *(char *)(param_1 + 0x338);
joined_r0x0c1d131c:
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1 + 0x2c2) = 4;
        return 0;
      }
      goto LAB_0c1d131e;
    }
  }
  else {
    if (*param_2 != '\x02') {
      return 0;
    }
    if (*(char *)(param_1 + 0x2c3) == '\0') {
      return 0;
    }
    if (*(int *)(param_1 + 0x398) == 1) {
      return 0;
    }
    func_0x0c1d0710();
    uStack_14 = 0;
    iVar5 = func_0x0c1cf7c0();
    if (iVar5 == 0) goto LAB_0c1d12d0;
LAB_0c1d126e:
    iVar5 = func_0x0c1d159c(param_1,&uStack_14);
    if (iVar5 < 0) {
      func_0x0ca4ef40(3,0,_DAT_0c1d13c8,_DAT_0c1d13c4);
      cVar1 = *(char *)(param_1 + 0x338);
      goto joined_r0x0c1d131c;
    }
  }
  *(undefined4 *)(param_1 + 0x37c) = uStack_14;
  if (*(char *)(param_1 + 0x338) == '\0') {
    *(undefined1 *)(param_1 + 0x2c2) = 1;
    return 0;
  }
LAB_0c1d131e:
  *(undefined1 *)(param_1 + 0x2c2) = 2;
  return 0;
}


