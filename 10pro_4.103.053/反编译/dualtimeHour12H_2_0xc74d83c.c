// dualtimeHour12H_2 @ 0xc74d83c  (thumb)

void dualtimeHour12H_2(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_r3;
  undefined4 *puVar5;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  uint uVar6;
  
code_r0x0c74d83c:
  func_0x0c595e00(in_r3 + 0x14c,0,0x20);
  in_r3 = *unaff_r5;
  if (in_r3 == 0) goto LAB_0c74d9d4;
  if (*(undefined4 **)(in_r3 + 0x34) == (undefined4 *)0x0) {
    uVar1 = 0;
    uVar6 = 0;
    goto LAB_0c74d9c4;
  }
  uVar1 = func_0x0c596428(**(undefined4 **)(in_r3 + 0x34));
  if ((uVar1 & 2) == 0) {
LAB_0c74d8a6:
    uVar6 = uVar1 & 1;
    if ((uVar1 & 4) == 0) {
LAB_0c74d8f0:
      in_r3 = *unaff_r5;
      if ((uVar1 & 8) != 0) {
        iVar2 = func_0x0c5975d8(in_r3 + 0x14c);
        *(int *)(unaff_r7 + 0xc) = 0x1f - iVar2;
        if (0x1f - iVar2 < 1) goto LAB_0c74dd7a;
        iVar2 = *unaff_r5;
        *(int *)(unaff_r7 + 4) = iVar2 + 0x14c;
        uVar3 = func_0x0c5975d8(iVar2 + 0x14c);
        *(undefined4 *)(unaff_r7 + 8) = uVar3;
        uVar3 = FUN_0ca41974(uRam2cdc3fdc);
        FUN_0ca46938(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc)
                     ,0x2cbe8de4,uVar3);
        in_r3 = *unaff_r5;
      }
      if ((uVar1 & 0x10) != 0) {
        iVar2 = func_0x0c5975d8(in_r3 + 0x14c);
        if (0x1f - iVar2 < 1) goto LAB_0c74dd7a;
        iVar4 = *unaff_r5;
        *(int *)(unaff_r7 + 4) = 0x1f - iVar2;
        *(int *)(unaff_r7 + 0xc) = iVar4 + 0x14c;
        uVar3 = func_0x0c5975d8(iVar4 + 0x14c);
        *(undefined4 *)(unaff_r7 + 8) = uVar3;
        uVar3 = FUN_0ca41974(uRam2cdc3fe0);
        FUN_0ca46938(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 4)
                     ,0x2cbe8de4,uVar3);
        in_r3 = *unaff_r5;
      }
      if ((uVar1 & 0x20) != 0) {
        iVar2 = func_0x0c5975d8(in_r3 + 0x14c);
        if (0x1f - iVar2 < 1) goto LAB_0c74dd7a;
        iVar4 = *unaff_r5;
        *(int *)(unaff_r7 + 4) = 0x1f - iVar2;
        *(int *)(unaff_r7 + 0xc) = iVar4 + 0x14c;
        uVar3 = func_0x0c5975d8(iVar4 + 0x14c);
        *(undefined4 *)(unaff_r7 + 8) = uVar3;
        uVar3 = FUN_0ca41974(uRam2cdc3fe4);
        FUN_0ca46938(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 4)
                     ,0x2cbe8de4,uVar3);
        in_r3 = *unaff_r5;
      }
LAB_0c74d9c4:
      if ((uVar1 & 0x40) == 0) goto LAB_0c74d9cc;
      iVar2 = func_0x0c5975d8(in_r3 + 0x14c);
      if (0 < 0x1f - iVar2) {
        iVar4 = *unaff_r5;
        *(int *)(unaff_r7 + 8) = iVar4 + 0x14c;
        uVar3 = func_0x0c5975d8(iVar4 + 0x14c);
        *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
        uVar3 = FUN_0ca41974(uRam2cdc3fe8);
        FUN_0ca46938(*(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 0xc),0x1f - iVar2,0x2cbe8de4,uVar3
                    );
      }
    }
    else {
      iVar2 = func_0x0c5975d8(*unaff_r5 + 0x14c);
      *(int *)(unaff_r7 + 0xc) = 0x1f - iVar2;
      if (0 < 0x1f - iVar2) {
        iVar2 = *unaff_r5;
        *(int *)(unaff_r7 + 4) = iVar2 + 0x14c;
        uVar3 = func_0x0c5975d8(iVar2 + 0x14c);
        *(undefined4 *)(unaff_r7 + 8) = uVar3;
        uVar3 = FUN_0ca41974(uRam2cdc3fd8);
        FUN_0ca46938(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc)
                     ,0x2cbe8de4,uVar3);
        goto LAB_0c74d8f0;
      }
    }
LAB_0c74dd7a:
    in_r3 = *unaff_r5;
  }
  else {
    iVar2 = func_0x0c5975d8(*unaff_r5 + 0x14c);
    if (0 < 0x1f - iVar2) {
      iVar4 = *unaff_r5;
      *(int *)(unaff_r7 + 8) = iVar4 + 0x14c;
      uVar3 = func_0x0c5975d8(iVar4 + 0x14c);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
      uVar3 = FUN_0ca41974(uRam2cdc3fd4);
      FUN_0ca46938(*(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 0xc),0x1f - iVar2,0x2cbe8de4,uVar3);
      goto LAB_0c74d8a6;
    }
    in_r3 = *unaff_r5;
    uVar6 = uVar1 & 1;
  }
LAB_0c74d9cc:
  if (uVar6 != 0) {
    iVar2 = func_0x0c5975d8(in_r3 + 0x14c);
    in_r3 = *unaff_r5;
    if (0 < 0x1f - iVar2) {
      uVar3 = func_0x0c5975d8(in_r3 + 0x14c);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
      uVar3 = FUN_0ca41974(uRam2cdc3fd0);
      FUN_0ca46938(in_r3 + 0x14c + *(int *)(unaff_r7 + 0xc),0x1f - iVar2,0x2cbe8de4,uVar3);
      in_r3 = *unaff_r5;
    }
  }
LAB_0c74d9d4:
  *(int *)(unaff_r4 + 4) = in_r3 + 0x14c;
  do {
    unaff_r6 = unaff_r6 + 1;
    unaff_r4 = *(int *)(in_r3 + 0x14) + unaff_r6 * 0x14;
    if (unaff_r6 == 3) {
      switch(unaff_r9) {
      case 0:
        uVar3 = 0x2cc49254;
        break;
      case 1:
        uVar3 = 0x2cc878c4;
        break;
      default:
        goto code_r0x0c74d83c;
      case 3:
        uVar3 = FUN_0ca41974(uRam2cdc3ee4);
        in_r3 = *unaff_r5;
        *(undefined4 *)(unaff_r4 + 4) = uVar3;
        unaff_r4 = *(int *)(in_r3 + 0x14) + 0x50;
        unaff_r6 = unaff_r8;
        goto code_r0x0c74d9ec;
      case 4:
        uVar3 = uRam2cdc3ee0;
      }
      uVar3 = FUN_0ca41974(uVar3);
      unaff_r6 = 4;
      in_r3 = *unaff_r5;
      *(undefined4 *)(unaff_r4 + 4) = uVar3;
      unaff_r4 = *(int *)(in_r3 + 0x14) + 0x50;
LAB_0c74dc8c:
      iVar2 = in_r3 + 0xcc;
    }
    else {
code_r0x0c74d9ec:
      if (unaff_r6 == 4) goto LAB_0c74dc8c;
      if (unaff_r6 == 5) {
        *(int *)(unaff_r4 + 4) = in_r3 + 0x10c;
        puVar5 = *(undefined4 **)(in_r3 + 0x14);
        if (*(undefined4 **)(in_r3 + 0x20) == (undefined4 *)0x0) {
          iVar2 = 0;
        }
        else {
          iVar2 = func_0x0c596428(**(undefined4 **)(in_r3 + 0x20));
          if (iVar2 != 0) {
            iVar2 = 1;
          }
        }
        *(char *)(puVar5 + 2) = (char)iVar2;
        puVar5[3] = 1;
        uVar3 = FUN_0ca41974(0x2cc52d84);
        *puVar5 = uVar3;
        iVar2 = *unaff_r5;
        puVar5[1] = 0;
        puVar5[4] = 0x148;
        iVar4 = *(int *)(iVar2 + 0x14);
        *(undefined1 *)(iVar4 + 0x1c) = 0;
        *(undefined4 *)(iVar4 + 0x20) = 8;
        uVar3 = FUN_0ca41974(0x2cc8781c);
        *(undefined4 *)(iVar4 + 0x14) = uVar3;
        *(undefined4 *)(iVar4 + 0x18) = 0;
        iVar2 = *unaff_r5;
        *(undefined4 *)(iVar4 + 0x24) = 0x130;
        puVar5 = *(undefined4 **)(iVar2 + 0x38);
        iVar2 = *(int *)(iVar2 + 0x14);
        if (puVar5 == (undefined4 *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = func_0x0c596428(*puVar5);
          if (iVar4 != 0) {
            iVar4 = 1;
          }
        }
        *(char *)(iVar2 + 0x30) = (char)iVar4;
        *(undefined4 *)(iVar2 + 0x34) = 1;
        uVar3 = FUN_0ca41974(0x2cc879c8);
        *(undefined4 *)(iVar2 + 0x28) = uVar3;
        *(undefined4 *)(iVar2 + 0x2c) = 0;
        iVar4 = *unaff_r5;
        *(undefined4 *)(iVar2 + 0x38) = 0x148;
        iVar4 = *(int *)(iVar4 + 0x14);
        *(undefined1 *)(iVar4 + 0x44) = 0;
        *(undefined4 *)(iVar4 + 0x48) = 0;
        uVar3 = FUN_0ca41974(0x2cc878d8);
        iVar2 = *unaff_r5;
        *(undefined4 *)(iVar4 + 0x3c) = uVar3;
        *(undefined4 *)(iVar4 + 0x4c) = 0x148;
        iVar4 = *(int *)(iVar2 + 0x14);
        *(undefined1 *)(iVar4 + 0x58) = 0;
        *(undefined4 *)(iVar4 + 0x5c) = 0;
        uVar3 = FUN_0ca41974(0x2cc871c8);
        iVar2 = *unaff_r5;
        *(undefined4 *)(iVar4 + 0x50) = uVar3;
        *(undefined4 *)(iVar4 + 0x60) = 0x148;
        iVar2 = *(int *)(iVar2 + 0x14);
        *(undefined1 *)(iVar2 + 0x6c) = 0;
        *(undefined4 *)(iVar2 + 0x70) = 0;
        uVar3 = FUN_0ca41974(0x2cc871dc);
        *(undefined4 *)(iVar2 + 0x74) = 0x148;
        *(undefined4 *)(iVar2 + 100) = uVar3;
        return;
      }
      iVar2 = 0;
    }
    *(int *)(unaff_r4 + 4) = iVar2;
  } while( true );
}


