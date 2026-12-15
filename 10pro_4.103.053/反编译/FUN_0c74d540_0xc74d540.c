// FUN_0c74d540 @ 0xc74d540  (thumb)

void FUN_0c74d540(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint auStack_30 [3];
  
  puVar12 = puRam2010d248;
  if (puRam2010d248 == (undefined4 *)0x0) {
    return;
  }
  if ((undefined4 *)puRam2010d248[7] == (undefined4 *)0x0) {
    *(undefined1 *)((int)puRam2010d248 + 0x4b) = 0;
    bVar1 = *(byte *)((int)puVar12 + 0x49);
    iVar3 = puVar12[1];
    puVar8 = puVar12;
joined_r0x0c74da0c:
    uVar9 = (uint)bVar1;
    if (uVar9 == 0) goto LAB_0c74d578;
LAB_0c74d6b8:
    if (iVar3 == 0) goto LAB_0c74d77a;
    FUN_0c88a07c(iVar3,0x78,0x188);
LAB_0c74d6c6:
    puVar8 = puRam2010d248;
    if (*(char *)((int)puRam2010d248 + 0x49) != '\0') {
LAB_0c74d77a:
      puVar12 = (undefined4 *)puVar8[5];
      if ((undefined4 *)puVar8[8] == (undefined4 *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = func_0x0c596428(*(undefined4 *)puVar8[8]);
        if (iVar3 != 0) {
          iVar3 = 1;
        }
      }
      *(char *)(puVar12 + 2) = (char)iVar3;
      puVar12[3] = 1;
      uVar6 = FUN_0ca41974(0x2cc52d84);
      *puVar12 = uVar6;
      puVar8 = puRam2010d248;
      puVar12[4] = 0x148;
      iVar3 = puVar8[5];
      *(undefined1 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 8;
      uVar6 = FUN_0ca41974(0x2cc8781c);
      puVar12 = puRam2010d248;
      *(undefined4 *)(iVar3 + 0x14) = uVar6;
      *(undefined4 *)(iVar3 + 0x24) = 0x130;
      puVar8 = (undefined4 *)puVar12[0xb];
      iVar3 = puVar12[5];
      if (puVar8 == (undefined4 *)0x0) {
        iVar10 = 0;
      }
      else {
        iVar10 = func_0x0c596428(*puVar8);
        if (iVar10 != 0) {
          iVar10 = 1;
        }
      }
      *(char *)(iVar3 + 0x30) = (char)iVar10;
      *(undefined4 *)(iVar3 + 0x34) = 1;
      uVar6 = FUN_0ca41974(0x2cc87990);
      puVar12 = puRam2010d248;
      *(undefined4 *)(iVar3 + 0x28) = uVar6;
      *(undefined4 *)(iVar3 + 0x38) = 0x148;
      iVar3 = puVar12[5];
      *(undefined4 *)(iVar3 + 0x48) = 8;
      *(undefined1 *)(iVar3 + 0x44) = 0;
      uVar6 = FUN_0ca41974(0x2cc879ac);
      *(undefined4 *)(iVar3 + 0x3c) = uVar6;
      *(undefined4 *)(iVar3 + 0x4c) = 0x130;
      return;
    }
  }
  else {
    iVar3 = func_0x0c596428(*(undefined4 *)puRam2010d248[7]);
    puVar8 = puRam2010d248;
    if (iVar3 != 0) {
      if ((puRam2010d248 != (undefined4 *)0x0) &&
         ((undefined4 *)puRam2010d248[0xe] != (undefined4 *)0x0)) {
        iVar3 = func_0x0c596428(*(undefined4 *)puRam2010d248[0xe]);
        puVar8 = puRam2010d248;
        *(bool *)((int)puVar12 + 0x4b) = iVar3 == 0;
        bVar1 = *(byte *)((int)puVar8 + 0x49);
        iVar3 = puVar8[1];
        goto joined_r0x0c74da0c;
      }
      iVar3 = 1;
    }
    *(char *)((int)puVar12 + 0x4b) = (char)iVar3;
    uVar9 = (uint)*(byte *)((int)puVar8 + 0x49);
    iVar3 = puVar8[1];
    if (uVar9 != 0) goto LAB_0c74d6b8;
LAB_0c74d578:
    if (iVar3 != 0) {
      if (*(char *)((int)puVar8 + 0x4b) == '\0') {
        uVar9 = func_0x0c596100(iVar3,0,0x14);
        iVar3 = puRam2010d248[1];
        puVar8 = puRam2010d248;
        auStack_30[0] = uVar9;
      }
      func_0x0c596568(iVar3,puVar8[0x80] - uVar9,0);
      if (*(char *)((int)puRam2010d248 + 0x4b) == '\0') {
        FUN_0c88a07c(puRam2010d248[1],0x78 - uVar9,0x188);
      }
      else if (puRam2010d248[1] == 0) {
        FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda29c,0x2cc8780c,0x2cc87980);
      }
      else {
        iVar3 = FUN_0c889fc8();
        if (iVar3 != 0) {
          func_0x0c5974f0();
          iVar3 = func_0x0c596fa0(iVar3);
          iVar10 = puRam2010d248[0x7f];
          puVar12 = puRam2010d248;
          if (iVar10 == 0) {
            uVar6 = func_0x0c597170(*puRam2010d248);
            func_0x0c5964c0(uVar6,0x148);
            func_0x0c595c20(uVar6,puRam2010d248 + 0x5b);
            uVar7 = FUN_0c909348(0x20119f5c);
            func_0x0c595d58(uVar6,uVar7,0);
            func_0x0c5974f0(uVar6);
            iVar10 = func_0x0c596fa0(uVar6);
            func_0x0c597748(uVar6);
            puVar12 = puRam2010d248;
            puRam2010d248[0x7f] = iVar10;
          }
          FUN_0c88a07c(puVar12[1],iVar3 + 0xc + iVar10 / 2,0x188);
        }
      }
      goto LAB_0c74d6c6;
    }
  }
  FUN_0c9005fc(auStack_30,10);
  cVar2 = (char)auStack_30[0];
  FUN_0c74d088();
  if (puRam2010d248 == (undefined4 *)0x0) {
    iVar3 = 0;
  }
  else if ((undefined4 *)puRam2010d248[0x10] == (undefined4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = func_0x0c596428(*(undefined4 *)puRam2010d248[0x10]);
  }
  iVar10 = 0;
  puVar12 = puRam2010d248;
  if (cVar2 == '\x01') {
    do {
      iVar11 = puVar12[5] + iVar10 * 0x14;
      if (iVar10 == 3) {
        switch(iVar3 + -1) {
        case 0:
          uVar6 = 0x2cc49254;
          break;
        case 1:
          uVar6 = 0x2cc878c4;
          break;
        default:
          func_0x0c595e00(puVar12 + 0x53,0,0x20);
          if (puRam2010d248 != (undefined4 *)0x0) {
            if ((undefined4 *)puRam2010d248[0xd] == (undefined4 *)0x0) {
              uVar9 = 0;
              uVar13 = 0;
LAB_0c74d9c4:
              if ((uVar9 & 0x40) != 0) {
                iVar4 = func_0x0c5975d8(puRam2010d248 + 0x53);
                if (0 < 0x1f - iVar4) {
                  puVar12 = puRam2010d248 + 0x53;
                  iVar5 = func_0x0c5975d8(puVar12);
                  uVar6 = FUN_0ca41974(uRam2cdc3fe8);
                  FUN_0ca46938((int)puVar12 + iVar5,0x1f - iVar4,0x2cbe8de4,uVar6);
                }
              }
            }
            else {
              uVar9 = func_0x0c596428(*(undefined4 *)puRam2010d248[0xd]);
              if ((uVar9 & 2) == 0) {
LAB_0c74d8a6:
                uVar13 = uVar9 & 1;
                if ((uVar9 & 4) != 0) {
                  iVar4 = func_0x0c5975d8(puRam2010d248 + 0x53);
                  if (0x1f - iVar4 < 1) goto LAB_0c74d9cc;
                  puVar12 = puRam2010d248 + 0x53;
                  iVar5 = func_0x0c5975d8(puVar12);
                  uVar6 = FUN_0ca41974(uRam2cdc3fd8);
                  FUN_0ca46938((int)puVar12 + iVar5,0x1f - iVar4,0x2cbe8de4,uVar6);
                }
                if ((uVar9 & 8) != 0) {
                  iVar4 = func_0x0c5975d8(puRam2010d248 + 0x53);
                  if (0x1f - iVar4 < 1) goto LAB_0c74d9cc;
                  puVar12 = puRam2010d248 + 0x53;
                  iVar5 = func_0x0c5975d8(puVar12);
                  uVar6 = FUN_0ca41974(uRam2cdc3fdc);
                  FUN_0ca46938((int)puVar12 + iVar5,0x1f - iVar4,0x2cbe8de4,uVar6);
                }
                if ((uVar9 & 0x10) != 0) {
                  iVar4 = func_0x0c5975d8(puRam2010d248 + 0x53);
                  if (0x1f - iVar4 < 1) goto LAB_0c74d9cc;
                  puVar12 = puRam2010d248 + 0x53;
                  iVar5 = func_0x0c5975d8(puVar12);
                  uVar6 = FUN_0ca41974(uRam2cdc3fe0);
                  FUN_0ca46938((int)puVar12 + iVar5,0x1f - iVar4,0x2cbe8de4,uVar6);
                }
                if ((uVar9 & 0x20) != 0) {
                  iVar4 = func_0x0c5975d8(puRam2010d248 + 0x53);
                  if (0x1f - iVar4 < 1) goto LAB_0c74d9cc;
                  puVar12 = puRam2010d248 + 0x53;
                  iVar5 = func_0x0c5975d8(puVar12);
                  uVar6 = FUN_0ca41974(uRam2cdc3fe4);
                  FUN_0ca46938((int)puVar12 + iVar5,0x1f - iVar4,0x2cbe8de4,uVar6);
                }
                goto LAB_0c74d9c4;
              }
              iVar4 = func_0x0c5975d8(puRam2010d248 + 0x53);
              if (0 < 0x1f - iVar4) {
                puVar12 = puRam2010d248 + 0x53;
                iVar5 = func_0x0c5975d8(puVar12);
                uVar6 = FUN_0ca41974(uRam2cdc3fd4);
                FUN_0ca46938((int)puVar12 + iVar5,0x1f - iVar4,0x2cbe8de4,uVar6);
                goto LAB_0c74d8a6;
              }
              uVar13 = uVar9 & 1;
            }
LAB_0c74d9cc:
            if (uVar13 != 0) {
              iVar4 = func_0x0c5975d8(puRam2010d248 + 0x53);
              if (0 < 0x1f - iVar4) {
                puVar12 = puRam2010d248 + 0x53;
                iVar5 = func_0x0c5975d8(puVar12);
                uVar6 = FUN_0ca41974(uRam2cdc3fd0);
                FUN_0ca46938((int)puVar12 + iVar5,0x1f - iVar4,0x2cbe8de4,uVar6);
              }
            }
          }
          puVar12 = puRam2010d248;
          *(undefined4 **)(iVar11 + 4) = puRam2010d248 + 0x53;
          goto LAB_0c74d9da;
        case 3:
          uVar6 = FUN_0ca41974(uRam2cdc3ee4);
          puVar12 = puRam2010d248;
          *(undefined4 *)(iVar11 + 4) = uVar6;
          iVar11 = puVar12[5] + 0x50;
          iVar10 = iVar3;
          goto code_r0x0c74d9ec;
        case 4:
          uVar6 = uRam2cdc3ee0;
        }
        uVar6 = FUN_0ca41974(uVar6);
        puVar12 = puRam2010d248;
        iVar10 = 4;
        *(undefined4 *)(iVar11 + 4) = uVar6;
        iVar11 = puVar12[5] + 0x50;
LAB_0c74dc8c:
        puVar8 = puVar12 + 0x33;
      }
      else {
code_r0x0c74d9ec:
        if (iVar10 == 4) goto LAB_0c74dc8c;
        if (iVar10 == 5) goto LAB_0c74dc70;
        puVar8 = (undefined4 *)0x0;
      }
      *(undefined4 **)(iVar11 + 4) = puVar8;
LAB_0c74d9da:
      iVar10 = iVar10 + 1;
    } while( true );
  }
  iVar11 = puRam2010d248[5];
LAB_0c74d716:
  if (iVar10 == 4) goto LAB_0c74da48;
  if (iVar10 != 5) {
    puVar8 = (undefined4 *)0x0;
LAB_0c74d724:
    *(undefined4 **)(iVar11 + 4) = puVar8;
    iVar10 = iVar10 + 1;
    iVar11 = puVar12[5] + iVar10 * 0x14;
    if (iVar10 != 3) goto LAB_0c74d716;
    switch(iVar3 + -1) {
    case 0:
      uVar6 = 0x2cc49254;
      break;
    case 1:
      uVar6 = 0x2cc878c4;
      break;
    default:
      func_0x0c595e00(puVar12 + 0x53,0,0x20);
      if (puRam2010d248 != (undefined4 *)0x0) {
        if ((undefined4 *)puRam2010d248[0xd] == (undefined4 *)0x0) {
          uVar9 = 0;
          uVar13 = 0;
LAB_0c74dc16:
          if ((uVar9 & 0x40) != 0) {
            iVar4 = func_0x0c5975d8(puRam2010d248 + 0x53);
            if (0 < 0x1f - iVar4) {
              puVar12 = puRam2010d248 + 0x53;
              iVar5 = func_0x0c5975d8(puVar12);
              uVar6 = FUN_0ca41974(uRam2cdc3fe8);
              FUN_0ca46938((int)puVar12 + iVar5,0x1f - iVar4,0x2cbe8de4,uVar6);
            }
          }
        }
        else {
          uVar9 = func_0x0c596428(*(undefined4 *)puRam2010d248[0xd]);
          if ((uVar9 & 2) == 0) {
LAB_0c74daf2:
            uVar13 = uVar9 & 1;
            if ((uVar9 & 4) != 0) {
              iVar4 = func_0x0c5975d8(puRam2010d248 + 0x53);
              if (0x1f - iVar4 < 1) goto LAB_0c74dc1c;
              puVar12 = puRam2010d248 + 0x53;
              iVar5 = func_0x0c5975d8(puVar12);
              uVar6 = FUN_0ca41974(uRam2cdc3fd8);
              FUN_0ca46938((int)puVar12 + iVar5,0x1f - iVar4,0x2cbe8de4,uVar6);
            }
            if ((uVar9 & 8) != 0) {
              iVar4 = func_0x0c5975d8(puRam2010d248 + 0x53);
              if (0x1f - iVar4 < 1) goto LAB_0c74dc1c;
              puVar12 = puRam2010d248 + 0x53;
              iVar5 = func_0x0c5975d8(puVar12);
              uVar6 = FUN_0ca41974(uRam2cdc3fdc);
              FUN_0ca46938((int)puVar12 + iVar5,0x1f - iVar4,0x2cbe8de4,uVar6);
            }
            if ((uVar9 & 0x10) != 0) {
              iVar4 = func_0x0c5975d8(puRam2010d248 + 0x53);
              if (0x1f - iVar4 < 1) goto LAB_0c74dc1c;
              puVar12 = puRam2010d248 + 0x53;
              iVar5 = func_0x0c5975d8(puVar12);
              uVar6 = FUN_0ca41974(uRam2cdc3fe0);
              FUN_0ca46938((int)puVar12 + iVar5,0x1f - iVar4,0x2cbe8de4,uVar6);
            }
            if ((uVar9 & 0x20) != 0) {
              iVar4 = func_0x0c5975d8(puRam2010d248 + 0x53);
              if (0x1f - iVar4 < 1) goto LAB_0c74dc1c;
              puVar12 = puRam2010d248 + 0x53;
              iVar5 = func_0x0c5975d8(puVar12);
              uVar6 = FUN_0ca41974(uRam2cdc3fe4);
              FUN_0ca46938((int)puVar12 + iVar5,0x1f - iVar4,0x2cbe8de4,uVar6);
            }
            goto LAB_0c74dc16;
          }
          iVar4 = func_0x0c5975d8(puRam2010d248 + 0x53);
          if (0 < 0x1f - iVar4) {
            puVar12 = puRam2010d248 + 0x53;
            iVar5 = func_0x0c5975d8(puVar12);
            uVar6 = FUN_0ca41974(uRam2cdc3fd4);
            FUN_0ca46938((int)puVar12 + iVar5,0x1f - iVar4,0x2cbe8de4,uVar6);
            goto LAB_0c74daf2;
          }
          uVar13 = uVar9 & 1;
        }
LAB_0c74dc1c:
        if (uVar13 != 0) {
          iVar4 = func_0x0c5975d8(puRam2010d248 + 0x53);
          if (0 < 0x1f - iVar4) {
            puVar12 = puRam2010d248 + 0x53;
            iVar5 = func_0x0c5975d8(puVar12);
            uVar6 = FUN_0ca41974(uRam2cdc3fd0);
            FUN_0ca46938((int)puVar12 + iVar5,0x1f - iVar4,0x2cbe8de4,uVar6);
          }
        }
      }
      puVar8 = puRam2010d248 + 0x53;
      puVar12 = puRam2010d248;
      goto LAB_0c74d724;
    case 3:
      uVar6 = FUN_0ca41974(uRam2cdc3ee4);
      puVar12 = puRam2010d248;
      *(undefined4 *)(iVar11 + 4) = uVar6;
      iVar11 = puVar12[5] + 0x50;
      iVar10 = iVar3;
      goto LAB_0c74d716;
    case 4:
      uVar6 = uRam2cdc3ee0;
    }
    uVar6 = FUN_0ca41974(uVar6);
    puVar12 = puRam2010d248;
    iVar10 = 4;
    *(undefined4 *)(iVar11 + 4) = uVar6;
    iVar11 = puVar12[5] + 0x50;
LAB_0c74da48:
    puVar8 = puVar12 + 0x13;
    goto LAB_0c74d724;
  }
  puVar8 = puVar12 + 0x23;
LAB_0c74d5e8:
  *(undefined4 **)(iVar11 + 4) = puVar8;
  puVar8 = (undefined4 *)puVar12[5];
  if ((undefined4 *)puVar12[8] == (undefined4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = func_0x0c596428(*(undefined4 *)puVar12[8]);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
  }
  *(char *)(puVar8 + 2) = (char)iVar3;
  puVar8[3] = 1;
  uVar6 = FUN_0ca41974(0x2cc52d84);
  *puVar8 = uVar6;
  puVar12 = puRam2010d248;
  puVar8[1] = 0;
  puVar8[4] = 0x148;
  iVar3 = puVar12[5];
  *(undefined1 *)(iVar3 + 0x1c) = 0;
  *(undefined4 *)(iVar3 + 0x20) = 8;
  uVar6 = FUN_0ca41974(0x2cc8781c);
  *(undefined4 *)(iVar3 + 0x14) = uVar6;
  *(undefined4 *)(iVar3 + 0x18) = 0;
  puVar12 = puRam2010d248;
  *(undefined4 *)(iVar3 + 0x24) = 0x130;
  puVar8 = (undefined4 *)puVar12[0xe];
  iVar3 = puVar12[5];
  if (puVar8 == (undefined4 *)0x0) {
    iVar10 = 0;
  }
  else {
    iVar10 = func_0x0c596428(*puVar8);
    if (iVar10 != 0) {
      iVar10 = 1;
    }
  }
  *(char *)(iVar3 + 0x30) = (char)iVar10;
  *(undefined4 *)(iVar3 + 0x34) = 1;
  uVar6 = FUN_0ca41974(0x2cc879c8);
  *(undefined4 *)(iVar3 + 0x28) = uVar6;
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  puVar12 = puRam2010d248;
  *(undefined4 *)(iVar3 + 0x38) = 0x148;
  iVar3 = puVar12[5];
  *(undefined1 *)(iVar3 + 0x44) = 0;
  *(undefined4 *)(iVar3 + 0x48) = 0;
  uVar6 = FUN_0ca41974(0x2cc878d8);
  puVar12 = puRam2010d248;
  *(undefined4 *)(iVar3 + 0x3c) = uVar6;
  *(undefined4 *)(iVar3 + 0x4c) = 0x148;
  iVar3 = puVar12[5];
  *(undefined1 *)(iVar3 + 0x58) = 0;
  *(undefined4 *)(iVar3 + 0x5c) = 0;
  uVar6 = FUN_0ca41974(0x2cc871c8);
  puVar12 = puRam2010d248;
  *(undefined4 *)(iVar3 + 0x50) = uVar6;
  *(undefined4 *)(iVar3 + 0x60) = 0x148;
  iVar3 = puVar12[5];
  *(undefined1 *)(iVar3 + 0x6c) = 0;
  *(undefined4 *)(iVar3 + 0x70) = 0;
  uVar6 = FUN_0ca41974(0x2cc871dc);
  *(undefined4 *)(iVar3 + 0x74) = 0x148;
  *(undefined4 *)(iVar3 + 100) = uVar6;
  return;
LAB_0c74dc70:
  puVar8 = puVar12 + 0x43;
  goto LAB_0c74d5e8;
}


