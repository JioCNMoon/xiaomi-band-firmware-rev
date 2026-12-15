// execute @ 0xc1d0471  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 execute(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_1c;
  
  uVar3 = _DAT_0c1d056c;
  uVar2 = _DAT_0c1d0560;
  uStack_1c = 0;
  if (param_2 == (char *)0x0) {
    if (0 < *(int *)(param_1 + 0xc0)) {
      iVar4 = 0;
      do {
        while (iVar5 = func_0x0c1d16a8(param_1,iVar4,0), iVar5 < 0) {
          func_0x0ca4ef40(3,0,uVar3,uVar2,iVar4);
          iVar4 = iVar4 + 1;
          if (*(int *)(param_1 + 0xc0) <= iVar4) goto LAB_0c1d0514;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0xc0));
    }
LAB_0c1d0514:
    iVar4 = func_0x0c1cf7c0();
    if ((iVar4 != 0) && (iVar4 = func_0x0c1d152c(param_1,0), iVar4 < 0)) {
      func_0x0ca4ef40(3,0,_DAT_0c1d0570,_DAT_0c1d0560);
    }
  }
  else {
    cVar1 = *param_2;
    if (cVar1 == '\x02') {
      iVar4 = func_0x0c1d1c2c(param_1,&uStack_1c);
      if (iVar4 < 0) {
        func_0x0ca4ef40(3,0,_DAT_0c1d0574,_DAT_0c1d0560);
      }
      else {
        iVar4 = func_0x0c1cfa44(uStack_1c);
        if (-1 < iVar4) {
          return 0;
        }
        func_0x0ca4ef40(3,0,_DAT_0c1d0568,_DAT_0c1d0560);
      }
      return 0xffffffff;
    }
    if (cVar1 == '\x04') {
      *(undefined1 *)(param_1 + 0x2c2) = *(undefined1 *)(param_1 + 0x2c3);
      iVar4 = func_0x0c1cf7c0();
      if ((iVar4 != 0) && (iVar4 = func_0x0c1d152c(param_1,1), iVar4 < 0)) {
        func_0x0ca4ef40(3,0,_DAT_0c1d0564,_DAT_0c1d0560);
      }
    }
    else if (cVar1 == '\x01') {
      *(undefined1 *)(param_1 + 0x2c2) = 0;
    }
  }
  return 0;
}


