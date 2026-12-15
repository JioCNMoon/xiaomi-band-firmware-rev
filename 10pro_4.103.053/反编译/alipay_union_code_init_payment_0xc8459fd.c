// alipay_union_code_init_payment @ 0xc8459fd  (thumb)

/* WARNING: Possible PIC construction at 0x0c84588e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8458a2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c845892) */
/* WARNING: Removing unreachable block (ram,0x0c8458a6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_union_code_init_payment(void)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *unaff_r7;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uStack_268;
  uint uStack_264;
  undefined1 auStack_260 [4];
  int iStack_25c;
  int iStack_258;
  int iStack_254;
  uint uStack_250;
  uint uStack_24c;
  char acStack_248 [109];
  byte bStack_1db;
  undefined1 auStack_1d4 [172];
  int aiStack_128 [65];
  
  if (((*_DAT_0c845a2c == 0) || (*_DAT_0c845a30 == 0)) || (*_DAT_0c845a34 == '\0')) {
    return;
  }
  *_DAT_0c845a38 = 0;
  puVar12 = &uStack_268;
  iVar7 = *_DAT_0c845494;
  puVar9 = auStack_260;
  uStack_24c = *(uint *)(iVar7 + 0x34);
  if (uStack_24c == 0) {
    func_0x0c596e18(acStack_248 + 4,0,0x70);
    if (*(int *)(iVar7 + 0x3c) != 0) goto LAB_0c8451ea;
LAB_0c84596e:
    func_0x0c596e18(auStack_1d4,0,0xac);
  }
  else {
    func_0x0c595e30(acStack_248 + 4);
    uStack_24c = (uint)bStack_1db;
    if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_0c84596e;
LAB_0c8451ea:
    func_0x0c595e30();
  }
  puVar10 = auStack_1d4;
  if (*(int *)(iVar7 + 8) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)*(ushort *)(*(int *)(iVar7 + 8) + 0x180);
    if (0x18 < uVar5) {
      uVar5 = 0x19;
    }
  }
  iStack_254 = func_0x0c90820c();
  piVar1 = _DAT_0c845498;
  iVar7 = *_DAT_0c845498;
  iVar8 = *(int *)(iVar7 + 0x480);
  if (iVar8 != 0) {
    uVar2 = func_0x0ca41974(_DAT_0c84549c);
    func_0x0c5f97ec(iVar8,uVar2);
    iVar7 = *piVar1;
  }
  iVar7 = *(int *)(iVar7 + 0x484);
  if (iVar7 != 0) {
    uVar2 = func_0x0ca41974(_DAT_0c8454a0);
    func_0x0c8755f8(iVar7,_DAT_0c8454a4,uVar2);
  }
  uStack_268 = _DAT_0c8454a8;
  uStack_264 = uVar5;
  func_0x0ca4ef40(6,0,_DAT_0c8454b0,_DAT_0c8454ac);
  iVar7 = 0;
  do {
    if (iVar7 < (int)uVar5) {
      func_0x0c5964b8();
      if (*(char *)(*piVar1 + iVar7 + 0x224) == '\0') {
        func_0x0c8749c4(*(undefined4 *)(*piVar1 + iVar7 * 4 + 4));
      }
    }
    else {
      func_0x0c596cf0(*(undefined4 *)(*piVar1 + iVar7 * 4 + 0x14),1);
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 4);
  iVar7 = 0;
  acStack_248[0] = '\0';
  acStack_248[1] = '\0';
  acStack_248[2] = '\0';
  acStack_248[3] = '\0';
  func_0x0c597338(0);
  uStack_250 = uVar5;
  if (iStack_254 == 0) {
    iVar7 = 0;
    do {
      if (iVar7 < (int)uStack_250) {
        uVar2 = *(undefined4 *)(*piVar1 + iVar7 * 4 + 0x24);
        if (uStack_24c == 0) {
          func_0x0c5963e8(uVar2,_DAT_0c8454b4);
          func_0x0c5973b8(*(undefined4 *)(*piVar1 + (iVar7 + 0xc) * 4 + 4),_DAT_0c8454a4,
                          _DAT_0c8454b8);
          func_0x0c5973b8(*(undefined4 *)(*piVar1 + (iVar7 + 0xa2) * 4 + 4),_DAT_0c8454bc);
          uVar5 = uStack_24c;
          iVar8 = (iVar7 + 0xa2) * 4;
          func_0x0c597290(*(undefined4 *)(*piVar1 + iVar8 + 4),7,0x94,uStack_24c);
          func_0x0c595b38(*(undefined4 *)(*piVar1 + iVar8 + 4),3,uVar5);
          uVar5 = uStack_24c;
          pcVar3 = _DAT_0c8459f4;
          iVar8 = *(int *)(*piVar1 + (iVar7 + 0xc) * 4 + 4);
          if (iVar8 == 0) {
            iVar8 = func_0x0c596de8(uStack_24c);
LAB_0c84531a:
            iVar6 = *piVar1;
            if ((int)uVar5 <= iVar8) goto LAB_0c845322;
          }
          else {
            pcVar3 = _DAT_0c8454b8;
LAB_0c845308:
            if (*pcVar3 == '\0') {
              iVar8 = func_0x0c596de8(iVar8);
              uVar5 = 0;
              goto LAB_0c84531a;
            }
            iVar6 = func_0x0c596100(iVar8,0,0x5a);
            aiStack_128[0] = iVar6;
            iVar8 = func_0x0c596100(iVar8,0,0x5b);
            aiStack_128[0] = iVar8;
            if (iVar6 == 0) {
              iVar8 = func_0x0c596de8(*(undefined4 *)(*piVar1 + (iVar7 + 0xc) * 4 + 4));
              uVar5 = 0;
              goto LAB_0c84531a;
            }
            uVar2 = func_0x0c5975d8(pcVar3);
            iVar8 = func_0x0c596ea0(pcVar3,uVar2,iVar6,iVar8);
            iVar11 = func_0x0c596de8(*(undefined4 *)(*piVar1 + (iVar7 + 0xc) * 4 + 4));
            iVar6 = *piVar1;
            if (iVar8 <= iVar11) goto LAB_0c845322;
          }
          iVar11 = iVar7 * 0x18 + 0x228;
          iVar8 = func_0x0c597140(iVar6 + iVar11,pcVar3);
          if (iVar8 == 0) goto LAB_0c845322;
          func_0x0ca4ee20(*piVar1 + iVar11,pcVar3,0x17);
          iVar6 = *piVar1;
          *(undefined1 *)(iVar7 * 0x18 + iVar6 + 0x23f) = 0;
          iStack_254 = iVar7 * 0x78;
          iStack_258 = iStack_254 + 0x44;
          func_0x0c595d30(iVar6 + iStack_258);
          iVar8 = *piVar1;
          *(undefined4 *)(iVar6 + iStack_254 + 0x54) = _DAT_0c8459d8;
          *(undefined2 *)(iVar6 + iStack_254 + 0x8c) = 1;
          func_0x0c597090(*(undefined4 *)(iVar8 + (iVar7 + 0xc) * 4 + 4),iVar8 + iStack_258,0);
          iVar8 = *piVar1 + iVar7 * 4;
          *(undefined4 *)(*piVar1 + iStack_254 + 0x60) = *(undefined4 *)(iVar8 + 4);
          func_0x0c596ca0(*(undefined4 *)(iVar8 + 0x34),3);
          func_0x0c5973b8(*(undefined4 *)(*piVar1 + (iVar7 + 0xc) * 4 + 4),_DAT_0c8459dc,pcVar3);
          *(undefined1 *)(*piVar1 + iVar7 + 0x224) = 1;
          cVar4 = '\x01';
        }
        else {
          func_0x0c5963e8(uVar2,*(undefined4 *)(puVar10 + 0x10));
          if (iVar7 == 0) {
            pcVar3 = (char *)func_0x0ca41974(*_DAT_0c8459ec);
          }
          else if (iVar7 == 1) {
            pcVar3 = (char *)func_0x0ca41974(*_DAT_0c8459f8);
          }
          else {
            uVar5 = (uint)(byte)puVar10[0x14];
            if (6 < uVar5) {
              uVar5 = 0;
            }
            pcVar3 = (char *)func_0x0ca41974(*(undefined4 *)(_DAT_0c8454c0 + uVar5 * 4));
          }
          if (pcVar3 != (char *)0x0) {
            func_0x0c5973b8(*(undefined4 *)(*piVar1 + (iVar7 + 0xc) * 4 + 4),_DAT_0c8454a4,pcVar3);
          }
          iVar6 = iVar7 + 0xa2;
          iStack_258 = (int)*(short *)(puVar10 + 0xc);
          uVar2 = *(undefined4 *)(*piVar1 + iVar6 * 4 + 4);
          iStack_254 = (int)*(short *)(puVar10 + 8);
          func_0x0c9081b0(aiStack_128);
          iVar8 = func_0x0c597140(aiStack_128,_DAT_0c8454c4);
          if (iVar8 == 0) {
            if (iStack_258 < 0) {
              if (iStack_254 < 0) {
                func_0x0c5973b8(uVar2,_DAT_0c8459e8,-iStack_258,-iStack_254);
              }
              else {
                func_0x0c5973b8(uVar2,_DAT_0c8454c8,-iStack_258);
              }
            }
            else {
              func_0x0c5973b8(uVar2,_DAT_0c8459f0);
            }
            func_0x0c597700(uVar2,0);
          }
          else {
            func_0x0c5973b8(uVar2,_DAT_0c8459e0);
            func_0x0c9081b0(aiStack_128);
            iVar8 = func_0x0c597140(aiStack_128,_DAT_0c8459e4);
            if (iVar8 == 0) {
              func_0x0c597700(uVar2,0);
            }
          }
          func_0x0c84d4ec(*(undefined4 *)(*piVar1 + iVar6 * 4 + 4),0x9c,
                          *piVar1 + iVar7 * 0x78 + 0x29c,1);
          func_0x0c597290(*(undefined4 *)(*piVar1 + iVar6 * 4 + 4),7,0x94,0);
          func_0x0c595b38(*(undefined4 *)(*piVar1 + iVar6 * 4 + 4),3,0);
          iVar8 = *(int *)(*piVar1 + (iVar7 + 0xc) * 4 + 4);
          if (iVar8 == 0) {
            iVar8 = func_0x0c596de8(0);
            if (pcVar3 != (char *)0x0) {
              uVar5 = 0;
              goto LAB_0c84531a;
            }
          }
          else {
            if (pcVar3 != (char *)0x0) goto LAB_0c845308;
            func_0x0c596de8(iVar8);
          }
LAB_0c845322:
          cVar4 = *(char *)(*piVar1 + iVar7 + 0x224);
        }
        acStack_248[iVar7] = cVar4;
      }
      iVar7 = iVar7 + 1;
      puVar10 = puVar10 + 0x18;
    } while (iVar7 != 4);
  }
  else {
    do {
      if (iVar7 < (int)uStack_250) {
        uVar2 = *(undefined4 *)(*piVar1 + iVar7 * 4 + 0x24);
        if (uStack_24c == 0) {
          func_0x0c5963e8(uVar2,_DAT_0c845768);
          func_0x0c5973b8(*(undefined4 *)(*piVar1 + (iVar7 + 0xc) * 4 + 4),_DAT_0c845770,
                          _DAT_0c84576c);
          func_0x0c5973b8(*(undefined4 *)(*piVar1 + (iVar7 + 0xa2) * 4 + 4),_DAT_0c845774);
          uVar5 = uStack_24c;
          iVar8 = (iVar7 + 0xa2) * 4;
          func_0x0c597290(*(undefined4 *)(*piVar1 + iVar8 + 4),7,uStack_24c,uStack_24c);
          func_0x0c595b38(*(undefined4 *)(*piVar1 + iVar8 + 4),1,uVar5);
          uVar5 = uStack_24c;
          pcVar3 = _DAT_0c8459f4;
          iVar8 = *(int *)(*piVar1 + (iVar7 + 0xc) * 4 + 4);
          if (iVar8 == 0) {
            iVar8 = func_0x0c596de8(uStack_24c);
LAB_0c84555c:
            iVar6 = *piVar1;
            if ((int)uVar5 <= iVar8) goto LAB_0c845564;
          }
          else {
            pcVar3 = _DAT_0c84576c;
LAB_0c84554a:
            if (*pcVar3 == '\0') {
              iVar8 = func_0x0c596de8(iVar8);
              uVar5 = 0;
              goto LAB_0c84555c;
            }
            iVar6 = func_0x0c596100(iVar8,0,0x5a);
            aiStack_128[0] = iVar6;
            iVar11 = func_0x0c596100(iVar8,0,0x5b);
            iVar8 = 0;
            aiStack_128[0] = iVar11;
            if (iVar6 != 0) {
              uVar2 = func_0x0c5975d8(pcVar3);
              iVar8 = func_0x0c596ea0(pcVar3,uVar2,iVar6,iVar11);
            }
            iVar11 = func_0x0c596de8(*(undefined4 *)(*piVar1 + (iVar7 + 0xc) * 4 + 4));
            iVar6 = *piVar1;
            if (iVar8 <= iVar11) goto LAB_0c845564;
          }
          iVar11 = iVar7 * 0x18 + 0x228;
          iVar8 = func_0x0c597140(iVar6 + iVar11,pcVar3);
          if (iVar8 == 0) goto LAB_0c845564;
          func_0x0ca4ee20(*piVar1 + iVar11,pcVar3,0x17);
          iVar11 = *piVar1;
          *(undefined1 *)(iVar7 * 0x18 + iVar11 + 0x23f) = 0;
          iVar6 = iVar7 * 0x78;
          iStack_258 = iVar6 + 0x44;
          func_0x0c595d30(iVar11 + iStack_258);
          *(undefined4 *)(iVar11 + iVar6 + 0x54) = _DAT_0c845784;
          iVar8 = *piVar1;
          *(undefined2 *)(iVar11 + iVar6 + 0x8c) = 1;
          func_0x0c597090(*(undefined4 *)(iVar8 + (iVar7 + 0xc) * 4 + 4),iStack_258 + iVar8,0);
          iVar8 = *piVar1 + iVar7 * 4;
          *(undefined4 *)(iVar6 + *piVar1 + 0x60) = *(undefined4 *)(iVar8 + 4);
          func_0x0c596ca0(*(undefined4 *)(iVar8 + 0x34),3);
          func_0x0c5973b8(*(undefined4 *)(*piVar1 + (iVar7 + 0xc) * 4 + 4),_DAT_0c845770,pcVar3);
          *(undefined1 *)(*piVar1 + iVar7 + 0x224) = 1;
          cVar4 = (char)iStack_254;
        }
        else {
          func_0x0c5963e8(uVar2,*(undefined4 *)(puVar10 + 0x10));
          if (iVar7 == 0) {
            pcVar3 = (char *)func_0x0ca41974(*_DAT_0c8459ec);
          }
          else if (iVar7 == 1) {
            pcVar3 = (char *)func_0x0ca41974(*_DAT_0c8459f8);
          }
          else {
            uVar5 = (uint)(byte)puVar10[0x14];
            if (6 < uVar5) {
              uVar5 = 0;
            }
            pcVar3 = (char *)func_0x0ca41974(*(undefined4 *)(_DAT_0c845778 + uVar5 * 4));
          }
          if (pcVar3 != (char *)0x0) {
            func_0x0c5973b8(*(undefined4 *)(*piVar1 + (iVar7 + 0xc) * 4 + 4),_DAT_0c845770,pcVar3);
          }
          iVar6 = iVar7 + 0xa2;
          iStack_25c = (int)*(short *)(puVar10 + 0xc);
          uVar2 = *(undefined4 *)(*piVar1 + iVar6 * 4 + 4);
          iStack_258 = (int)*(short *)(puVar10 + 8);
          func_0x0c9081b0(aiStack_128);
          iVar8 = func_0x0c597140(aiStack_128,_DAT_0c84577c);
          if (iVar8 == 0) {
            if (iStack_25c < 0) {
              if (iStack_258 < 0) {
                func_0x0c5973b8(uVar2,_DAT_0c8459e8,-iStack_25c,-iStack_258);
              }
              else {
                func_0x0c5973b8(uVar2,_DAT_0c845780,-iStack_25c);
              }
            }
            else {
              func_0x0c5973b8(uVar2,_DAT_0c8459f0);
            }
            func_0x0c597700(uVar2,0);
          }
          else {
            func_0x0c5973b8(uVar2,_DAT_0c8459e0);
            func_0x0c9081b0(aiStack_128);
            iVar8 = func_0x0c597140(aiStack_128,_DAT_0c8459e4);
            if (iVar8 == 0) {
              func_0x0c597700(uVar2,0);
            }
          }
          func_0x0c84d4ec(*(undefined4 *)(*piVar1 + iVar6 * 4 + 4),0x9c,
                          *piVar1 + iVar7 * 0x78 + 0x29c,1);
          func_0x0c597290(*(undefined4 *)(*piVar1 + iVar6 * 4 + 4),7,0);
          func_0x0c595b38(*(undefined4 *)(*piVar1 + iVar6 * 4 + 4),1,0);
          iVar8 = *(int *)(*piVar1 + (iVar7 + 0xc) * 4 + 4);
          if (iVar8 == 0) {
            iVar8 = func_0x0c596de8(0);
            if (pcVar3 != (char *)0x0) {
              uVar5 = 0;
              goto LAB_0c84555c;
            }
          }
          else {
            if (pcVar3 != (char *)0x0) goto LAB_0c84554a;
            func_0x0c596de8(iVar8);
          }
LAB_0c845564:
          cVar4 = *(char *)(*piVar1 + iVar7 + 0x224);
        }
        acStack_248[iVar7] = cVar4;
      }
      iVar7 = iVar7 + 1;
      puVar10 = puVar10 + 0x18;
    } while (iVar7 != 4);
  }
  uVar5 = uStack_250;
  func_0x0c597338(1);
  if (uVar5 != 0) {
    if (acStack_248[0] == '\0') {
      iVar7 = *(int *)(*piVar1 + 4);
SUB_0c8748bc:
      *(undefined1 **)((int)puVar12 + -4) = puVar9;
      *(byte *)(iVar7 + 0x3d) = *(byte *)(iVar7 + 0x3d) | 2;
      return;
    }
    if (uVar5 != 1) {
      if (acStack_248[1] == '\0') {
        func_0x0c8748bc(*(undefined4 *)(*piVar1 + 8));
      }
      if (uVar5 != 2) {
        if (acStack_248[2] == '\0') {
          iVar7 = *(int *)(*piVar1 + 0xc);
          puVar12 = &uStack_268;
        }
        else {
          if (uVar5 == 3) {
            return;
          }
          if (acStack_248[3] != '\0') {
            return;
          }
          iVar7 = *(int *)(*piVar1 + 0x10);
          puVar9 = unaff_r7;
          puVar12 = (undefined4 *)register0x00000054;
        }
        goto SUB_0c8748bc;
      }
    }
  }
  return;
}


