// FUN_0c461a70 @ 0xc461a70  (thumb)

void FUN_0c461a70(uint param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 uVar9;
  int unaff_r5;
  uint uVar10;
  uint uVar11;
  uint *unaff_r6;
  uint uVar12;
  undefined4 unaff_r7;
  uint uVar13;
  
  *param_3 = param_4;
  param_3[1] = unaff_r6;
  param_3[2] = unaff_r7;
  *(undefined1 *)(unaff_r5 + 0x14) = 0x11;
  if (param_1 >> 0x13 != 0xb8) {
    uVar6 = *unaff_r6;
    puVar8 = (uint *)unaff_r6[1];
    uVar10 = unaff_r6[2];
    *(uint *)uVar6 = uVar6;
    *(uint **)(uVar6 + 4) = puVar8;
    *(uint *)(uVar6 + 8) = uVar10;
    *(uint **)(uVar6 + 0xc) = unaff_r6 + 3;
    *(undefined4 *)(uVar6 + 0x10) = unaff_r7;
    *puVar8 = uVar6;
    puVar8 = (uint *)unaff_r6[3];
    uVar10 = unaff_r6[4];
    uVar11 = unaff_r6[5];
    uVar12 = unaff_r6[6];
    uVar13 = unaff_r6[7];
    *puVar8 = uVar6;
    puVar8[1] = uVar10;
    iVar5 = uVar13 + 0x10;
    piVar7 = (int *)(uVar6 >> 0x11);
    uVar1 = *(undefined1 *)(uVar11 + 0x16);
    *piVar7 = (int)piVar7;
    piVar7[1] = uVar11;
    piVar7[2] = uVar12;
    if (uVar10 == 0xb9) {
      uVar9 = func_0x0c4c8f30(uVar1,iVar5,piVar7,puVar8 + 2);
      func_0x0c4c8420(uVar9,0x144);
      uVar2 = FUN_0c125c38(0x2cb9c304);
      func_0x0c4c9490(uVar9,uVar2);
      func_0x0c4c8ef0(uVar9,uVar11,0xe,0);
      FUN_0c3ff898(uVar9,0x2010cef8,0xff,0);
      *(undefined1 *)(uVar13 + 6) = 0x99;
      *(undefined2 *)(uVar13 + 4) = 0x9999;
      func_0x0c4c8a70(uVar9,*(undefined4 *)(uVar13 + 4),0);
      func_0x0c4c8830(uVar9,2,0);
      uVar2 = FUN_0c125c38(0x2cb9c314);
      uVar2 = FUN_0c46e204(0xb9,uVar2);
      func_0x0c4c83f0(uVar2,&UNK_0c521839,4,0);
      func_0x0c4c8ef0(uVar2,uVar9,0xe,0);
      return;
    }
    FUN_0c130d20(6,0x2cb9c324,0x2cb9d7e0,0x2cd2106c);
    if (piVar7 == (int *)0x0) {
      uVar9 = 0x2cb47da8;
    }
    else {
      if (iVar5 != 0) {
        func_0x0c4c8a30(iVar5);
        if (iRam20110cc4 != 0) {
          FUN_0c98151c();
          iRam20110cc4 = 0;
        }
        FUN_0c31ae44(0x2cb87528,0);
        FUN_0c981584(0x2201,3,1);
        if (*piVar7 != 0) {
          func_0x0c4c7aa8();
        }
        *piVar7 = 0;
        if (piVar7[1] != 0) {
          func_0x0c4c7aa8();
        }
        piVar7[1] = 0;
        if (piVar7[2] != 0) {
          func_0x0c4c7aa8();
          piVar7[2] = 0;
        }
        func_0x0c4c7aa8(piVar7);
        return;
      }
      uVar9 = 0x2cbcd084;
    }
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd2106c,uVar9);
    return;
  }
  *(short *)(((uint)(param_3 + 3) >> 0x11) + 6) = (short)unaff_r5;
  piVar7 = (int *)func_0x0c4c7a40(0xc,param_2 * 2);
  if (piVar7 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd210a4);
    return;
  }
  func_0x0c4c9520(piVar7,0,0xc);
  if (iRam00000015 == 0) {
    *piVar7 = 0;
    if (iRam00000021 != 0) goto LAB_0c461bb0;
LAB_0c461cd0:
    piVar7[1] = iRam00000021;
    iVar5 = FUN_0c9db5b0(uRam00000011);
    if (iVar5 == 0) goto LAB_0c461cde;
LAB_0c461be4:
    iVar5 = (**(code **)(iRam200eb658 + 0xc))(0x2cb9c350);
    if (*(int *)(iVar5 + 0xc) == 0) {
      piVar7[2] = 0;
    }
    else {
      iVar3 = func_0x0c4c85b0();
      iVar3 = func_0x0c4c7a40(iVar3 + 1);
      piVar7[2] = iVar3;
      if (iVar3 == 0) goto LAB_0c461c94;
      uVar9 = *(undefined4 *)(iVar5 + 0xc);
      iVar5 = func_0x0c4c85b0(uVar9);
      func_0x0c4c89d0(iVar3,uVar9,iVar5 + 1);
    }
LAB_0c461c20:
    func_0x0c4c8980(unaff_r7,0,0xb8);
    FUN_0c9d989c(unaff_r7,0x140003);
    FUN_0c9d98ac(unaff_r7,7);
    FUN_0c9d987c(unaff_r7,1);
    FUN_0c9d986c(unaff_r7,piVar7);
    FUN_0c9d8d44(unaff_r7,&UNK_0c521871);
    FUN_0c9d8d54(unaff_r7,&UNK_0c521aa9);
    FUN_0c9d8cc4(unaff_r7,&UNK_0c5217d5);
    FUN_0c9d8dcc(unaff_r7,5);
    FUN_0c9d988c(unaff_r7,0xb,1);
    FUN_0c9d9994(unaff_r7,0x2cb9c398,0x2cb9c390,1);
    iVar5 = FUN_0c9d8e7c(unaff_r7);
    if (iVar5 != 0) {
      return;
    }
    FUN_0c130d20(3,0x2cb9c3bc,0x2cb9d7e0,0x2cd210a4);
  }
  else {
    iVar5 = func_0x0c4c85b0();
    iVar3 = func_0x0c4c7a40(iVar5 + 1);
    *piVar7 = iVar3;
    iVar5 = iRam00000015;
    if (iVar3 == 0) goto LAB_0c461c9c;
    iVar4 = func_0x0c4c85b0(iRam00000015);
    func_0x0c4c89d0(iVar3,iVar5,iVar4 + 1);
    if (iRam00000021 == 0) goto LAB_0c461cd0;
LAB_0c461bb0:
    iVar5 = func_0x0c4c85b0();
    iVar3 = func_0x0c4c7a40(iVar5 + 1);
    piVar7[1] = iVar3;
    iVar5 = iRam00000021;
    if (iVar3 != 0) {
      iVar4 = func_0x0c4c85b0(iRam00000021);
      func_0x0c4c89d0(iVar3,iVar5,iVar4 + 1);
      iVar5 = FUN_0c9db5b0(uRam00000011);
      if (iVar5 != 0) goto LAB_0c461be4;
LAB_0c461cde:
      FUN_0c464f80(uRam00000011);
      iVar5 = FUN_0c135784();
      if (iVar5 == 0) {
        iVar5 = FUN_0c1306b4();
        piVar7[2] = iVar5;
      }
      else {
        iVar5 = func_0x0c4c7a40(0x28);
        piVar7[2] = iVar5;
        if (iVar5 == 0) goto LAB_0c461c94;
        func_0x0c4c89d0(iVar5,0x2cb9c368,0x28);
        FUN_0c462e34(uRam00000011);
      }
      goto LAB_0c461c20;
    }
  }
LAB_0c461c94:
  if (*piVar7 != 0) {
    func_0x0c4c7aa8();
  }
LAB_0c461c9c:
  *piVar7 = 0;
  if (piVar7[1] != 0) {
    func_0x0c4c7aa8();
  }
  piVar7[1] = 0;
  if (piVar7[2] != 0) {
    func_0x0c4c7aa8();
    piVar7[2] = 0;
  }
  func_0x0c4c7aa8(piVar7);
  return;
}


