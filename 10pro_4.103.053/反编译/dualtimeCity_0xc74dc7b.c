// dualtimeCity @ 0xc74dc7b  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dualtimeCity(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int unaff_r4;
  int *unaff_r5;
  int iVar7;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  uint uVar8;
  
code_r0x0c74dc7a:
  uVar2 = *_DAT_0c74ddac;
code_r0x0c74dc7e:
  uVar2 = func_0x0ca41974(uVar2);
  iVar7 = 4;
  iVar5 = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 4) = uVar2;
  unaff_r4 = *(int *)(iVar5 + 0x14) + 0x50;
LAB_0c74dc8c:
  iVar3 = iVar5 + 0xcc;
  do {
    *(int *)(unaff_r4 + 4) = iVar3;
    while( true ) {
      iVar7 = iVar7 + 1;
      unaff_r4 = *(int *)(iVar5 + 0x14) + iVar7 * 0x14;
      if (iVar7 != 3) break;
      switch(unaff_r9) {
      case 0:
        uVar2 = uRam0c74ddb8;
        goto code_r0x0c74dc7e;
      case 1:
        uVar2 = uRam0c74ddb4;
        goto code_r0x0c74dc7e;
      default:
        func_0x0c595e00(iVar5 + 0x14c,0,0x20);
        iVar5 = *unaff_r5;
        if (iVar5 != 0) {
          if (*(undefined4 **)(iVar5 + 0x34) == (undefined4 *)0x0) {
            uVar1 = 0;
            uVar8 = 0;
            goto LAB_0c74d9c4;
          }
          uVar1 = func_0x0c596428(**(undefined4 **)(iVar5 + 0x34));
          if ((uVar1 & 2) == 0) {
LAB_0c74d8a6:
            uVar8 = uVar1 & 1;
            if ((uVar1 & 4) == 0) {
LAB_0c74d8f0:
              iVar5 = *unaff_r5;
              if ((uVar1 & 8) != 0) {
                iVar5 = func_0x0c5975d8(iVar5 + 0x14c);
                *(int *)(unaff_r7 + 0xc) = 0x1f - iVar5;
                if (0x1f - iVar5 < 1) goto LAB_0c74dd7a;
                iVar5 = *unaff_r5;
                *(int *)(unaff_r7 + 4) = iVar5 + 0x14c;
                uVar2 = func_0x0c5975d8(iVar5 + 0x14c);
                iVar5 = _DAT_0c74da70;
                *(undefined4 *)(unaff_r7 + 8) = uVar2;
                uVar2 = func_0x0ca41974(*(undefined4 *)(iVar5 + 0xc));
                func_0x0ca46938(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 8),
                                *(undefined4 *)(unaff_r7 + 0xc),_DAT_0c74da74,uVar2);
                iVar5 = *unaff_r5;
              }
              if ((uVar1 & 0x10) != 0) {
                iVar5 = func_0x0c5975d8(iVar5 + 0x14c);
                if (0x1f - iVar5 < 1) goto LAB_0c74dd7a;
                iVar3 = *unaff_r5;
                *(int *)(unaff_r7 + 4) = 0x1f - iVar5;
                *(int *)(unaff_r7 + 0xc) = iVar3 + 0x14c;
                uVar2 = func_0x0c5975d8(iVar3 + 0x14c);
                iVar5 = _DAT_0c74da70;
                *(undefined4 *)(unaff_r7 + 8) = uVar2;
                uVar2 = func_0x0ca41974(*(undefined4 *)(iVar5 + 0x10));
                func_0x0ca46938(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 8),
                                *(undefined4 *)(unaff_r7 + 4),_DAT_0c74da74,uVar2);
                iVar5 = *unaff_r5;
              }
              if ((uVar1 & 0x20) != 0) {
                iVar5 = func_0x0c5975d8(iVar5 + 0x14c);
                if (0x1f - iVar5 < 1) goto LAB_0c74dd7a;
                iVar3 = *unaff_r5;
                *(int *)(unaff_r7 + 4) = 0x1f - iVar5;
                *(int *)(unaff_r7 + 0xc) = iVar3 + 0x14c;
                uVar2 = func_0x0c5975d8(iVar3 + 0x14c);
                iVar5 = _DAT_0c74da70;
                *(undefined4 *)(unaff_r7 + 8) = uVar2;
                uVar2 = func_0x0ca41974(*(undefined4 *)(iVar5 + 0x14));
                func_0x0ca46938(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 8),
                                *(undefined4 *)(unaff_r7 + 4),_DAT_0c74da74,uVar2);
                iVar5 = *unaff_r5;
              }
LAB_0c74d9c4:
              if ((uVar1 & 0x40) == 0) goto LAB_0c74d9cc;
              iVar5 = func_0x0c5975d8(iVar5 + 0x14c);
              if (0 < 0x1f - iVar5) {
                iVar3 = *unaff_r5;
                *(int *)(unaff_r7 + 8) = iVar3 + 0x14c;
                uVar2 = func_0x0c5975d8(iVar3 + 0x14c);
                iVar3 = _DAT_0c74dda4;
                *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
                uVar2 = func_0x0ca41974(*(undefined4 *)(iVar3 + 0x18));
                func_0x0ca46938(*(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 0xc),0x1f - iVar5,
                                _DAT_0c74dda8,uVar2);
              }
            }
            else {
              iVar5 = func_0x0c5975d8(*unaff_r5 + 0x14c);
              *(int *)(unaff_r7 + 0xc) = 0x1f - iVar5;
              if (0 < 0x1f - iVar5) {
                iVar5 = *unaff_r5;
                *(int *)(unaff_r7 + 4) = iVar5 + 0x14c;
                uVar2 = func_0x0c5975d8(iVar5 + 0x14c);
                iVar5 = _DAT_0c74da70;
                *(undefined4 *)(unaff_r7 + 8) = uVar2;
                uVar2 = func_0x0ca41974(*(undefined4 *)(iVar5 + 8));
                func_0x0ca46938(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 8),
                                *(undefined4 *)(unaff_r7 + 0xc),_DAT_0c74da74,uVar2);
                goto LAB_0c74d8f0;
              }
            }
LAB_0c74dd7a:
            iVar5 = *unaff_r5;
          }
          else {
            iVar5 = func_0x0c5975d8(*unaff_r5 + 0x14c);
            if (0 < 0x1f - iVar5) {
              iVar3 = *unaff_r5;
              *(int *)(unaff_r7 + 8) = iVar3 + 0x14c;
              uVar2 = func_0x0c5975d8(iVar3 + 0x14c);
              iVar3 = _DAT_0c74da70;
              *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
              uVar2 = func_0x0ca41974(*(undefined4 *)(iVar3 + 4));
              func_0x0ca46938(*(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 0xc),0x1f - iVar5,
                              _DAT_0c74da74,uVar2);
              goto LAB_0c74d8a6;
            }
            iVar5 = *unaff_r5;
            uVar8 = uVar1 & 1;
          }
LAB_0c74d9cc:
          if (uVar8 != 0) {
            iVar3 = func_0x0c5975d8(iVar5 + 0x14c);
            iVar5 = *unaff_r5;
            if (0 < 0x1f - iVar3) {
              uVar2 = func_0x0c5975d8(iVar5 + 0x14c);
              puVar6 = _DAT_0c74de58;
              *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
              uVar2 = func_0x0ca41974(*puVar6);
              func_0x0ca46938(iVar5 + 0x14c + *(int *)(unaff_r7 + 0xc),0x1f - iVar3,_DAT_0c74de5c,
                              uVar2);
              iVar5 = *unaff_r5;
            }
          }
        }
        *(int *)(unaff_r4 + 4) = iVar5 + 0x14c;
        break;
      case 3:
        uVar2 = func_0x0ca41974(*puRam0c74ddb0);
        iVar5 = *unaff_r5;
        *(undefined4 *)(unaff_r4 + 4) = uVar2;
        unaff_r4 = *(int *)(iVar5 + 0x14) + 0x50;
        iVar7 = unaff_r8;
        goto code_r0x0c74d9ec;
      case 4:
        goto code_r0x0c74dc7a;
      }
    }
code_r0x0c74d9ec:
    if (iVar7 == 4) goto LAB_0c74dc8c;
    if (iVar7 == 5) {
      *(int *)(unaff_r4 + 4) = iVar5 + 0x10c;
      puVar6 = *(undefined4 **)(iVar5 + 0x14);
      if (*(undefined4 **)(iVar5 + 0x20) == (undefined4 *)0x0) {
        uVar4 = 0;
      }
      else {
        iVar7 = func_0x0c596428(**(undefined4 **)(iVar5 + 0x20));
        uVar4 = 0;
        if (iVar7 != 0) {
          uVar4 = 1;
        }
      }
      *(undefined1 *)(puVar6 + 2) = uVar4;
      puVar6[3] = 1;
      uVar2 = func_0x0ca41974(_DAT_0c74d81c);
      *puVar6 = uVar2;
      iVar7 = *unaff_r5;
      puVar6[1] = 0;
      puVar6[4] = 0x148;
      uVar2 = _DAT_0c74d820;
      iVar5 = *(int *)(iVar7 + 0x14);
      *(undefined1 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 8;
      uVar2 = func_0x0ca41974(uVar2);
      *(undefined4 *)(iVar5 + 0x14) = uVar2;
      *(undefined4 *)(iVar5 + 0x18) = 0;
      iVar7 = *unaff_r5;
      *(undefined4 *)(iVar5 + 0x24) = 0x130;
      puVar6 = *(undefined4 **)(iVar7 + 0x38);
      iVar7 = *(int *)(iVar7 + 0x14);
      if (puVar6 == (undefined4 *)0x0) {
        uVar4 = 0;
      }
      else {
        iVar5 = func_0x0c596428(*puVar6);
        uVar4 = 0;
        if (iVar5 != 0) {
          uVar4 = 1;
        }
      }
      *(undefined1 *)(iVar7 + 0x30) = uVar4;
      *(undefined4 *)(iVar7 + 0x34) = 1;
      uVar2 = func_0x0ca41974(_DAT_0c74d824);
      *(undefined4 *)(iVar7 + 0x28) = uVar2;
      *(undefined4 *)(iVar7 + 0x2c) = 0;
      iVar5 = *unaff_r5;
      *(undefined4 *)(iVar7 + 0x38) = 0x148;
      uVar2 = _DAT_0c74d828;
      iVar5 = *(int *)(iVar5 + 0x14);
      *(undefined1 *)(iVar5 + 0x44) = 0;
      *(undefined4 *)(iVar5 + 0x48) = 0;
      uVar2 = func_0x0ca41974(uVar2);
      iVar7 = *unaff_r5;
      *(undefined4 *)(iVar5 + 0x3c) = uVar2;
      *(undefined4 *)(iVar5 + 0x4c) = 0x148;
      uVar2 = _DAT_0c74d82c;
      iVar5 = *(int *)(iVar7 + 0x14);
      *(undefined1 *)(iVar5 + 0x58) = 0;
      *(undefined4 *)(iVar5 + 0x5c) = 0;
      uVar2 = func_0x0ca41974(uVar2);
      iVar7 = *unaff_r5;
      *(undefined4 *)(iVar5 + 0x50) = uVar2;
      *(undefined4 *)(iVar5 + 0x60) = 0x148;
      uVar2 = _DAT_0c74d830;
      iVar7 = *(int *)(iVar7 + 0x14);
      *(undefined1 *)(iVar7 + 0x6c) = 0;
      *(undefined4 *)(iVar7 + 0x70) = 0;
      uVar2 = func_0x0ca41974(uVar2);
      *(undefined4 *)(iVar7 + 0x74) = 0x148;
      *(undefined4 *)(iVar7 + 100) = uVar2;
      return;
    }
    iVar3 = 0;
  } while( true );
}


