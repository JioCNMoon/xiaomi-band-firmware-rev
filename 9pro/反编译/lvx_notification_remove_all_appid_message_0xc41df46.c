// lvx_notification_remove_all_appid_message @ 0xc41df46  (thumb)

void lvx_notification_remove_all_appid_message(void)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *puVar8;
  uint unaff_r9;
  undefined4 *puVar9;
  int iVar10;
  undefined1 in_ZR;
  undefined1 in_CY;
  
code_r0x0c41df46:
  if ((bool)in_CY && !(bool)in_ZR) goto LAB_0c41df2e;
  iVar4 = FUN_0c4175c8(unaff_r4,unaff_r7 + 0x1c4);
  if (iVar4 < 1) goto LAB_0c41df2e;
  bVar2 = false;
  iVar10 = unaff_r7 + 0x1c7 + unaff_r9;
  iVar4 = miwear_stats_generate_event_key
                    (*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x1c7,unaff_r9,iVar10);
  *(int *)(unaff_r7 + 0xc0) = iVar4;
  if (iVar4 < 0) goto LAB_0c41de34;
  iVar4 = unaff_r7 + 0x1c7;
FUN_0c41ded2:
  FUN_0c417662(unaff_r7 + 0x2c,iVar4,iVar10);
  bVar2 = true;
LAB_0c41de34:
  func_0x0c2f0878(unaff_r4,unaff_r7 + 0xc0,4,0);
  do {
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
        iVar10 = **(int **)(unaff_r7 + 0xc);
        iVar4 = *piVar7;
        if ((iVar4 == *(int *)(unaff_r7 + 0x30)) || (iVar4 == *(int *)(unaff_r7 + 0x34))) break;
        if (iVar10 << 0x1b < 0) {
          func_0x0c2fdce8(*(undefined4 *)(unaff_r7 + 0x38),2,iVar4,0);
          func_0x0c2fdba4(*piVar7);
          if (piVar7[1] != 0) {
            *(int *)(piVar7[1] + 8) = piVar7[2];
          }
          *(int *)piVar7[2] = piVar7[1];
          func_0x0c070790(piVar7);
        }
      }
    } while ((-1 < iVar10 << 0x1f) || (unaff_r4 = func_0x0c45eef8(iVar4), unaff_r4 < 0));
    *(undefined2 *)(unaff_r7 + 0x1c4) = 0;
    *(undefined1 *)(unaff_r7 + 0x1c6) = 0;
    iVar4 = func_0x0c45f2c0(unaff_r4,unaff_r7 + 0x1c4,0x181);
    if (iVar4 < 1) goto LAB_0c41df2e;
    switch(*(undefined1 *)(unaff_r7 + 0x1c4)) {
    case 0x43:
      func_0x0c45d660(*(undefined4 *)(unaff_r7 + 0x2c));
      goto LAB_0c41df2e;
    case 0x44:
      uVar6 = (uint)*(byte *)(unaff_r7 + 0x1c5);
      iVar4 = FUN_0c4175c8(unaff_r4,unaff_r7 + 0x1c4,iVar4,uVar6 + 2);
      if (0 < iVar4) {
        iVar10 = *(int *)(unaff_r7 + 0x2c);
        if (uVar6 - 1 < 0x7f) {
          iVar4 = unaff_r7 + 0x1c6;
          if (*(char *)(iVar4 + (uVar6 - 1)) != '\0') {
            uVar3 = 0xffffffea;
            goto LAB_0c41de2c;
          }
          iVar5 = func_0x0c066608(iVar4,0x2c76a6f0,3);
          if (iVar5 == 0) {
            uVar3 = 0xffffffff;
            goto LAB_0c41de2c;
          }
          iVar5 = func_0x0c03e244(iVar4);
          if (iVar5 == 0) {
            iVar5 = FUN_0c41d9a0(iVar4);
            if (-1 < iVar5) {
              iVar5 = func_0x0c08a5ec(*(undefined4 *)(iVar10 + iVar5 * 4),iVar4,uVar6);
            }
          }
          else {
            iVar5 = func_0x0c03e2a0(iVar4);
            if (iVar5 < 0) {
              piVar7 = (int *)func_0x0c064120();
              iVar5 = -*piVar7;
            }
          }
          *(int *)(unaff_r7 + 0xc0) = iVar5;
          if (-1 < iVar5) {
            iVar10 = 0;
            goto FUN_0c41ded2;
          }
        }
        else {
          uVar3 = 0xfffffff9;
LAB_0c41de2c:
          *(undefined4 *)(unaff_r7 + 0xc0) = uVar3;
        }
        bVar2 = false;
        goto LAB_0c41de34;
      }
    default:
      goto LAB_0c41df2e;
    case 0x47:
      bVar1 = *(byte *)(unaff_r7 + 0x1c5);
      iVar4 = FUN_0c4175c8(unaff_r4,unaff_r7 + 0x1c4,iVar4,bVar1 + 2);
      if ((0 < iVar4) &&
         (iVar4 = FUN_0c41d9b8(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x1c6,(uint)bVar1,
                               unaff_r7 + 0xc0), 0 < iVar4)) {
        iVar10 = unaff_r7 + 0xc0;
        goto code_r0x0c41df28;
      }
      goto LAB_0c41df2e;
    case 0x4c:
      iVar4 = 0;
      iVar10 = *(int *)(unaff_r7 + 0x2c);
      puVar9 = (undefined4 *)(iVar10 + -4);
      while( true ) {
        puVar9 = puVar9 + 1;
        uVar3 = *puVar9;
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
            func_0x0c4777d0(*(undefined4 *)(iVar10 + iVar4 * 4),puVar8);
            goto code_r0x0c41dffe;
          }
          func_0x0c4774f4(puVar8);
        }
        func_0x0c4777d0(*puVar9,puVar8);
        if (iVar4 != 0) break;
        iVar4 = 1;
      }
code_r0x0c41dffe:
      iVar4 = 2;
      iVar10 = 0x2c76aba4;
code_r0x0c41df28:
      func_0x0c2f0878(unaff_r4,iVar10,iVar4,0);
LAB_0c41df2e:
      bVar2 = false;
      break;
    case 0x4d:
      uVar6 = (uint)*(byte *)(unaff_r7 + 0x1c5);
      iVar4 = FUN_0c4175c8(unaff_r4,unaff_r7 + 0x1c4,iVar4,uVar6 + 2);
      if ((iVar4 < 0) || (*(char *)(unaff_r7 + 0x1c5 + uVar6) != '\0')) goto LAB_0c41df2e;
      if (iVar4 != 0) {
        piVar7 = (int *)func_0x0c07112c(uVar6 + 0xc);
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
      unaff_r9 = (uint)*(byte *)(unaff_r7 + 0x1c5);
      uVar6 = unaff_r9 + *(byte *)(unaff_r7 + 0x1c6) + 3;
      in_CY = 0x17f < uVar6;
      in_ZR = uVar6 == 0x180;
      goto code_r0x0c41df46;
    }
  } while( true );
}


