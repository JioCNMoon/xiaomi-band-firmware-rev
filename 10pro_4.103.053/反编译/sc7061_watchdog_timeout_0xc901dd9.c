// sc7061_watchdog_timeout @ 0xc901dd9  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sc7061_watchdog_timeout(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 unaff_r4;
  char *pcVar9;
  undefined4 unaff_r5;
  
  if ((param_1 == 0) || (pcVar9 = *(char **)(param_1 + 0x114), pcVar9 == (char *)0x0)) {
    iVar7 = func_0x0ca4ef40(3,0,_DAT_0c901e8c,_DAT_0c901e78,_DAT_0c901e84,0x3c);
    return iVar7;
  }
  if ((*pcVar9 == '\x02') && (pcVar9[1] == '<')) {
    if ((*(short *)(pcVar9 + 2) == 4) && (*(short *)(pcVar9 + 8) == 0x28)) {
      func_0x0ca4ef40(6,0,_DAT_0c901e7c,_DAT_0c901e78,_DAT_0c901e74,pcVar9[0x10]);
      iVar7 = *(int *)(pcVar9 + 0x14);
      if (*(int *)(pcVar9 + 0x14) == 0) {
        iVar7 = _DAT_0c901e80;
      }
      iVar7 = func_0x0c9019c8(pcVar9[0x10],iVar7);
      param_1 = func_0x0c9017cc(0x3c,iVar7);
      if (iVar7 == 0) {
        puVar4 = (undefined4 *)func_0x0ca57fd4(0xc);
        if (puVar4 == (undefined4 *)0x0) {
          iVar7 = -1;
        }
        else {
          *puVar4 = 0x76;
          puVar4[1] = 0;
          puVar4[2] = 0;
          piVar5 = (int *)func_0x0ca57fd4(0xc);
          pcVar9 = _DAT_0c8f74fc;
          iVar7 = _DAT_0c8f74f8;
          if (piVar5 != (int *)0x0) {
            puVar8 = *(undefined4 **)(_DAT_0c8f74f8 + 4);
            cVar1 = *_DAT_0c8f74fc;
            piVar5[1] = (int)puVar8;
            piVar5[2] = (int)puVar4;
            *piVar5 = iVar7;
            *puVar8 = piVar5;
            *(int **)(iVar7 + 4) = piVar5;
            uVar3 = _DAT_0c8f7508;
            uVar2 = _DAT_0c8f7500;
            if (cVar1 == '\0') {
              uVar6 = *_DAT_0c8f7504;
              *pcVar9 = '\x01';
              func_0x0c27e970(uVar6,uVar2,uVar3,1,unaff_r4,unaff_r5);
            }
            func_0x0c27ea2c(_DAT_0c8f7500);
            return 0;
          }
          func_0x0ca57f88(puVar4);
          iVar7 = -2;
        }
        return iVar7;
      }
    }
    else {
      param_1 = func_0x0ca4ef40(3,0,_DAT_0c901e88,_DAT_0c901e78,_DAT_0c901e84,0x3c,
                                *(short *)(pcVar9 + 8));
    }
  }
  return param_1;
}


