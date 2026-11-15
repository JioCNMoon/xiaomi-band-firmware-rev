//  @ 0xc41de0a  (thumb)

void FUN_0c41de0a(int param_1,undefined4 param_2,int param_3)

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
  int unaff_r6;
  int unaff_r7;
  undefined4 *puVar8;
  uint unaff_r9;
  uint uVar9;
  undefined4 *puVar10;
  
code_r0x0c41de0a:
  iVar3 = FUN_0c4175c8(param_1,unaff_r7 + 0x1c4,param_3,unaff_r9 + 2);
  param_1 = unaff_r4;
  if (iVar3 < 1) goto LAB_0c41df2e;
  iVar3 = *(int *)(unaff_r7 + 0x2c);
  if (unaff_r9 - 1 < 0x7f) {
    iVar5 = unaff_r7 + 0x1c6;
    if (*(char *)(iVar5 + (unaff_r9 - 1)) == '\0') {
      iVar4 = func_0x0c066608(iVar5,0x2c76a6f0,3);
      if (iVar4 != 0) {
        iVar4 = func_0x0c03e244(iVar5);
        if (iVar4 == 0) {
          iVar4 = FUN_0c41d9a0(iVar5);
          if (-1 < iVar4) {
            iVar4 = func_0x0c08a5ec(*(undefined4 *)(iVar3 + iVar4 * 4),iVar5,unaff_r9);
          }
        }
        else {
          iVar4 = func_0x0c03e2a0(iVar5);
          if (iVar4 < 0) {
            piVar7 = (int *)func_0x0c064120();
            iVar4 = -*piVar7;
          }
        }
        *(int *)(unaff_r7 + 0xc0) = iVar4;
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
  *(undefined4 *)(unaff_r7 + 0xc0) = uVar6;
LAB_0c41de30:
  bVar2 = false;
LAB_0c41de34:
  func_0x0c2f0878(param_1,unaff_r7 + 0xc0,4,0);
  do {
    func_0x0c2fdba4(param_1);
    if ((bVar2) && (unaff_r5 == 0 && unaff_r6 == 0)) {
      func_0x0c03b094(1,unaff_r7 + 0x18);
      unaff_r5 = *(uint *)(unaff_r7 + 0x18) + 5;
      unaff_r6 = *(int *)(unaff_r7 + 0x1c) + (uint)(0xfffffffa < *(uint *)(unaff_r7 + 0x18));
      if (unaff_r5 == 0 && unaff_r6 == 0) {
        unaff_r5 = 1;
        unaff_r6 = 0;
      }
    }
FUN_0c41dd8c:
    do {
      while( true ) {
        *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
        *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 0x10;
        while (*(int *)(unaff_r7 + 4) <= *(int *)(unaff_r7 + 8)) {
          if (unaff_r5 == 0 && unaff_r6 == 0) {
            iVar3 = -1;
          }
          else {
            func_0x0c03b094(1,unaff_r7 + 0x18);
            iVar3 = unaff_r5 - *(int *)(unaff_r7 + 0x18);
            if (iVar3 < 1) {
              func_0x0c45d660(*(undefined4 *)(unaff_r7 + 0x2c));
              unaff_r5 = 0;
              iVar3 = -1;
              unaff_r6 = 0;
            }
            else {
              iVar3 = iVar3 * 1000;
            }
          }
          uVar6 = func_0x0c2fdeb4(*(undefined4 *)(unaff_r7 + 0x38),unaff_r7 + 0x40,8,iVar3);
          *(int *)(unaff_r7 + 0xc) = unaff_r7 + 0x40;
          *(undefined4 *)(unaff_r7 + 4) = uVar6;
          *(undefined4 *)(unaff_r7 + 8) = 0;
        }
        piVar7 = (int *)(*(int **)(unaff_r7 + 0xc))[2];
        iVar5 = **(int **)(unaff_r7 + 0xc);
        iVar3 = *piVar7;
        if ((iVar3 == *(int *)(unaff_r7 + 0x30)) || (iVar3 == *(int *)(unaff_r7 + 0x34))) break;
        if (iVar5 << 0x1b < 0) {
          func_0x0c2fdce8(*(undefined4 *)(unaff_r7 + 0x38),2,iVar3,0);
          func_0x0c2fdba4(*piVar7);
          if (piVar7[1] != 0) {
            *(int *)(piVar7[1] + 8) = piVar7[2];
          }
          *(int *)piVar7[2] = piVar7[1];
          func_0x0c070790(piVar7);
        }
      }
    } while ((-1 < iVar5 << 0x1f) || (param_1 = func_0x0c45eef8(iVar3), param_1 < 0));
    *(undefined2 *)(unaff_r7 + 0x1c4) = 0;
    *(undefined1 *)(unaff_r7 + 0x1c6) = 0;
    param_3 = func_0x0c45f2c0(param_1,unaff_r7 + 0x1c4,0x181);
    if (param_3 < 1) goto LAB_0c41df2e;
    switch(*(undefined1 *)(unaff_r7 + 0x1c4)) {
    case 0x43:
      func_0x0c45d660(*(undefined4 *)(unaff_r7 + 0x2c));
      goto LAB_0c41df2e;
    case 0x44:
      unaff_r9 = (uint)*(byte *)(unaff_r7 + 0x1c5);
      unaff_r4 = param_1;
      goto code_r0x0c41de0a;
    default:
      goto LAB_0c41df2e;
    case 0x47:
      bVar1 = *(byte *)(unaff_r7 + 0x1c5);
      iVar3 = FUN_0c4175c8(param_1,unaff_r7 + 0x1c4,param_3,bVar1 + 2);
      if ((0 < iVar3) &&
         (iVar3 = FUN_0c41d9b8(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x1c6,(uint)bVar1,
                               unaff_r7 + 0xc0), 0 < iVar3)) {
        iVar5 = unaff_r7 + 0xc0;
        goto code_r0x0c41df28;
      }
      goto LAB_0c41df2e;
    case 0x4c:
      iVar3 = 0;
      iVar5 = *(int *)(unaff_r7 + 0x2c);
      puVar10 = (undefined4 *)(iVar5 + -4);
      while( true ) {
        puVar10 = puVar10 + 1;
        uVar6 = *puVar10;
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        func_0x0c08aedc(uVar6,unaff_r7 + 0x10);
        *(undefined4 *)(unaff_r7 + 0xcc) = 0;
        *(undefined4 *)(unaff_r7 + 0xd0) = 0;
        puVar8 = *(undefined4 **)(unaff_r7 + 0x10);
        *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c4975fd;
        *(int *)(unaff_r7 + 0xc4) = param_1;
        *(undefined4 **)(unaff_r7 + 200) = puVar8;
        func_0x0c477506(puVar8);
        while (iVar4 = func_0x0c08a3ec(puVar8), iVar4 != 0) {
          iVar4 = (**(code **)(*(int *)(*(int *)*puVar8 + 4) + 0x4c))
                            (puVar8,&UNK_0c497139,unaff_r7 + 0xc0);
          if (iVar4 < 0) {
            func_0x0c4777d0(*(undefined4 *)(iVar5 + iVar3 * 4),puVar8);
            goto code_r0x0c41dffe;
          }
          func_0x0c4774f4(puVar8);
        }
        func_0x0c4777d0(*puVar10,puVar8);
        if (iVar3 != 0) break;
        iVar3 = 1;
      }
code_r0x0c41dffe:
      iVar3 = 2;
      iVar5 = 0x2c76aba4;
code_r0x0c41df28:
      func_0x0c2f0878(param_1,iVar5,iVar3,0);
LAB_0c41df2e:
      bVar2 = false;
      break;
    case 0x4d:
      uVar9 = (uint)*(byte *)(unaff_r7 + 0x1c5);
      iVar3 = FUN_0c4175c8(param_1,unaff_r7 + 0x1c4,param_3,uVar9 + 2);
      if ((iVar3 < 0) || (*(char *)(unaff_r7 + 0x1c5 + uVar9) != '\0')) goto LAB_0c41df2e;
      if (iVar3 != 0) {
        piVar7 = (int *)func_0x0c07112c(uVar9 + 0xc);
        if (piVar7 == (int *)0x0) {
          iVar3 = -0xc;
        }
        else {
          *(int **)(unaff_r7 + 200) = piVar7;
          *(undefined4 *)(unaff_r7 + 0xc4) = 0;
          *(undefined4 *)(unaff_r7 + 0xcc) = 0;
          *(undefined4 *)(unaff_r7 + 0xc0) = 1;
          iVar3 = func_0x0c2fdce8(*(undefined4 *)(unaff_r7 + 0x38),1,param_1,unaff_r7 + 0xc0);
          if (iVar3 < 0) {
            func_0x0c070790();
          }
          else {
            *piVar7 = param_1;
            func_0x0c0669b4(piVar7 + 3,unaff_r7 + 0x1c6);
            iVar3 = *(int *)(unaff_r7 + 0x3c);
            piVar7[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar7 + 1;
            }
            *(int **)(unaff_r7 + 0x3c) = piVar7;
            iVar3 = 0;
            piVar7[2] = unaff_r7 + 0x3c;
          }
        }
        *(int *)(unaff_r7 + 0xc0) = iVar3;
        func_0x0c2f0878(param_1,unaff_r7 + 0xc0,4,0);
      }
      goto FUN_0c41dd8c;
    case 0x52:
      func_0x0c463d6c(*(undefined4 *)(unaff_r7 + 0x2c),1);
      goto LAB_0c41df2e;
    case 0x53:
      uVar9 = (uint)*(byte *)(unaff_r7 + 0x1c5);
      if ((uVar9 + *(byte *)(unaff_r7 + 0x1c6) + 3 < 0x181) &&
         (iVar3 = FUN_0c4175c8(param_1,unaff_r7 + 0x1c4), 0 < iVar3)) {
        bVar2 = false;
        iVar3 = unaff_r7 + 0x1c7 + uVar9;
        iVar5 = miwear_stats_generate_event_key
                          (*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x1c7,uVar9,iVar3);
        *(int *)(unaff_r7 + 0xc0) = iVar5;
        if (-1 < iVar5) {
          iVar5 = unaff_r7 + 0x1c7;
code_r0x0c41ded2:
          FUN_0c417662(unaff_r7 + 0x2c,iVar5,iVar3);
          bVar2 = true;
        }
        goto LAB_0c41de34;
      }
      goto LAB_0c41df2e;
    }
  } while( true );
}


