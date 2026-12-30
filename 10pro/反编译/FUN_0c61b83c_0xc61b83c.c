// FUN_0c61b83c @ 0xc61b83c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c61b83c(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined1 auStack_70 [16];
  int aiStack_60 [15];
  
  piVar9 = *(int **)(param_1 + 0x30);
  uVar10 = *(undefined4 *)(param_1 + 0x34);
  iVar7 = *piVar9;
  iVar6 = *(int *)(iVar7 + 0x1c);
  if (iVar6 <= piVar9[8]) {
    iVar4 = FUN_0c618770(uVar10,*(undefined4 *)(iVar7 + 0x38),piVar9[8],iVar7 + 0x1c,4,_FUN_0c61baa8
                         ,0x2cc05798);
    *(int *)(iVar7 + 0x38) = iVar4;
    if (iVar6 < *(int *)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar4 + iVar6 * 4) = 0;
      iVar6 = iVar6 + 1;
      if (iVar6 < *(int *)(iVar7 + 0x1c)) {
        do {
          *(undefined4 *)(*(int *)(iVar7 + 0x38) + iVar6 * 4) = 0;
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(iVar7 + 0x1c));
      }
    }
  }
  aiStack_60[0] = FUN_0c6147f4(uVar10);
  iVar4 = piVar9[8];
  iVar6 = *(int *)(iVar7 + 0x38);
  piVar9[8] = iVar4 + 1;
  *(int *)(iVar6 + iVar4 * 4) = aiStack_60[0];
  if (((int)((uint)*(byte *)(iVar7 + 5) << 0x1a) < 0) &&
     ((*(byte *)(aiStack_60[0] + 5) & 0x18) != 0)) {
    FUN_0c616200(uVar10,iVar7,aiStack_60[0]);
  }
  *(int *)(aiStack_60[0] + 0x28) = param_4;
  FUN_0c619b74(param_1,aiStack_60,auStack_70);
  if (*(int *)(param_1 + 0x10) == 0x28) {
    FUN_0c618728(param_1);
    if (param_3 == 0) {
      iVar6 = *(int *)(param_1 + 0x10);
      piVar9 = *(int **)(param_1 + 0x30);
      iVar7 = *piVar9;
      if (iVar6 == 0x29) goto LAB_0c61ba52;
LAB_0c61b8c0:
      iVar4 = 0;
      while (iVar6 != 0x119) {
        iVar3 = param_1;
        if (iVar6 != 0x124) goto LAB_0c61ba86;
        uVar10 = *(undefined4 *)(param_1 + 0x18);
        iVar4 = iVar4 + 1;
        FUN_0c618728(param_1);
        FUN_0c619d80(param_1,uVar10);
        if (*(int *)(param_1 + 0x10) != 0x2c) {
          FUN_0c619cb4(param_1,iVar4);
          *(undefined1 *)(iVar7 + 6) = *(undefined1 *)((int)piVar9 + 0x32);
          goto LAB_0c61b8fe;
        }
        FUN_0c618728(param_1);
        iVar6 = *(int *)(param_1 + 0x10);
      }
      FUN_0c618728(param_1);
      FUN_0c619cb4(param_1,iVar4);
      uVar1 = *(undefined1 *)((int)piVar9 + 0x32);
      *(undefined1 *)(iVar7 + 6) = uVar1;
      *(undefined1 *)(*piVar9 + 7) = 1;
      FUN_0c60db1c(piVar9,0x51,uVar1,0,0,0);
    }
    else {
      uVar10 = FUN_0c618668(param_1,0x2cb49cb0,4);
      FUN_0c619d80(param_1,uVar10);
      FUN_0c61a008(param_1);
      iVar6 = *(int *)(param_1 + 0x10);
      piVar9 = *(int **)(param_1 + 0x30);
      iVar7 = *piVar9;
      if (iVar6 != 0x29) goto LAB_0c61b8c0;
LAB_0c61ba52:
      FUN_0c619cb4(param_1,0);
      *(undefined1 *)(iVar7 + 6) = *(undefined1 *)((int)piVar9 + 0x32);
    }
LAB_0c61b8fe:
    FUN_0c60dd2c(piVar9,*(undefined1 *)((int)piVar9 + 0x32));
    if (*(int *)(param_1 + 0x10) == 0x29) {
      FUN_0c618728(param_1);
      do {
        uVar5 = *(int *)(param_1 + 0x10) - 0x104;
        if (uVar5 < 0x1e) {
          if ((int)((0x20020007U >> (uVar5 & 0xff)) << 0x1f) < 0) goto LAB_0c61b92a;
          if (*(int *)(param_1 + 0x10) == 0x112) goto LAB_0c61ba7a;
        }
        FUN_0c61a524(param_1);
      } while( true );
    }
    goto LAB_0c61ba94;
  }
  goto LAB_0c61ba8c;
LAB_0c61ba7a:
  FUN_0c61a524(param_1);
LAB_0c61b92a:
  iVar6 = *(int *)(param_1 + 4);
  *(int *)(aiStack_60[0] + 0x2c) = iVar6;
  if (*(int *)(param_1 + 0x10) == 0x106) {
LAB_0c61b96e:
    FUN_0c618728(param_1);
    iVar6 = *(int *)(*(int *)(param_1 + 0x30) + 4);
    uVar10 = FUN_0c60dc14(iVar6,0x4f,0,*(int *)(iVar6 + 0x20) + -1);
    *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_2 + 8) = uVar10;
    *param_2 = 0x11;
    FUN_0c60e6d4(iVar6,param_2);
    FUN_0c61a420(param_1);
    return;
  }
  if (iVar6 != param_4) {
    uVar8 = *(undefined4 *)(param_1 + 0x34);
    uVar10 = FUN_0c616d18();
    uVar2 = FUN_0c616d18(param_1,0x109);
    uVar10 = FUN_0c619a44(uVar8,0x2cc05278,uVar10,uVar2,param_4);
    FUN_0c61865c(param_1,uVar10);
    goto LAB_0c61b96e;
  }
  iVar3 = FUN_0c619dec(param_1,0x106);
LAB_0c61ba86:
  FUN_0c61865c(iVar3,0x2cc05334);
LAB_0c61ba8c:
  FUN_0c619dec(param_1,0x28);
LAB_0c61ba94:
  uVar11 = FUN_0c619dec(param_1,0x29);
  *(undefined2 *)((int)uVar11 + (int)((ulonglong)uVar11 >> 0x20)) = 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


