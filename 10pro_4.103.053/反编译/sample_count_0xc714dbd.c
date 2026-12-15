// sample_count @ 0xc714dbd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sample_count(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  undefined4 uVar8;
  
  uVar4 = _DAT_0c714ec4;
  pcVar3 = _DAT_0c714ec0;
  uVar2 = _DAT_0c714ebc;
  piVar7 = _DAT_0c714eb0;
  if (*_DAT_0c714eb0 == 0) {
    iVar6 = func_0x0ca4ef40(6,0,_DAT_0c714eec,_DAT_0c714ec4,_DAT_0c714ebc);
  }
  else {
    if (*(char *)(*_DAT_0c714eb0 + 0x1e) == '\0') {
      iVar6 = func_0x0ca4ef40(6,0,_DAT_0c714ee8,_DAT_0c714ec4,_DAT_0c714ebc);
      return iVar6;
    }
    uVar8 = _DAT_0c714eb4;
    if (param_2 == 1) {
      uVar8 = _DAT_0c714eb8;
    }
    *_DAT_0c714ec0 = param_2 == 1;
    func_0x0ca4ef40(6,0,_DAT_0c714ec8,uVar4,uVar2,uVar8);
    puVar5 = _DAT_0c714ed8;
    if (*(char *)(*piVar7 + 0x3b) == '\x06') {
      cVar1 = *pcVar3;
      *_DAT_0c714ed8 = 2;
      if (cVar1 == '\0') {
        func_0x0ca4ef40(6,0,_DAT_0c714ee0,_DAT_0c714ec4,uVar2,uVar8);
        iVar6 = *piVar7;
        puVar5[1] = 0;
        if (*(int *)(iVar6 + 0x40) != 0) {
          func_0x0c280bc0(*(int *)(iVar6 + 0x40),_DAT_0c714ee4,60000,0,0,0);
        }
      }
      else {
        func_0x0ca4ef40(6,0,_DAT_0c714ecc,_DAT_0c714ec4,uVar2,uVar8);
        if (*(int *)(*piVar7 + 0x40) != 0) {
          func_0x0c280a18();
        }
        puVar5[1] = 1;
      }
      iVar6 = func_0x0ca2a76c(*_DAT_0c714ed0,_DAT_0c714ed8,*(undefined2 *)(_DAT_0c714ed4 + 4),
                              _DAT_0c714ed0,unaff_r7,unaff_lr);
      if (iVar6 < 0) {
        piVar7 = (int *)func_0x0ca40254();
        return -*piVar7;
      }
      return iVar6;
    }
    iVar6 = func_0x0ca4ef40(6,0,_DAT_0c714edc,_DAT_0c714ec4,uVar2,uVar8);
  }
  return iVar6;
}


