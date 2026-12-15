// sc7061_wdt_enable @ 0xc962209  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc7061_wdt_enable(int *param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 unaff_r5;
  uint *puVar9;
  bool bVar10;
  undefined1 auStack_19 [5];
  
  if (param_1 == (int *)0x0) {
    func_0x0ca3dfe4(_DAT_0c962440,0x19c8,0);
  }
  else {
    func_0x0c983d1c(_DAT_0c962424,_DAT_0c962420,*param_1,param_3);
    uVar4 = _DAT_0c962434;
    uVar2 = _DAT_0c962424;
    iVar8 = *param_1;
    if (iVar8 != 1) {
      if (iVar8 == 4) {
        param_1 = param_1 + -0x1c;
      }
      else {
        if (iVar8 != 0x17) {
          return 0xffffffe7;
        }
        param_1 = param_1 + -0x38;
      }
    }
    if (param_3 == 0xac1) {
      *(bool *)((int)param_1 + 0x283) = param_4[1] != 0;
      func_0x0c983d1c(uVar2,uVar4);
      return 0;
    }
    if (0xac1 < param_3) {
      if (param_3 != 0xac3) {
        return 0xffffffe7;
      }
      if ((param_4 == (int *)0x0) || (*param_4 == 0)) {
        return 0xffffffea;
      }
      iVar8 = param_4[1];
      func_0x0c961f7c(param_1,(char)iVar8,auStack_19);
      func_0x0c983d1c(_DAT_0c962424,_DAT_0c962430,(char)iVar8,auStack_19[0]);
      *(undefined1 *)(param_4 + 1) = auStack_19[0];
      return 0;
    }
    if (param_3 != 0xa6b) {
      if (param_3 != 0xa6c) {
        return 0xffffffe7;
      }
      iVar8 = param_4[1];
      func_0x0c983d1c(_DAT_0c962424,_DAT_0c962428,iVar8);
      piVar3 = _DAT_0c96242c;
      puVar9 = (uint *)(param_1 + 0x9c);
      uVar6 = *(uint *)(*_DAT_0c96242c + 0x34);
      uVar5 = *puVar9;
      bVar10 = uVar5 == 0x7fffffff;
      if (!bVar10) goto LAB_0c96227a;
      do {
        bVar10 = (bool)hasExclusiveAccess(puVar9);
        if (bVar10) {
          *puVar9 = uVar6;
        }
LAB_0c96227a:
        while( true ) {
          if (((bVar10) || (uVar5 = func_0x0ca67ca8(puVar9), -1 < (int)uVar5)) ||
             ((uVar5 != 0xfffffffc && (uVar5 != 0xffffff83)))) {
            if (iVar8 != param_1[0x5f]) {
              uVar5 = 1;
              param_1[0x98] = 1;
              param_1[0x99] = 0;
              param_1[0x5f] = iVar8;
              *(undefined1 *)((int)param_1 + 0x183) = 1;
              *(undefined1 *)((int)param_1 + 0x282) = 1;
            }
            goto LAB_0c96229c;
          }
          uVar6 = *(uint *)(*piVar3 + 0x34);
          uVar5 = *puVar9;
          if (uVar5 == 0x7fffffff) break;
          bVar10 = false;
        }
      } while( true );
    }
    unaff_r5 = 1;
    if (param_4[1] != 1) {
      if (param_4[1] == 2) {
        func_0x0c983d1c(_DAT_0c962424,_DAT_0c962438);
        uVar1 = uRam0c962418;
        *(undefined1 *)(param_1 + 0xa0) = 0;
        func_0x0ca6c144(0,param_1 + 0x42,_DAT_0c96243c,param_1,uVar1);
        return 0;
      }
      return 0;
    }
  }
  func_0x0c983d1c(_DAT_0c962424,_DAT_0c962444);
  *(undefined1 *)((int)param_1 + 0x281) = 0;
  piVar3 = _DAT_0c96242c;
  if ((char)param_1[0xa0] != '\0') {
    return 0;
  }
  *(undefined1 *)(param_1 + 0xa0) = unaff_r5;
  puVar9 = (uint *)(param_1 + 0x9c);
  uVar5 = *(uint *)(*piVar3 + 0x34);
  bVar10 = *puVar9 == 0x7fffffff;
  if (!bVar10) goto LAB_0c96238c;
LAB_0c962386:
  bVar10 = (bool)hasExclusiveAccess(puVar9);
  if (bVar10) {
    *puVar9 = uVar5;
  }
LAB_0c96238c:
  do {
    if (((bVar10) || (iVar8 = func_0x0ca67ca8(puVar9), -1 < iVar8)) ||
       ((iVar8 != -4 && (iVar8 != -0x7d)))) {
      uVar7 = param_1[0x10];
      uVar5 = uVar7 * *(int *)(param_1[0x1a] + 0xc);
      uVar6 = *(uint *)(*(int *)(*(int *)param_1[0x54] + 8) + 0x18);
      if ((uVar6 <= uVar5) && (uVar5 = uVar6, uVar6 < uVar7)) {
        uVar5 = uVar7;
      }
      param_1[0x49] = uVar5;
      uVar5 = func_0x0c962110(param_1);
LAB_0c96229c:
      ExclusiveAccess(puVar9);
      bVar10 = *puVar9 == (*puVar9 & 0x7fffffff);
      if (bVar10) {
        *puVar9 = 0x7fffffff;
        uVar5 = 0;
      }
      if (!(bVar10 && uVar5 == 0)) {
        func_0x0ca67ffc(puVar9);
        return 0;
      }
      return 0;
    }
    uVar5 = *(uint *)(*piVar3 + 0x34);
    if (*puVar9 == 0x7fffffff) goto LAB_0c962386;
    bVar10 = false;
  } while( true );
}


