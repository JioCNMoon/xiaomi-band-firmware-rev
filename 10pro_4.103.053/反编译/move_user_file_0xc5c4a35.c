// move_user_file @ 0xc5c4a35  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void move_user_file(int *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uVar8;
  bool bVar9;
  int iStack_28;
  int *piStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  if (*param_2 == '\a') {
    if (*(char *)(_LAB_0c5c4a80 + 0x29) == '\0') {
      uVar6 = param_1[5] & 0xfffffffe;
    }
    else {
      uVar6 = param_1[5] | 1;
    }
    param_1[5] = uVar6;
    (**(code **)(*param_1 + 0x14))(param_1);
    func_0x0ca4ef40(6,0,_LAB_0c5c4a88,_LAB_0c5c4a84);
    return;
  }
  if (*param_2 != '\x01') {
    return;
  }
  cVar1 = param_2[10];
  cVar2 = param_2[0xb];
  if (cVar1 == '\x03') {
    if (cVar2 != '\x01') goto LAB_0c5c4954;
    bVar9 = param_2[0x8b] != '\x01';
    bVar7 = !bVar9;
  }
  else {
    if (cVar1 != '\x1c') {
      if (cVar1 == '\x02') {
        *(undefined1 *)(param_1 + 7) = 0;
        *(undefined1 *)(param_1 + 10) = 0;
        iStack_28 = 0;
        piStack_24 = (int *)0x0;
        uStack_20 = 0;
        uStack_1c = 0;
        func_0x0ca61a5c(2,&iStack_28);
        param_1[9] = iStack_28;
        *(undefined1 *)param_1[6] = 0;
        if (cVar2 == '\x01') {
          iVar5 = *(int *)(param_2 + 0x1c);
          if (iVar5 == 0) {
            uVar6 = param_1[5] | 4;
          }
          else {
            uVar6 = param_1[5] & 0xfffffffb;
          }
          param_1[5] = uVar6;
          if (*(code **)(*param_1 + 0x14) == _DAT_0c5c4908) {
            uVar8 = 0;
            if (((param_1[4] ^ uVar6) & 7) != 0) {
              func_0x0ca4ef40(6,0,_DAT_0c5c4914,_DAT_0c5c490c,param_1[4],uVar6);
              uVar6 = param_1[5];
              uVar8 = extraout_r1;
              if (((param_1[4] ^ uVar6) & 7) != 0) {
                param_1[4] = uVar6;
                if ((~uVar6 & 7) == 0) {
                  iStack_28 = _DAT_0c5c491c;
                  piStack_24 = param_1;
                  uStack_20 = ~uVar6 & 7;
                  func_0x0c560f54(param_1 + 1,_DAT_0c5c4920,&iStack_28,0x19,_DAT_0c5c4918,0);
                  uVar8 = extraout_r1_00;
                }
                else {
                  iStack_28 = _DAT_0c5c491c;
                  uStack_20 = 0;
                  piStack_24 = param_1;
                  func_0x0c560f8c(param_1 + 1,_DAT_0c5c4920,&iStack_28,0x19,0);
                  *(undefined1 *)(param_1 + 10) = 0;
                  iStack_28 = 0;
                  piStack_24 = (int *)0x0;
                  uStack_20 = 0;
                  uStack_1c = 0;
                  func_0x0ca61a5c(2,&iStack_28);
                  param_1[9] = iStack_28;
                  uVar3 = _DAT_0c5c4928;
                  uVar8 = _DAT_0c5c490c;
                  *(undefined1 *)param_1[6] = 0;
                  func_0x0ca4ef40(6,0,uVar3,uVar8);
                  uVar8 = extraout_r1_02;
                }
              }
            }
          }
          else {
            (**(code **)(*param_1 + 0x14))(param_1);
            uVar8 = extraout_r1_01;
          }
          if (iVar5 != 0) {
            if (param_1[8] == 0) {
              iStack_28 = _DAT_0c5c4924;
              piStack_24 = param_1;
              iVar4 = func_0x0c560fb0(param_1 + 1,1,iVar5,0,uRam0c5c4900,&iStack_28,1);
              param_1[8] = iVar4;
            }
            else {
              func_0x0c56139c(param_1[8],uVar8,iVar5,0,uRam0c5c4900);
            }
            func_0x0ca4ef40(6,0,_DAT_0c5c4910,_DAT_0c5c490c,iVar5);
          }
          return;
        }
        cVar1 = *(char *)(_DAT_0c5c4a24 + 0x29);
        if (cVar1 == '\0') {
          uVar6 = param_1[5] & 0xfffffffe;
        }
        else {
          uVar6 = param_1[5] | 1;
        }
        param_1[5] = uVar6;
        (**(code **)(*param_1 + 0x14))(param_1);
        func_0x0ca4ef40(6,0,_DAT_0c5c4a30,_DAT_0c5c4a28,cVar1);
      }
      return;
    }
LAB_0c5c4954:
    bVar7 = false;
    bVar9 = true;
  }
  *(bool *)(param_1 + 7) = bVar9;
  cVar1 = *(char *)(_DAT_0c5c4a24 + 0x29);
  if ((param_2[0x12] == '\0') && (*(char *)(_DAT_0c5c4a24 + 0x78) != '\0')) {
    uVar8 = 1;
  }
  else {
    if (cVar1 == '\0') {
      uVar6 = param_1[5] & 0xfffffffe;
      uVar8 = 0;
      goto LAB_0c5c4974;
    }
    uVar8 = 0;
  }
  uVar6 = param_1[5] | 1;
LAB_0c5c4974:
  param_1[5] = uVar6;
  (**(code **)(*param_1 + 0x14))(param_1);
  func_0x0ca4ef40(6,0,_DAT_0c5c4a2c,_DAT_0c5c4a28,cVar1,uVar8,bVar7);
  return;
}


