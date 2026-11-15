//  @ 0xc41def2  (thumb)

void FUN_0c41def2(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int unaff_r11;
  
code_r0x0c41def2:
  iVar4 = func_0x0c08a5ec(param_1,param_2,param_3);
  param_2 = unaff_r11;
LAB_0c41dec6:
  *(int *)(unaff_r7 + 0xc0) = iVar4;
  if (iVar4 < 0) goto LAB_0c41de30;
  iVar4 = 0;
FUN_0c41ded2:
  FUN_0c417662(unaff_r7 + 0x2c,param_2,iVar4);
  bVar2 = true;
  do {
    func_0x0c2f0878(unaff_r4,unaff_r7 + 0xc0,4,0);
LAB_0c41de42:
    func_0x0c2fdba4(unaff_r4);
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
            iVar4 = -1;
          }
          else {
            func_0x0c03b094(1,unaff_r7 + 0x18);
            iVar4 = unaff_r5 - *(int *)(unaff_r7 + 0x18);
            if (iVar4 < 1) {
              func_0x0c45d660(*(undefined4 *)(unaff_r7 + 0x2c));
              unaff_r5 = 0;
              iVar4 = -1;
              unaff_r6 = 0;
            }
            else {
              iVar4 = iVar4 * 1000;
            }
          }
          uVar3 = func_0x0c2fdeb4(*(undefined4 *)(unaff_r7 + 0x38),unaff_r7 + 0x40,8,iVar4);
          *(int *)(unaff_r7 + 0xc) = unaff_r7 + 0x40;
          *(undefined4 *)(unaff_r7 + 4) = uVar3;
          *(undefined4 *)(unaff_r7 + 8) = 0;
        }
        piVar7 = (int *)(*(int **)(unaff_r7 + 0xc))[2];
        iVar6 = **(int **)(unaff_r7 + 0xc);
        iVar4 = *piVar7;
        if ((iVar4 == *(int *)(unaff_r7 + 0x30)) || (iVar4 == *(int *)(unaff_r7 + 0x34))) break;
        if (iVar6 << 0x1b < 0) {
          func_0x0c2fdce8(*(undefined4 *)(unaff_r7 + 0x38),2,iVar4,0);
          func_0x0c2fdba4(*piVar7);
          if (piVar7[1] != 0) {
            *(int *)(piVar7[1] + 8) = piVar7[2];
          }
          *(int *)piVar7[2] = piVar7[1];
          func_0x0c070790(piVar7);
        }
      }
    } while ((-1 < iVar6 << 0x1f) || (unaff_r4 = func_0x0c45eef8(iVar4), unaff_r4 < 0));
    *(undefined2 *)(unaff_r7 + 0x1c4) = 0;
    *(undefined1 *)(unaff_r7 + 0x1c6) = 0;
    iVar4 = func_0x0c45f2c0(unaff_r4,unaff_r7 + 0x1c4,0x181);
    if (iVar4 < 1) goto LAB_0c41df2e;
    switch(*(undefined1 *)(unaff_r7 + 0x1c4)) {
    case 0x43:
      func_0x0c45d660(*(undefined4 *)(unaff_r7 + 0x2c));
      goto LAB_0c41df2e;
    case 0x44:
      param_3 = (uint)*(byte *)(unaff_r7 + 0x1c5);
      iVar4 = FUN_0c4175c8(unaff_r4,unaff_r7 + 0x1c4,iVar4,param_3 + 2);
      if (iVar4 < 1) goto LAB_0c41df2e;
      iVar6 = *(int *)(unaff_r7 + 0x2c);
      if (param_3 - 1 < 0x7f) {
        param_2 = unaff_r7 + 0x1c6;
        if (*(char *)(param_2 + (param_3 - 1)) == '\0') {
          iVar4 = func_0x0c066608(param_2,0x2c76a6f0,3);
          if (iVar4 != 0) {
            iVar4 = func_0x0c03e244(param_2);
            if (iVar4 != 0) {
              iVar4 = func_0x0c03e2a0(param_2);
              if (iVar4 < 0) {
                piVar7 = (int *)func_0x0c064120();
                iVar4 = -*piVar7;
              }
              goto LAB_0c41dec6;
            }
            iVar4 = FUN_0c41d9a0(param_2);
            if (iVar4 < 0) goto LAB_0c41dec6;
            param_1 = *(undefined4 *)(iVar6 + iVar4 * 4);
            unaff_r11 = param_2;
            goto code_r0x0c41def2;
          }
          uVar3 = 0xffffffff;
        }
        else {
          uVar3 = 0xffffffea;
        }
      }
      else {
        uVar3 = 0xfffffff9;
      }
      *(undefined4 *)(unaff_r7 + 0xc0) = uVar3;
LAB_0c41de30:
      bVar2 = false;
      break;
    default:
      goto LAB_0c41df2e;
    case 0x47:
      bVar1 = *(byte *)(unaff_r7 + 0x1c5);
      iVar4 = FUN_0c4175c8(unaff_r4,unaff_r7 + 0x1c4,iVar4,bVar1 + 2);
      if ((0 < iVar4) &&
         (iVar4 = FUN_0c41d9b8(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x1c6,(uint)bVar1,
                               unaff_r7 + 0xc0), 0 < iVar4)) {
        iVar6 = unaff_r7 + 0xc0;
        goto code_r0x0c41df28;
      }
      goto LAB_0c41df2e;
    case 0x4c:
      iVar4 = 0;
      iVar6 = *(int *)(unaff_r7 + 0x2c);
      puVar10 = (undefined4 *)(iVar6 + -4);
      while( true ) {
        puVar10 = puVar10 + 1;
        uVar3 = *puVar10;
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        func_0x0c08aedc(uVar3,unaff_r7 + 0x10);
        *(undefined4 *)(unaff_r7 + 0xcc) = 0;
        *(undefined4 *)(unaff_r7 + 0xd0) = 0;
        puVar8 = *(undefined4 **)(unaff_r7 + 0x10);
        *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c4975fd;
        *(int *)(unaff_r7 + 0xc4) = unaff_r4;
        *(undefined4 **)(unaff_r7 + 200) = puVar8;
        func_0x0c477506(puVar8);
        while (iVar5 = func_0x0c08a3ec(puVar8), iVar5 != 0) {
          iVar5 = (**(code **)(*(int *)(*(int *)*puVar8 + 4) + 0x4c))
                            (puVar8,&UNK_0c497139,unaff_r7 + 0xc0);
          if (iVar5 < 0) {
            func_0x0c4777d0(*(undefined4 *)(iVar6 + iVar4 * 4),puVar8);
            goto code_r0x0c41dffe;
          }
          func_0x0c4774f4(puVar8);
        }
        func_0x0c4777d0(*puVar10,puVar8);
        if (iVar4 != 0) break;
        iVar4 = 1;
      }
code_r0x0c41dffe:
      iVar4 = 2;
      iVar6 = 0x2c76aba4;
code_r0x0c41df28:
      func_0x0c2f0878(unaff_r4,iVar6,iVar4,0);
LAB_0c41df2e:
      bVar2 = false;
      goto LAB_0c41de42;
    case 0x4d:
      uVar9 = (uint)*(byte *)(unaff_r7 + 0x1c5);
      iVar4 = FUN_0c4175c8(unaff_r4,unaff_r7 + 0x1c4,iVar4,uVar9 + 2);
      if ((iVar4 < 0) || (*(char *)(unaff_r7 + 0x1c5 + uVar9) != '\0')) goto LAB_0c41df2e;
      if (iVar4 != 0) {
        piVar7 = (int *)func_0x0c07112c(uVar9 + 0xc);
        if (piVar7 == (int *)0x0) {
          iVar4 = -0xc;
        }
        else {
          *(int **)(unaff_r7 + 200) = piVar7;
          *(undefined4 *)(unaff_r7 + 0xc4) = 0;
          *(undefined4 *)(unaff_r7 + 0xcc) = 0;
          *(undefined4 *)(unaff_r7 + 0xc0) = 1;
          iVar4 = func_0x0c2fdce8(*(undefined4 *)(unaff_r7 + 0x38),1,unaff_r4,unaff_r7 + 0xc0);
          if (iVar4 < 0) {
            func_0x0c070790();
          }
          else {
            *piVar7 = unaff_r4;
            func_0x0c0669b4(piVar7 + 3,unaff_r7 + 0x1c6);
            iVar4 = *(int *)(unaff_r7 + 0x3c);
            piVar7[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar7 + 1;
            }
            *(int **)(unaff_r7 + 0x3c) = piVar7;
            iVar4 = 0;
            piVar7[2] = unaff_r7 + 0x3c;
          }
        }
        *(int *)(unaff_r7 + 0xc0) = iVar4;
        func_0x0c2f0878(unaff_r4,unaff_r7 + 0xc0,4,0);
      }
      goto FUN_0c41dd8c;
    case 0x52:
      func_0x0c463d6c(*(undefined4 *)(unaff_r7 + 0x2c),1);
      goto LAB_0c41df2e;
    case 0x53:
      uVar9 = (uint)*(byte *)(unaff_r7 + 0x1c5);
      if ((uVar9 + *(byte *)(unaff_r7 + 0x1c6) + 3 < 0x181) &&
         (iVar4 = FUN_0c4175c8(unaff_r4,unaff_r7 + 0x1c4), 0 < iVar4)) {
        bVar2 = false;
        iVar4 = unaff_r7 + 0x1c7 + uVar9;
        iVar6 = miwear_stats_generate_event_key
                          (*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x1c7,uVar9,iVar4);
        *(int *)(unaff_r7 + 0xc0) = iVar6;
        if (iVar6 < 0) break;
        param_2 = unaff_r7 + 0x1c7;
        goto FUN_0c41ded2;
      }
      goto LAB_0c41df2e;
    }
  } while( true );
}


