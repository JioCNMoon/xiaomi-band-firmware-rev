//  @ 0xc350a28  (thumb)

void FUN_0c350a28(int param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  float fVar10;
  undefined8 uVar11;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  
  iVar2 = FUN_0c34f874(param_2,0x2c7504cb);
  if (((iVar2 != 0) &&
      (iVar2 = transitionTimingFunction(param_2,0x2c7504cb), *(short *)(iVar2 + 0xe) == 4)) &&
     (uVar7 = textIndent(), 1 < uVar7)) {
    iVar4 = FUN_0c34f4a0(iVar2,0);
    if ((int)((uint)*(ushort *)(iVar4 + 0xe) << 0x15) < 0) {
      uVar3 = FUN_0c34f43c();
      uVar1 = scrollTop(*(undefined4 *)(param_1 + 0x38),uVar3);
      *(undefined2 *)(param_3 + 0x10) = uVar1;
    }
    iVar4 = FUN_0c34f4a0(iVar2,1);
    iVar5 = trackColor();
    if ((iVar5 != 0) || ((int)((uint)*(ushort *)(iVar4 + 0xe) << 0x1b) < 0)) {
      fVar10 = (float)transitionDelay(iVar4);
      *(int *)(param_3 + 0x18) = (int)(fVar10 * 1000.0);
    }
    for (uVar7 = 2; uVar6 = textIndent(iVar2), uVar7 < uVar6; uVar7 = uVar7 + 1) {
      iVar4 = FUN_0c34f4a0(iVar2,uVar7);
      iVar5 = trackColor();
      if ((iVar5 != 0) || ((int)((uint)*(ushort *)(iVar4 + 0xe) << 0x1b) < 0)) {
        uVar3 = transitionDelay(iVar4);
        puVar9 = *(undefined4 **)(param_3 + 0x2c);
        if (puVar9 < *(undefined4 **)(param_3 + 0x30)) {
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = uVar3;
          }
          *(undefined4 **)(param_3 + 0x2c) = puVar9 + 1;
        }
        else {
          uVar11 = CONCAT44(*(undefined4 **)(param_3 + 0x30),*(int *)(param_3 + 0x28));
          uVar6 = ((int)puVar9 - *(int *)(param_3 + 0x28) >> 2) + 1;
          if (0x3fffffff < uVar6) {
            uVar11 = func_0x0c064b80();
          }
          uVar8 = (int)((ulonglong)uVar11 >> 0x20) - (int)uVar11;
          if (uVar8 < 0x7ffffff9) {
            uVar8 = ((int)uVar8 >> 2) << 1;
            if (uVar8 < uVar6) {
              uVar8 = uVar6;
            }
          }
          else {
            uVar8 = 0x3fffffff;
          }
          func_0x0c187df8(&uStack_44,uVar8);
          if (puStack_3c != (undefined4 *)0x0) {
            *puStack_3c = uVar3;
          }
          puStack_3c = puStack_3c + 1;
          func_0x0c187582(param_3 + 0x28,&uStack_44);
          func_0x0c18755e(&uStack_44);
        }
      }
    }
  }
  iVar2 = FUN_0c34f874(param_2,0x2c7705a0);
  if (iVar2 != 0) {
    iVar2 = transitionTimingFunction(param_2,0x2c7705a0);
    if ((*(ushort *)(iVar2 + 0xe) & 0x10) == 0) {
      func_0x0c06b0e8(4,0x2c707671,0x2c707660,0x2c70765c,0x2c7705a0);
    }
    else {
      transitionTimingFunction(param_2);
      fVar10 = (float)transitionDelay();
      *(int *)(param_3 + 0x1c) = (int)(fVar10 * 1000.0);
    }
  }
  iVar2 = FUN_0c34f874(param_2,0x2c74f68c);
  if (iVar2 != 0) {
    iVar2 = transitionTimingFunction(param_2,0x2c74f68c);
    if ((*(ushort *)(iVar2 + 0xe) & 0x10) == 0) {
      func_0x0c06b0e8(4,0x2c707671,0x2c707660,0x2c70769f,0x2c74f68c);
    }
    else {
      transitionTimingFunction(param_2);
      fVar10 = (float)transitionDelay();
      *(int *)(param_3 + 0x18) = (int)(fVar10 * 1000.0);
    }
  }
  iVar2 = FUN_0c34f874(param_2,0x2c749107);
  if (iVar2 != 0) {
    iVar2 = transitionTimingFunction(param_2,0x2c749107);
    if ((*(ushort *)(iVar2 + 0xe) & 0x10) == 0) {
      func_0x0c06b0e8(4,0x2c707671,0x2c707660,0x2c7402cc,0x2c749107);
    }
    else {
      transitionTimingFunction(param_2);
      fVar10 = (float)transitionDelay();
      if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) {
        *(float *)(param_3 + 0x20) = fVar10;
      }
    }
  }
  iVar2 = FUN_0c34f874(param_2,0x2c7076a3);
  if (iVar2 != 0) {
    iVar2 = transitionTimingFunction(param_2,0x2c7076a3);
    if ((int)((uint)*(ushort *)(iVar2 + 0xe) << 0x15) < 0) {
      transitionTimingFunction(param_2,0x2c7076a3);
      uVar3 = FUN_0c34f43c();
      iVar2 = func_0x0c434c78(uVar3,0x2c7076ae);
      if (iVar2 == 0) {
        *(undefined2 *)(param_3 + 0x14) = 0xffff;
        goto LAB_0c350b06;
      }
    }
    iVar2 = transitionTimingFunction(param_2,0x2c7076a3);
    if ((int)((uint)*(ushort *)(iVar2 + 0xe) << 0x1a) < 0) {
      transitionTimingFunction(param_2,0x2c7076a3);
      iVar2 = textOverflow();
      if (iVar2 < 0) {
        func_0x0c06b0e8(4,0x2c7076bb,0x2c707660,0x2c79aab4,0x2c7076a3,iVar2);
      }
      else {
        *(short *)(param_3 + 0x14) = (short)iVar2;
      }
    }
    else {
      func_0x0c06b0e8(4,0x2c707671,0x2c707660,0x2c7076b7,0x2c7076a3);
    }
  }
LAB_0c350b06:
  iVar2 = FUN_0c34f874(param_2,0x2c748c71);
  if (iVar2 != 0) {
    iVar2 = transitionTimingFunction(param_2,0x2c748c71);
    if ((*(ushort *)(iVar2 + 0xe) & 0x400) == 0) {
      func_0x0c06b0e8(4,0x2c707671,0x2c707660,0x2c70a9bd,0x2c748c71);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x38);
      transitionTimingFunction(param_2);
      uStack_44 = FUN_0c34f43c();
      uStack_40 = func_0x0c434888();
      uVar7 = FUN_0c34c080(iVar2 + 0x60,&uStack_44);
      if (uVar7 != 0) {
        uVar7 = (uint)*(byte *)(uVar7 + 0x10);
      }
      *(char *)(param_3 + 0x13) = (char)uVar7;
    }
  }
  iVar2 = FUN_0c34f874(param_2,0x2c7076f7);
  if (iVar2 != 0) {
    iVar2 = transitionTimingFunction(param_2,0x2c7076f7);
    if ((*(ushort *)(iVar2 + 0xe) & 0x10) == 0) {
      func_0x0c06b0e8(4,0x2c707671,0x2c707660,0x2c707702,0x2c7076f7);
    }
    else {
      transitionTimingFunction(param_2);
      uVar3 = transitionDelay();
      *(undefined4 *)(param_3 + 0x24) = uVar3;
    }
  }
  return;
}


