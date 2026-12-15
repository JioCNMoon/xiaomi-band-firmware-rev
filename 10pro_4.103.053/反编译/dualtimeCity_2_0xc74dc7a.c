// dualtimeCity_2 @ 0xc74dc7a  (thumb)

void dualtimeCity_2(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_r4;
  int *unaff_r5;
  int iVar6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  uint uVar7;
  
code_r0x0c74dc7a:
  uVar2 = uRam2cdc3ee0;
code_r0x0c74dc7e:
  uVar2 = FUN_0ca41974(uVar2);
  iVar6 = 4;
  iVar4 = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 4) = uVar2;
  unaff_r4 = *(int *)(iVar4 + 0x14) + 0x50;
LAB_0c74dc8c:
  iVar3 = iVar4 + 0xcc;
  do {
    *(int *)(unaff_r4 + 4) = iVar3;
    while( true ) {
      iVar6 = iVar6 + 1;
      unaff_r4 = *(int *)(iVar4 + 0x14) + iVar6 * 0x14;
      if (iVar6 != 3) break;
      switch(unaff_r9) {
      case 0:
        uVar2 = 0x2cc49254;
        goto code_r0x0c74dc7e;
      case 1:
        uVar2 = 0x2cc878c4;
        goto code_r0x0c74dc7e;
      default:
        func_0x0c595e00(iVar4 + 0x14c,0,0x20);
        iVar4 = *unaff_r5;
        if (iVar4 != 0) {
          if (*(undefined4 **)(iVar4 + 0x34) == (undefined4 *)0x0) {
            uVar1 = 0;
            uVar7 = 0;
            goto LAB_0c74d9c4;
          }
          uVar1 = func_0x0c596428(**(undefined4 **)(iVar4 + 0x34));
          if ((uVar1 & 2) == 0) {
LAB_0c74d8a6:
            uVar7 = uVar1 & 1;
            if ((uVar1 & 4) == 0) {
LAB_0c74d8f0:
              iVar4 = *unaff_r5;
              if ((uVar1 & 8) != 0) {
                iVar4 = func_0x0c5975d8(iVar4 + 0x14c);
                *(int *)(unaff_r7 + 0xc) = 0x1f - iVar4;
                if (0x1f - iVar4 < 1) goto LAB_0c74dd7a;
                iVar4 = *unaff_r5;
                *(int *)(unaff_r7 + 4) = iVar4 + 0x14c;
                uVar2 = func_0x0c5975d8(iVar4 + 0x14c);
                *(undefined4 *)(unaff_r7 + 8) = uVar2;
                uVar2 = FUN_0ca41974(uRam2cdc3fdc);
                FUN_0ca46938(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 8),
                             *(undefined4 *)(unaff_r7 + 0xc),0x2cbe8de4,uVar2);
                iVar4 = *unaff_r5;
              }
              if ((uVar1 & 0x10) != 0) {
                iVar4 = func_0x0c5975d8(iVar4 + 0x14c);
                if (0x1f - iVar4 < 1) goto LAB_0c74dd7a;
                iVar3 = *unaff_r5;
                *(int *)(unaff_r7 + 4) = 0x1f - iVar4;
                *(int *)(unaff_r7 + 0xc) = iVar3 + 0x14c;
                uVar2 = func_0x0c5975d8(iVar3 + 0x14c);
                *(undefined4 *)(unaff_r7 + 8) = uVar2;
                uVar2 = FUN_0ca41974(uRam2cdc3fe0);
                FUN_0ca46938(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 8),
                             *(undefined4 *)(unaff_r7 + 4),0x2cbe8de4,uVar2);
                iVar4 = *unaff_r5;
              }
              if ((uVar1 & 0x20) != 0) {
                iVar4 = func_0x0c5975d8(iVar4 + 0x14c);
                if (0x1f - iVar4 < 1) goto LAB_0c74dd7a;
                iVar3 = *unaff_r5;
                *(int *)(unaff_r7 + 4) = 0x1f - iVar4;
                *(int *)(unaff_r7 + 0xc) = iVar3 + 0x14c;
                uVar2 = func_0x0c5975d8(iVar3 + 0x14c);
                *(undefined4 *)(unaff_r7 + 8) = uVar2;
                uVar2 = FUN_0ca41974(uRam2cdc3fe4);
                FUN_0ca46938(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 8),
                             *(undefined4 *)(unaff_r7 + 4),0x2cbe8de4,uVar2);
                iVar4 = *unaff_r5;
              }
LAB_0c74d9c4:
              if ((uVar1 & 0x40) == 0) goto LAB_0c74d9cc;
              iVar4 = func_0x0c5975d8(iVar4 + 0x14c);
              if (0 < 0x1f - iVar4) {
                iVar3 = *unaff_r5;
                *(int *)(unaff_r7 + 8) = iVar3 + 0x14c;
                uVar2 = func_0x0c5975d8(iVar3 + 0x14c);
                *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
                uVar2 = FUN_0ca41974(uRam2cdc3fe8);
                FUN_0ca46938(*(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 0xc),0x1f - iVar4,
                             0x2cbe8de4,uVar2);
              }
            }
            else {
              iVar4 = func_0x0c5975d8(*unaff_r5 + 0x14c);
              *(int *)(unaff_r7 + 0xc) = 0x1f - iVar4;
              if (0 < 0x1f - iVar4) {
                iVar4 = *unaff_r5;
                *(int *)(unaff_r7 + 4) = iVar4 + 0x14c;
                uVar2 = func_0x0c5975d8(iVar4 + 0x14c);
                *(undefined4 *)(unaff_r7 + 8) = uVar2;
                uVar2 = FUN_0ca41974(uRam2cdc3fd8);
                FUN_0ca46938(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 8),
                             *(undefined4 *)(unaff_r7 + 0xc),0x2cbe8de4,uVar2);
                goto LAB_0c74d8f0;
              }
            }
LAB_0c74dd7a:
            iVar4 = *unaff_r5;
          }
          else {
            iVar4 = func_0x0c5975d8(*unaff_r5 + 0x14c);
            if (0 < 0x1f - iVar4) {
              iVar3 = *unaff_r5;
              *(int *)(unaff_r7 + 8) = iVar3 + 0x14c;
              uVar2 = func_0x0c5975d8(iVar3 + 0x14c);
              *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
              uVar2 = FUN_0ca41974(uRam2cdc3fd4);
              FUN_0ca46938(*(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 0xc),0x1f - iVar4,0x2cbe8de4
                           ,uVar2);
              goto LAB_0c74d8a6;
            }
            iVar4 = *unaff_r5;
            uVar7 = uVar1 & 1;
          }
LAB_0c74d9cc:
          if (uVar7 != 0) {
            iVar3 = func_0x0c5975d8(iVar4 + 0x14c);
            iVar4 = *unaff_r5;
            if (0 < 0x1f - iVar3) {
              uVar2 = func_0x0c5975d8(iVar4 + 0x14c);
              *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
              uVar2 = FUN_0ca41974(uRam2cdc3fd0);
              FUN_0ca46938(iVar4 + 0x14c + *(int *)(unaff_r7 + 0xc),0x1f - iVar3,0x2cbe8de4,uVar2);
              iVar4 = *unaff_r5;
            }
          }
        }
        *(int *)(unaff_r4 + 4) = iVar4 + 0x14c;
        break;
      case 3:
        uVar2 = FUN_0ca41974(uRam2cdc3ee4);
        iVar4 = *unaff_r5;
        *(undefined4 *)(unaff_r4 + 4) = uVar2;
        unaff_r4 = *(int *)(iVar4 + 0x14) + 0x50;
        iVar6 = unaff_r8;
        goto code_r0x0c74d9ec;
      case 4:
        goto code_r0x0c74dc7a;
      }
    }
code_r0x0c74d9ec:
    if (iVar6 == 4) goto LAB_0c74dc8c;
    if (iVar6 == 5) {
      *(int *)(unaff_r4 + 4) = iVar4 + 0x10c;
      puVar5 = *(undefined4 **)(iVar4 + 0x14);
      if (*(undefined4 **)(iVar4 + 0x20) == (undefined4 *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = func_0x0c596428(**(undefined4 **)(iVar4 + 0x20));
        if (iVar6 != 0) {
          iVar6 = 1;
        }
      }
      *(char *)(puVar5 + 2) = (char)iVar6;
      puVar5[3] = 1;
      uVar2 = FUN_0ca41974(0x2cc52d84);
      *puVar5 = uVar2;
      iVar6 = *unaff_r5;
      puVar5[1] = 0;
      puVar5[4] = 0x148;
      iVar4 = *(int *)(iVar6 + 0x14);
      *(undefined1 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 8;
      uVar2 = FUN_0ca41974(0x2cc8781c);
      *(undefined4 *)(iVar4 + 0x14) = uVar2;
      *(undefined4 *)(iVar4 + 0x18) = 0;
      iVar6 = *unaff_r5;
      *(undefined4 *)(iVar4 + 0x24) = 0x130;
      puVar5 = *(undefined4 **)(iVar6 + 0x38);
      iVar6 = *(int *)(iVar6 + 0x14);
      if (puVar5 == (undefined4 *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = func_0x0c596428(*puVar5);
        if (iVar4 != 0) {
          iVar4 = 1;
        }
      }
      *(char *)(iVar6 + 0x30) = (char)iVar4;
      *(undefined4 *)(iVar6 + 0x34) = 1;
      uVar2 = FUN_0ca41974(0x2cc879c8);
      *(undefined4 *)(iVar6 + 0x28) = uVar2;
      *(undefined4 *)(iVar6 + 0x2c) = 0;
      iVar4 = *unaff_r5;
      *(undefined4 *)(iVar6 + 0x38) = 0x148;
      iVar4 = *(int *)(iVar4 + 0x14);
      *(undefined1 *)(iVar4 + 0x44) = 0;
      *(undefined4 *)(iVar4 + 0x48) = 0;
      uVar2 = FUN_0ca41974(0x2cc878d8);
      iVar6 = *unaff_r5;
      *(undefined4 *)(iVar4 + 0x3c) = uVar2;
      *(undefined4 *)(iVar4 + 0x4c) = 0x148;
      iVar4 = *(int *)(iVar6 + 0x14);
      *(undefined1 *)(iVar4 + 0x58) = 0;
      *(undefined4 *)(iVar4 + 0x5c) = 0;
      uVar2 = FUN_0ca41974(0x2cc871c8);
      iVar6 = *unaff_r5;
      *(undefined4 *)(iVar4 + 0x50) = uVar2;
      *(undefined4 *)(iVar4 + 0x60) = 0x148;
      iVar6 = *(int *)(iVar6 + 0x14);
      *(undefined1 *)(iVar6 + 0x6c) = 0;
      *(undefined4 *)(iVar6 + 0x70) = 0;
      uVar2 = FUN_0ca41974(0x2cc871dc);
      *(undefined4 *)(iVar6 + 0x74) = 0x148;
      *(undefined4 *)(iVar6 + 100) = uVar2;
      return;
    }
    iVar3 = 0;
  } while( true );
}


