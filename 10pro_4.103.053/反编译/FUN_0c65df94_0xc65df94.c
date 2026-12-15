// FUN_0c65df94 @ 0xc65df94  (thumb)

void FUN_0c65df94(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_4c;
  undefined2 uStack_48;
  undefined1 uStack_46;
  undefined2 uStack_45;
  undefined4 uStack_43;
  undefined1 auStack_3f [27];
  
  if (param_3 < param_4) {
    iVar9 = param_4 - param_3;
    iVar8 = iVar9 >> 1;
    iVar10 = iVar9 >> 0x1f;
    iVar4 = iVar9;
    if (param_4 < 0x1a) goto LAB_0c65e15c;
LAB_0c65dfbc:
    iStack_4c = iVar4 >> 0x1f;
    iVar9 = iVar4;
    if (0x32 < param_4) {
      if (param_4 < 0x51) {
        uStack_48._1_1_ = 0xba;
        uStack_46 = 0x4a;
        goto LAB_0c65e194;
      }
      if (param_4 < 0x65) {
        uStack_48._1_1_ = 0x97;
        uStack_46 = 0xb0;
        goto LAB_0c65e194;
      }
      uStack_45._1_1_ = 0;
      uStack_48._0_1_ = 0xff;
      uStack_48._1_1_ = 0x97;
      uStack_46 = 0xb0;
      uStack_45._0_1_ = 0x59;
      if (0x50 < param_3) goto LAB_0c65e168;
      lVar1 = (longlong)(param_4 + -0x5a) * 0xff + CONCAT44(iVar10,iVar8);
      iVar3 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar4);
      if (0xfd < iVar3 - 1U) {
        if (param_3 < 0x33) goto LAB_0c65e1b4;
        goto LAB_0c65e232;
      }
      uStack_43 = 0x59b097ff;
      auStack_3f[0] = (undefined1)iVar3;
      iVar3 = 2;
      if (param_3 < 0x33) goto LAB_0c65e012;
      uVar7 = 0xba;
      uVar5 = 0x4a;
      goto LAB_0c65e18c;
    }
    uStack_48._1_1_ = 0xf8;
    uStack_46 = 0x3b;
LAB_0c65e194:
    uStack_48._0_1_ = 0xff;
    uStack_45._0_1_ = 0x59;
    uStack_45._1_1_ = 0;
    if (0x50 < param_3) goto LAB_0c65e168;
    if (0x32 < param_3) goto LAB_0c65e232;
    if (param_4 < 0x51) goto LAB_0c65e1bc;
LAB_0c65e1b4:
    iVar3 = 1;
LAB_0c65e012:
    lVar1 = (longlong)(param_4 + -0x41) * 0xff + CONCAT44(iVar10,iVar8);
    iVar4 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar4,iStack_4c);
    if (iVar4 - 1U < 0xfe) {
      iVar2 = iVar3 * 5;
      *(undefined2 *)((int)&uStack_48 + iVar2) = 0xbaff;
      (&uStack_46)[iVar2] = 0x4a;
      iVar3 = iVar3 + 1;
      *(undefined1 *)((int)&uStack_45 + iVar2) = 0x59;
      *(char *)((int)&uStack_45 + iVar2 + 1) = (char)iVar4;
      if (0x19 < param_3) goto LAB_0c65e102;
      goto LAB_0c65e06a;
    }
    if (param_3 < 0x1a) goto LAB_0c65e06a;
LAB_0c65e102:
    if (param_3 < 0x33) {
      uVar7 = 0xf8;
      uVar5 = 0x3b;
    }
    else {
      if (0x50 < param_3) goto LAB_0c65e10c;
      uVar7 = 0xba;
      uVar5 = 0x4a;
    }
  }
  else {
    iVar4 = 1;
    iVar9 = 1;
    iVar8 = 0;
    param_4 = param_3 + 1;
    iVar10 = 0;
    if (0x19 < param_4) goto LAB_0c65dfbc;
LAB_0c65e15c:
    uStack_45._1_1_ = 0;
    uStack_48._0_1_ = 0x95;
    uStack_48._1_1_ = 0xff;
    uStack_46 = 0xa5;
    uStack_45._0_1_ = 0x59;
    if (param_3 < 0x51) {
      if (param_3 < 0x33) {
LAB_0c65e1bc:
        uStack_45._1_1_ = 0;
        uStack_45._0_1_ = 0x59;
        if (param_3 < 0x1a) {
          iStack_4c = iVar9 >> 0x1f;
          if (param_4 < 0x33) {
            if (0 < param_3) {
              iVar3 = 1;
              uVar6 = 0x95;
              uVar7 = 0xff;
              uVar5 = 0xa5;
              goto LAB_0c65e118;
            }
            iVar3 = 1;
            if (param_4 < 0x1a) {
              uVar6 = 0x95;
              uVar7 = 0xff;
              uVar5 = 0xa5;
              goto LAB_0c65e118;
            }
LAB_0c65e0bc:
            lVar1 = (longlong)(param_4 + -0xd) * 0xff + CONCAT44(iVar10,iVar8);
            iVar4 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar9,iStack_4c);
            if (iVar4 - 1U < 0xfe) {
              iVar8 = iVar3 * 5;
              *(undefined2 *)((int)&uStack_48 + iVar8) = 0xff95;
              (&uStack_46)[iVar8] = 0xa5;
              iVar3 = iVar3 + 1;
              *(undefined1 *)((int)&uStack_45 + iVar8) = 0x59;
              *(char *)((int)&uStack_45 + iVar8 + 1) = (char)iVar4;
            }
            if (0x19 < param_3) goto LAB_0c65e102;
          }
          else {
            iVar3 = 1;
LAB_0c65e06a:
            lVar1 = (longlong)(param_4 + -0x26) * 0xff + CONCAT44(iVar10,iVar8);
            iVar4 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar9,iStack_4c);
            if (iVar4 - 1U < 0xfe) {
              iVar2 = iVar3 * 5;
              *(undefined2 *)((int)&uStack_48 + iVar2) = 0xf8ff;
              (&uStack_46)[iVar2] = 0x3b;
              iVar3 = iVar3 + 1;
              *(undefined1 *)((int)&uStack_45 + iVar2) = 0x59;
              *(char *)((int)&uStack_45 + iVar2 + 1) = (char)iVar4;
            }
            if (param_3 < 1) goto LAB_0c65e0bc;
          }
          uVar6 = 0x95;
          uVar7 = 0xff;
          uVar5 = 0xa5;
          goto LAB_0c65e118;
        }
        iVar3 = 1;
        uVar7 = 0xf8;
        uVar5 = 0x3b;
      }
      else {
LAB_0c65e232:
        iVar3 = 1;
        uVar7 = 0xba;
        uVar5 = 0x4a;
      }
    }
    else {
LAB_0c65e168:
      uStack_45._1_1_ = 0;
      uStack_45._0_1_ = 0x59;
      iVar3 = 1;
LAB_0c65e10c:
      if (100 < param_3) {
        uVar6 = 0xff;
        uVar7 = 0x97;
        uVar5 = 0xb0;
        goto LAB_0c65e118;
      }
      uVar7 = 0x97;
      uVar5 = 0xb0;
    }
  }
LAB_0c65e18c:
  uVar6 = 0xff;
LAB_0c65e118:
  iVar4 = iVar3 * 5;
  *(undefined1 *)((int)&uStack_48 + iVar4) = uVar6;
  (&uStack_46)[iVar4] = uVar5;
  *(undefined1 *)((int)&uStack_48 + iVar4 + 1) = uVar7;
  *(undefined2 *)((int)&uStack_45 + iVar4) = 0xff59;
  FUN_0c87916c(param_1,param_2,&uStack_48,iVar3 + 1,1);
  return;
}


