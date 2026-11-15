//  @ 0xc3403c8  (thumb)

void FUN_0c3403c8(undefined4 param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  code *pcVar12;
  bool bVar13;
  undefined4 auStack_88 [3];
  uint uStack_7c;
  undefined1 auStack_68 [68];
  
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  if (cRam200d54a8 == '\0') goto LAB_0c340770;
  func_0x0c06b56e(0x200d54c4);
  switch(*param_2) {
  case 0:
    uVar3 = *(ushort *)(param_2 + 2);
    cVar2 = param_2[0x12];
    iVar6 = FUN_0c33e220(uVar3 >> 6);
    if (iVar6 != 0) {
      iVar5 = iVar6 + 0x1d;
      iVar7 = func_0x0c06674e(param_2 + 0xc,iVar5,6);
      if (iVar7 == 0) {
        if (*(char *)(iVar6 + 0x1c) == '\0') {
          uVar11 = (int)*(short *)(iVar6 + 0x24) + 1;
          bVar13 = uVar11 == 0;
          if (bVar13) {
            uVar11 = ((uint)uVar3 << 0x1a) >> 0x1b;
          }
          if (bVar13) {
            *(short *)(iVar6 + 0x24) = (short)uVar11;
          }
          if (bVar13) {
            *(ushort *)(iVar6 + 0x26) = uVar3;
          }
        }
        iVar7 = func_0x0c3413d0(7);
        if (iVar7 != 0) {
          uVar8 = func_0x0c3451e0(param_2 + 0xc);
          func_0x0c06b0e8(7,0x2c6fc090,0x2c6fce46,uVar8,(int)*(short *)(iVar6 + 0x24),
                          *(undefined2 *)(iVar6 + 0x28),cVar2);
        }
        *(char *)(iVar6 + 0x54) = cVar2;
        if (((*(int *)(iVar6 + 0x58) != 0) &&
            (pcVar12 = *(code **)(*(int *)(iVar6 + 0x58) + 8), pcVar12 != (code *)0x0)) ||
           ((iVar7 = 0, iRam200d54dc != 0 &&
            (pcVar12 = *(code **)(iRam200d54dc + 8), pcVar12 != (code *)0x0)))) {
          iVar7 = (*pcVar12)(iVar5,*(undefined2 *)(iVar6 + 0x24),*(undefined2 *)(iVar6 + 0x28),cVar2
                            );
        }
        if (cVar2 == '\x02') {
          iVar4 = func_0x0c3413d0(7);
          if (iVar4 == 0) {
            if (iVar7 != 0) goto code_r0x0c3405b8;
          }
          else {
            func_0x0c06b0e8(7,0x2c6fc0cc);
            if (iVar7 != 0) {
              iVar7 = func_0x0c3413d0(7);
              if (iVar7 != 0) {
                func_0x0c06b0e8(7,0x2c6fc158);
              }
code_r0x0c3405b8:
              func_0x0c3241b8(*(undefined2 *)(iVar6 + 0x26));
              break;
            }
          }
          iVar7 = func_0x0c2fe30c(0x2c5d9e0f,3);
          iVar4 = iVar6 + 0x34;
          if (iVar7 < 0) {
code_r0x0c34055e:
            iVar7 = func_0x0c3413d0(3);
            if (iVar7 != 0) {
              func_0x0c06b0e8(3,0x2c6fc0fb);
            }
          }
          else {
            *(int *)(iVar6 + 0x30) = iVar7;
            iVar7 = func_0x0c2fe1b4(iVar7,300,0);
            if ((iVar7 < 0) ||
               (iVar7 = func_0x0c2fe1b4(*(undefined4 *)(iVar6 + 0x30),299,auStack_88), iVar7 < 0)) {
              func_0x0c2fdba4(*(undefined4 *)(iVar6 + 0x30));
              goto code_r0x0c34055e;
            }
            func_0x0c068350(auStack_68,0x40,0x2c5dadb6,auStack_88[0]);
            func_0x0c0669b4(iVar4,auStack_68);
            uVar8 = *(undefined4 *)(iVar6 + 0x30);
            func_0x0c06873c(uVar8,auStack_88);
            uStack_7c = uStack_7c & 0xfffffff7;
            func_0x0c06874c(uVar8,0,auStack_88);
            iVar7 = func_0x0c454d00(uRam200d548c,*(undefined4 *)(iVar6 + 0x30));
            *(int *)(iVar6 + 0xc) = iVar7;
            if (iVar7 != 0) {
              iVar7 = func_0x0c3413d0(7);
              if (iVar7 != 0) {
                func_0x0c06b0e8(7,0x2c6fc11e,iVar4,*(undefined4 *)(iVar6 + 0x30));
              }
              if (((*(int *)(iVar6 + 0x58) != 0) &&
                  (pcVar12 = *(code **)(*(int *)(iVar6 + 0x58) + 4), pcVar12 != (code *)0x0)) ||
                 ((iRam200d54dc != 0 &&
                  (pcVar12 = *(code **)(iRam200d54dc + 4), pcVar12 != (code *)0x0)))) {
                (*pcVar12)(iVar5,*(undefined2 *)(iVar6 + 0x28),iVar4);
              }
              break;
            }
          }
          func_0x0c2fdba4(*(undefined4 *)(iVar6 + 0x30));
        }
        else {
          if (cVar2 != '\0') break;
          func_0x0c339a34(iVar6);
        }
        FUN_0c33f4d8(iVar6);
        break;
      }
    }
    iVar6 = func_0x0c3413d0(3);
    if (iVar6 != 0) {
      func_0x0c06b0e8(3,0x2c6fc062,0x2c6fce46);
    }
    break;
  case 1:
    uVar3 = *(ushort *)(param_2 + 2);
    func_0x0c070790(*(undefined4 *)(param_2 + 8));
    iVar6 = FUN_0c33e220(uVar3 >> 6);
    if (iVar6 != 0) {
      if ((*(char *)(iVar6 + 0x48) == '\0') && (*(int *)(iVar6 + 0xc) != 0)) {
        func_0x0c33997c(*(int *)(iVar6 + 0xc),*(undefined2 *)(iVar6 + 0x2e),&UNK_0c3bfbf1,
                        &UNK_0c3bfba5);
      }
      *(char *)(iVar6 + 0x48) = *(char *)(iVar6 + 0x48) + '\x01';
    }
    break;
  case 2:
    iVar7 = *(int *)(param_2 + 8);
    uVar3 = *(ushort *)(param_2 + 4);
    iVar6 = FUN_0c33e220(*(ushort *)(param_2 + 2) >> 6);
    if ((iVar6 != 0) && (iVar7 != 0)) {
      *(uint *)(iVar6 + 0x4c) = *(int *)(iVar6 + 0x4c) + (uint)uVar3;
      iVar7 = func_0x0c3399c8(*(undefined4 *)(iVar6 + 0xc),iVar7,(uint)uVar3,&UNK_0c3bfc41);
      if (iVar7 != 0) {
        iVar7 = func_0x0c3413d0(3);
        if (iVar7 != 0) {
          func_0x0c06b0e8(3,0x2c6fc189,*(undefined4 *)(iVar6 + 0x30));
        }
code_r0x0c34064c:
        func_0x0c339a34(iVar6);
      }
    }
    break;
  case 3:
    uVar11 = (uint)*(ushort *)(param_2 + 2);
    iVar6 = FUN_0c33e1e0((uVar11 << 0x1a) >> 0x1b);
    if (iVar6 != 0) {
      iVar7 = func_0x0c339340(param_2 + 0xc,(int)*(short *)(iVar6 + 8),*(undefined2 *)(iVar6 + 10),1
                              ,*(undefined4 *)(iVar6 + 0xc));
      if (iVar7 == 0) {
        iVar6 = func_0x0c3413d0(4);
        if (iVar6 != 0) {
          func_0x0c06b0e8(4,0x2c6fc1fd,uVar11);
        }
        uVar8 = 1;
      }
      else {
        iVar5 = func_0x0c3413d0(7);
        if (iVar5 != 0) {
          func_0x0c06b0e8(7,0x2c6fc1bc,*(undefined2 *)(iVar6 + 8),*(undefined2 *)(iVar6 + 10),
                          *(undefined2 *)(iVar7 + 0x28));
        }
        uVar8 = 2;
        uVar11 = (uint)*(ushort *)(iVar7 + 0x26);
        *(int *)(iVar7 + 8) = iVar6;
      }
      func_0x0c32416e(param_2 + 0xc,0,uVar11,uVar8,&UNK_0c3a6925);
    }
    break;
  case 4:
    uVar1 = *(undefined2 *)(param_2 + 4);
    iVar6 = FUN_0c33e220(*(ushort *)(param_2 + 2) >> 6);
    if (iVar6 != 0) {
      *(undefined2 *)(iVar6 + 0x2c) = uVar1;
      *(undefined2 *)(iVar6 + 0x2e) = uVar1;
      if ((*(int *)(iVar6 + 0xc) != 0) &&
         (iVar7 = func_0x0c33997c(*(int *)(iVar6 + 0xc),uVar1,&UNK_0c3bfbf1,&UNK_0c3bfba5),
         iVar7 != 0)) goto code_r0x0c34064c;
    }
    break;
  case 5:
    uRam200d5584 = 0;
    cRam200d54a8 = '\0';
    piVar9 = piRam200d54b8;
    piVar10 = (int *)piRam200d54b8[1];
    while (piVar9 != (int *)0x200d54b4) {
      func_0x0c339a34(piVar9);
      FUN_0c33f4d8(piVar9);
      piVar9 = piVar10;
      piVar10 = (int *)piVar10[1];
    }
    *piRam200d54b8 = iRam200d54b4;
    *(int **)(iRam200d54b4 + 4) = piRam200d54b8;
    iRam200d54b4 = 0;
    piRam200d54b8 = (int *)0x0;
    func_0x0c03cc28(0x200d54c4);
    func_0x0c03cd1c(0x200d54c4);
    goto LAB_0c340770;
  }
  func_0x0c03cc28(0x200d54c4);
LAB_0c340770:
  func_0x0c070790(param_2);
  return;
}


