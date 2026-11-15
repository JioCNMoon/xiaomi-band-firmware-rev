//  @ 0xc41dde8  (thumb)

void FUN_0c41dde8(undefined4 param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int unaff_r4;
  int unaff_r5;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  
  iVar9 = param_2 * 0x40;
  iVar8 = unaff_r4 << 2;
  param_2 = param_2 << 6;
code_r0x0c41de04:
  uVar11 = (uint)*(byte *)(iVar9 + 0x1c5);
  iVar3 = FUN_0c4175c8(unaff_r4,iVar9 + 0x1c4,param_2,uVar11 + 2);
  if (iVar3 < 1) goto LAB_0c41df2e;
  iVar3 = *(int *)(iVar9 + 0x2c);
  if (uVar11 - 1 < 0x7f) {
    iVar5 = iVar9 + 0x1c6;
    if (*(char *)(iVar5 + (uVar11 - 1)) == '\0') {
      iVar4 = func_0x0c066608(iVar5,0x2c76a6f0,3);
      if (iVar4 != 0) {
        iVar4 = func_0x0c03e244(iVar5);
        if (iVar4 == 0) {
          iVar4 = FUN_0c41d9a0(iVar5);
          if (-1 < iVar4) {
            iVar4 = func_0x0c08a5ec(*(undefined4 *)(iVar3 + iVar4 * 4),iVar5,uVar11);
          }
        }
        else {
          iVar4 = func_0x0c03e2a0(iVar5);
          if (iVar4 < 0) {
            piVar7 = (int *)func_0x0c064120();
            iVar4 = -*piVar7;
          }
        }
        *(int *)(iVar9 + 0xc0) = iVar4;
        if (-1 < iVar4) {
          iVar3 = 0;
          goto code_r0x0c41ded2;
        }
        goto LAB_0c41de30;
      }
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = 0xffffffea;
    }
  }
  else {
    uVar6 = 0xfffffff9;
  }
  *(undefined4 *)(iVar9 + 0xc0) = uVar6;
LAB_0c41de30:
  bVar2 = false;
LAB_0c41de34:
  func_0x0c2f0878(unaff_r4,iVar9 + 0xc0,4,0);
  do {
    func_0x0c2fdba4(unaff_r4);
    if ((bVar2) && (unaff_r5 == 0 && iVar8 == 0)) {
      func_0x0c03b094(1,iVar9 + 0x18);
      unaff_r5 = *(uint *)(iVar9 + 0x18) + 5;
      iVar8 = *(int *)(iVar9 + 0x1c) + (uint)(0xfffffffa < *(uint *)(iVar9 + 0x18));
      if (unaff_r5 == 0 && iVar8 == 0) {
        unaff_r5 = 1;
        iVar8 = 0;
      }
    }
FUN_0c41dd8c:
    do {
      while( true ) {
        *(int *)(iVar9 + 8) = *(int *)(iVar9 + 8) + 1;
        *(int *)(iVar9 + 0xc) = *(int *)(iVar9 + 0xc) + 0x10;
        while (*(int *)(iVar9 + 4) <= *(int *)(iVar9 + 8)) {
          if (unaff_r5 == 0 && iVar8 == 0) {
            iVar3 = -1;
          }
          else {
            func_0x0c03b094(1,iVar9 + 0x18);
            iVar3 = unaff_r5 - *(int *)(iVar9 + 0x18);
            if (iVar3 < 1) {
              func_0x0c45d660(*(undefined4 *)(iVar9 + 0x2c));
              unaff_r5 = 0;
              iVar3 = -1;
              iVar8 = 0;
            }
            else {
              iVar3 = iVar3 * 1000;
            }
          }
          uVar6 = func_0x0c2fdeb4(*(undefined4 *)(iVar9 + 0x38),iVar9 + 0x40,8,iVar3);
          *(int *)(iVar9 + 0xc) = iVar9 + 0x40;
          *(undefined4 *)(iVar9 + 4) = uVar6;
          *(undefined4 *)(iVar9 + 8) = 0;
        }
        piVar7 = (int *)(*(int **)(iVar9 + 0xc))[2];
        iVar5 = **(int **)(iVar9 + 0xc);
        iVar3 = *piVar7;
        if ((iVar3 == *(int *)(iVar9 + 0x30)) || (iVar3 == *(int *)(iVar9 + 0x34))) break;
        if (iVar5 << 0x1b < 0) {
          func_0x0c2fdce8(*(undefined4 *)(iVar9 + 0x38),2,iVar3,0);
          func_0x0c2fdba4(*piVar7);
          if (piVar7[1] != 0) {
            *(int *)(piVar7[1] + 8) = piVar7[2];
          }
          *(int *)piVar7[2] = piVar7[1];
          func_0x0c070790(piVar7);
        }
      }
    } while ((-1 < iVar5 << 0x1f) || (unaff_r4 = func_0x0c45eef8(iVar3), unaff_r4 < 0));
    *(undefined2 *)(iVar9 + 0x1c4) = 0;
    *(undefined1 *)(iVar9 + 0x1c6) = 0;
    param_2 = func_0x0c45f2c0(unaff_r4,iVar9 + 0x1c4,0x181);
    if (param_2 < 1) goto LAB_0c41df2e;
    switch(*(undefined1 *)(iVar9 + 0x1c4)) {
    case 0x43:
      func_0x0c45d660(*(undefined4 *)(iVar9 + 0x2c));
      goto LAB_0c41df2e;
    case 0x44:
      goto code_r0x0c41de04;
    default:
      goto LAB_0c41df2e;
    case 0x47:
      bVar1 = *(byte *)(iVar9 + 0x1c5);
      iVar3 = FUN_0c4175c8(unaff_r4,iVar9 + 0x1c4,param_2,bVar1 + 2);
      if ((0 < iVar3) &&
         (iVar3 = FUN_0c41d9b8(*(undefined4 *)(iVar9 + 0x2c),iVar9 + 0x1c6,(uint)bVar1,iVar9 + 0xc0)
         , 0 < iVar3)) {
        iVar5 = iVar9 + 0xc0;
        goto code_r0x0c41df28;
      }
      goto LAB_0c41df2e;
    case 0x4c:
      iVar3 = 0;
      iVar5 = *(int *)(iVar9 + 0x2c);
      puVar12 = (undefined4 *)(iVar5 + -4);
      while( true ) {
        puVar12 = puVar12 + 1;
        uVar6 = *puVar12;
        *(undefined4 *)(iVar9 + 0x10) = 0;
        func_0x0c08aedc(uVar6,iVar9 + 0x10);
        *(undefined4 *)(iVar9 + 0xcc) = 0;
        *(undefined4 *)(iVar9 + 0xd0) = 0;
        puVar10 = *(undefined4 **)(iVar9 + 0x10);
        *(undefined **)(iVar9 + 0xc0) = &UNK_0c4975fd;
        *(int *)(iVar9 + 0xc4) = unaff_r4;
        *(undefined4 **)(iVar9 + 200) = puVar10;
        func_0x0c477506(puVar10);
        while (iVar4 = func_0x0c08a3ec(puVar10), iVar4 != 0) {
          iVar4 = (**(code **)(*(int *)(*(int *)*puVar10 + 4) + 0x4c))
                            (puVar10,&UNK_0c497139,iVar9 + 0xc0);
          if (iVar4 < 0) {
            func_0x0c4777d0(*(undefined4 *)(iVar5 + iVar3 * 4),puVar10);
            goto code_r0x0c41dffe;
          }
          func_0x0c4774f4(puVar10);
        }
        func_0x0c4777d0(*puVar12,puVar10);
        if (iVar3 != 0) break;
        iVar3 = 1;
      }
code_r0x0c41dffe:
      iVar3 = 2;
      iVar5 = 0x2c76aba4;
code_r0x0c41df28:
      func_0x0c2f0878(unaff_r4,iVar5,iVar3,0);
LAB_0c41df2e:
      bVar2 = false;
      break;
    case 0x4d:
      uVar11 = (uint)*(byte *)(iVar9 + 0x1c5);
      iVar3 = FUN_0c4175c8(unaff_r4,iVar9 + 0x1c4,param_2,uVar11 + 2);
      if ((iVar3 < 0) || (*(char *)(iVar9 + 0x1c5 + uVar11) != '\0')) goto LAB_0c41df2e;
      if (iVar3 != 0) {
        piVar7 = (int *)func_0x0c07112c(uVar11 + 0xc);
        if (piVar7 == (int *)0x0) {
          iVar3 = -0xc;
        }
        else {
          *(int **)(iVar9 + 200) = piVar7;
          *(undefined4 *)(iVar9 + 0xc4) = 0;
          *(undefined4 *)(iVar9 + 0xcc) = 0;
          *(undefined4 *)(iVar9 + 0xc0) = 1;
          iVar3 = func_0x0c2fdce8(*(undefined4 *)(iVar9 + 0x38),1,unaff_r4,iVar9 + 0xc0);
          if (iVar3 < 0) {
            func_0x0c070790();
          }
          else {
            *piVar7 = unaff_r4;
            func_0x0c0669b4(piVar7 + 3,iVar9 + 0x1c6);
            iVar3 = *(int *)(iVar9 + 0x3c);
            piVar7[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar7 + 1;
            }
            *(int **)(iVar9 + 0x3c) = piVar7;
            iVar3 = 0;
            piVar7[2] = iVar9 + 0x3c;
          }
        }
        *(int *)(iVar9 + 0xc0) = iVar3;
        func_0x0c2f0878(unaff_r4,iVar9 + 0xc0,4,0);
      }
      goto FUN_0c41dd8c;
    case 0x52:
      func_0x0c463d6c(*(undefined4 *)(iVar9 + 0x2c),1);
      goto LAB_0c41df2e;
    case 0x53:
      uVar11 = (uint)*(byte *)(iVar9 + 0x1c5);
      if ((uVar11 + *(byte *)(iVar9 + 0x1c6) + 3 < 0x181) &&
         (iVar3 = FUN_0c4175c8(unaff_r4,iVar9 + 0x1c4), 0 < iVar3)) {
        bVar2 = false;
        iVar3 = iVar9 + 0x1c7 + uVar11;
        iVar5 = miwear_stats_generate_event_key
                          (*(undefined4 *)(iVar9 + 0x2c),iVar9 + 0x1c7,uVar11,iVar3);
        *(int *)(iVar9 + 0xc0) = iVar5;
        if (-1 < iVar5) {
          iVar5 = iVar9 + 0x1c7;
code_r0x0c41ded2:
          FUN_0c417662(iVar9 + 0x2c,iVar5,iVar3);
          bVar2 = true;
        }
        goto LAB_0c41de34;
      }
      goto LAB_0c41df2e;
    }
  } while( true );
}


