// dualtimeHour12H @ 0xc74d83d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dualtimeHour12H(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  int in_r3;
  undefined4 *puVar6;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  uint uVar7;
  
code_r0x0c74d83c:
  func_0x0c595e00(in_r3 + 0x14c,0,0x20);
  in_r3 = *unaff_r5;
  if (in_r3 == 0) goto LAB_0c74d9d4;
  if (*(undefined4 **)(in_r3 + 0x34) == (undefined4 *)0x0) {
    uVar1 = 0;
    uVar7 = 0;
    goto LAB_0c74d9c4;
  }
  uVar1 = func_0x0c596428(**(undefined4 **)(in_r3 + 0x34));
  if ((uVar1 & 2) == 0) {
LAB_0c74d8a6:
    uVar7 = uVar1 & 1;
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
        iVar2 = _DAT_0c74da70;
        *(undefined4 *)(unaff_r7 + 8) = uVar3;
        uVar3 = func_0x0ca41974(*(undefined4 *)(iVar2 + 0xc));
        func_0x0ca46938(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 8),
                        *(undefined4 *)(unaff_r7 + 0xc),_DAT_0c74da74,uVar3);
        in_r3 = *unaff_r5;
      }
      if ((uVar1 & 0x10) != 0) {
        iVar2 = func_0x0c5975d8(in_r3 + 0x14c);
        if (0x1f - iVar2 < 1) goto LAB_0c74dd7a;
        iVar4 = *unaff_r5;
        *(int *)(unaff_r7 + 4) = 0x1f - iVar2;
        *(int *)(unaff_r7 + 0xc) = iVar4 + 0x14c;
        uVar3 = func_0x0c5975d8(iVar4 + 0x14c);
        iVar2 = _DAT_0c74da70;
        *(undefined4 *)(unaff_r7 + 8) = uVar3;
        uVar3 = func_0x0ca41974(*(undefined4 *)(iVar2 + 0x10));
        func_0x0ca46938(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 8),
                        *(undefined4 *)(unaff_r7 + 4),_DAT_0c74da74,uVar3);
        in_r3 = *unaff_r5;
      }
      if ((uVar1 & 0x20) != 0) {
        iVar2 = func_0x0c5975d8(in_r3 + 0x14c);
        if (0x1f - iVar2 < 1) goto LAB_0c74dd7a;
        iVar4 = *unaff_r5;
        *(int *)(unaff_r7 + 4) = 0x1f - iVar2;
        *(int *)(unaff_r7 + 0xc) = iVar4 + 0x14c;
        uVar3 = func_0x0c5975d8(iVar4 + 0x14c);
        iVar2 = _DAT_0c74da70;
        *(undefined4 *)(unaff_r7 + 8) = uVar3;
        uVar3 = func_0x0ca41974(*(undefined4 *)(iVar2 + 0x14));
        func_0x0ca46938(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 8),
                        *(undefined4 *)(unaff_r7 + 4),_DAT_0c74da74,uVar3);
        in_r3 = *unaff_r5;
      }
LAB_0c74d9c4:
      if ((uVar1 & 0x40) == 0) goto LAB_0c74d9cc;
      iVar2 = func_0x0c5975d8(in_r3 + 0x14c);
      if (0 < 0x1f - iVar2) {
        iVar4 = *unaff_r5;
        *(int *)(unaff_r7 + 8) = iVar4 + 0x14c;
        uVar3 = func_0x0c5975d8(iVar4 + 0x14c);
        iVar4 = _DAT_0c74dda4;
        *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
        uVar3 = func_0x0ca41974(*(undefined4 *)(iVar4 + 0x18));
        func_0x0ca46938(*(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 0xc),0x1f - iVar2,_DAT_0c74dda8
                        ,uVar3);
      }
    }
    else {
      iVar2 = func_0x0c5975d8(*unaff_r5 + 0x14c);
      *(int *)(unaff_r7 + 0xc) = 0x1f - iVar2;
      if (0 < 0x1f - iVar2) {
        iVar2 = *unaff_r5;
        *(int *)(unaff_r7 + 4) = iVar2 + 0x14c;
        uVar3 = func_0x0c5975d8(iVar2 + 0x14c);
        iVar2 = _DAT_0c74da70;
        *(undefined4 *)(unaff_r7 + 8) = uVar3;
        uVar3 = func_0x0ca41974(*(undefined4 *)(iVar2 + 8));
        func_0x0ca46938(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 8),
                        *(undefined4 *)(unaff_r7 + 0xc),_DAT_0c74da74,uVar3);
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
      iVar4 = _DAT_0c74da70;
      *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
      uVar3 = func_0x0ca41974(*(undefined4 *)(iVar4 + 4));
      func_0x0ca46938(*(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 0xc),0x1f - iVar2,_DAT_0c74da74,
                      uVar3);
      goto LAB_0c74d8a6;
    }
    in_r3 = *unaff_r5;
    uVar7 = uVar1 & 1;
  }
LAB_0c74d9cc:
  if (uVar7 != 0) {
    iVar2 = func_0x0c5975d8(in_r3 + 0x14c);
    in_r3 = *unaff_r5;
    if (0 < 0x1f - iVar2) {
      uVar3 = func_0x0c5975d8(in_r3 + 0x14c);
      puVar6 = _DAT_0c74de58;
      *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
      uVar3 = func_0x0ca41974(*puVar6);
      func_0x0ca46938(in_r3 + 0x14c + *(int *)(unaff_r7 + 0xc),0x1f - iVar2,_DAT_0c74de5c,uVar3);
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
        uVar3 = uRam0c74ddb8;
        break;
      case 1:
        uVar3 = uRam0c74ddb4;
        break;
      default:
        goto code_r0x0c74d83c;
      case 3:
        uVar3 = func_0x0ca41974(*puRam0c74ddb0);
        in_r3 = *unaff_r5;
        *(undefined4 *)(unaff_r4 + 4) = uVar3;
        unaff_r4 = *(int *)(in_r3 + 0x14) + 0x50;
        unaff_r6 = unaff_r8;
        goto code_r0x0c74d9ec;
      case 4:
        uVar3 = *puRam0c74ddac;
      }
      uVar3 = func_0x0ca41974(uVar3);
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
        puVar6 = *(undefined4 **)(in_r3 + 0x14);
        if (*(undefined4 **)(in_r3 + 0x20) == (undefined4 *)0x0) {
          uVar5 = 0;
        }
        else {
          iVar2 = func_0x0c596428(**(undefined4 **)(in_r3 + 0x20));
          uVar5 = 0;
          if (iVar2 != 0) {
            uVar5 = 1;
          }
        }
        *(undefined1 *)(puVar6 + 2) = uVar5;
        puVar6[3] = 1;
        uVar3 = func_0x0ca41974(_DAT_0c74d81c);
        *puVar6 = uVar3;
        iVar2 = *unaff_r5;
        puVar6[1] = 0;
        puVar6[4] = 0x148;
        uVar3 = _DAT_0c74d820;
        iVar4 = *(int *)(iVar2 + 0x14);
        *(undefined1 *)(iVar4 + 0x1c) = 0;
        *(undefined4 *)(iVar4 + 0x20) = 8;
        uVar3 = func_0x0ca41974(uVar3);
        *(undefined4 *)(iVar4 + 0x14) = uVar3;
        *(undefined4 *)(iVar4 + 0x18) = 0;
        iVar2 = *unaff_r5;
        *(undefined4 *)(iVar4 + 0x24) = 0x130;
        puVar6 = *(undefined4 **)(iVar2 + 0x38);
        iVar2 = *(int *)(iVar2 + 0x14);
        if (puVar6 == (undefined4 *)0x0) {
          uVar5 = 0;
        }
        else {
          iVar4 = func_0x0c596428(*puVar6);
          uVar5 = 0;
          if (iVar4 != 0) {
            uVar5 = 1;
          }
        }
        *(undefined1 *)(iVar2 + 0x30) = uVar5;
        *(undefined4 *)(iVar2 + 0x34) = 1;
        uVar3 = func_0x0ca41974(_DAT_0c74d824);
        *(undefined4 *)(iVar2 + 0x28) = uVar3;
        *(undefined4 *)(iVar2 + 0x2c) = 0;
        iVar4 = *unaff_r5;
        *(undefined4 *)(iVar2 + 0x38) = 0x148;
        uVar3 = _DAT_0c74d828;
        iVar4 = *(int *)(iVar4 + 0x14);
        *(undefined1 *)(iVar4 + 0x44) = 0;
        *(undefined4 *)(iVar4 + 0x48) = 0;
        uVar3 = func_0x0ca41974(uVar3);
        iVar2 = *unaff_r5;
        *(undefined4 *)(iVar4 + 0x3c) = uVar3;
        *(undefined4 *)(iVar4 + 0x4c) = 0x148;
        uVar3 = _DAT_0c74d82c;
        iVar4 = *(int *)(iVar2 + 0x14);
        *(undefined1 *)(iVar4 + 0x58) = 0;
        *(undefined4 *)(iVar4 + 0x5c) = 0;
        uVar3 = func_0x0ca41974(uVar3);
        iVar2 = *unaff_r5;
        *(undefined4 *)(iVar4 + 0x50) = uVar3;
        *(undefined4 *)(iVar4 + 0x60) = 0x148;
        uVar3 = _DAT_0c74d830;
        iVar2 = *(int *)(iVar2 + 0x14);
        *(undefined1 *)(iVar2 + 0x6c) = 0;
        *(undefined4 *)(iVar2 + 0x70) = 0;
        uVar3 = func_0x0ca41974(uVar3);
        *(undefined4 *)(iVar2 + 0x74) = 0x148;
        *(undefined4 *)(iVar2 + 100) = uVar3;
        return;
      }
      iVar2 = 0;
    }
    *(int *)(unaff_r4 + 4) = iVar2;
  } while( true );
}


