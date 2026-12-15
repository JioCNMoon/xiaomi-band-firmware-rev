// onError @ 0xc64cf39  (thumb)

/* WARNING: Possible PIC construction at 0x0c64cfc2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c64cfc6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onError(int param_1,int param_2,int param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_24;
  
  func_0x0ca4ef40(6,0,_DAT_0c64d09c,_DAT_0c64d098);
  *(char *)(param_3 + 0x93) = (char)param_1;
  if (*(char *)(param_3 + 0x91) == '\0') {
    iVar4 = 0;
  }
  else if (*(short *)(param_3 + 0x92) == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = 2;
  }
  iVar6 = param_3 + 0x28;
  iVar3 = func_0x0c596428(iVar6);
  if (iVar3 != iVar4) {
SUB_0c596508:
                    /* WARNING: Could not recover jumptable at 0x0c596508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c59650c)(iVar6,iVar4);
    return;
  }
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar4 = func_0x0c597140(param_2 + 8,_DAT_0c64d0a0);
    if (iVar4 == 0) {
      if (*(char *)(param_2 + 0x10c) == '\0') {
        return;
      }
      if (*(char *)(param_2 + 0x1d8) == '\0') {
        return;
      }
      sVar2 = *(short *)(param_2 + 0x1dc);
    }
    else {
      cVar1 = *(char *)(param_2 + 0x10a);
      if (((cVar1 != '\x02') && (cVar1 != '\x04')) && (cVar1 != '\x01')) {
        return;
      }
      if (*(char *)(param_2 + 0x1e8) == '\0') {
        return;
      }
      if (*(char *)(param_2 + 0x1ec) == '\0') {
        return;
      }
      sVar2 = *(short *)(param_2 + 0x1f0);
    }
    func_0x0ca4ef40(6,0,_DAT_0c64d0a8,_DAT_0c64d098);
    if ((sVar2 != 0) && (sVar2 != 0x65)) {
      if (sVar2 == 100) {
        uVar5 = *(undefined4 *)(param_3 + 0x80);
        uVar7 = *(undefined4 *)(param_3 + 0x84);
        uStack_24 = 1;
        iVar4 = func_0x0c8fadf4();
        func_0x0c8fa7bc(0x16,iVar4 - *(int *)(param_3 + 0x88),uVar5,uVar7);
      }
      else {
        if (*(int *)(param_3 + 0x24) != 0) {
          uVar5 = *(undefined4 *)(param_3 + 0x80);
          uVar7 = *(undefined4 *)(param_3 + 0x84);
          *(undefined1 *)(param_3 + 0x7c) = 2;
          uStack_24 = 4;
          func_0x0c8fadf4();
          func_0x0c8fa7bc(0x16,&uStack_24,uVar5,uVar7);
          if ((*(int *)(param_3 + 0x24) != 0) && (*(char *)(param_3 + 0x90) != '\0')) {
            func_0x0c8a64dc();
            *(undefined1 *)(param_3 + 0x90) = 0;
          }
          if (*(int *)(param_3 + 0x68) != 0) {
            func_0x0c595ea0();
          }
          iVar4 = 1;
          iVar6 = param_3 + 0x48;
          goto SUB_0c596508;
        }
        func_0x0ca4ef40(4,0,_DAT_0c64d0a4,_DAT_0c64d098);
      }
    }
  }
  return;
}


