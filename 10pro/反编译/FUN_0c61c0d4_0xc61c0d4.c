// FUN_0c61c0d4 @ 0xc61c0d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c61c0d4(int param_1,undefined1 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined1 *puStack_60;
  int iStack_5c;
  int iStack_58;
  char *pcStack_54;
  int iStack_50;
  char acStack_38 [4];
  undefined1 *puStack_34;
  byte abStack_30 [8];
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar6 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(param_1 + 0x30);
  if (iVar6 == 0x7b) {
    FUN_0c61bf30(param_1,abStack_30);
LAB_0c61c126:
    puVar5 = *(undefined1 **)(param_2 + 8);
    if (1 < abStack_30[0] - 0x12) {
      if (abStack_30[0] != 0) {
        puStack_34 = puVar5;
        FUN_0c60e6d4(iVar7,abStack_30);
        puVar5 = puStack_34;
      }
      cVar4 = (char)puVar5;
      goto LAB_0c61c13e;
    }
  }
  else {
    if (iVar6 == 0x125) {
      uStack_28 = *(undefined4 *)(param_1 + 0x18);
      abStack_30[0] = 7;
      uStack_20 = 0xffffffff;
      uStack_1c = 0xffffffff;
      FUN_0c618728();
      goto LAB_0c61c126;
    }
    iVar2 = param_1;
    if (iVar6 != 0x28) {
LAB_0c61c20e:
      uVar10 = FUN_0c61865c(iVar2,0x2cc0537c);
      pcVar3 = (char *)((ulonglong)uVar10 >> 0x20);
      iVar6 = (int)uVar10;
      *(short *)(acStack_38 + (int)pcVar3) = (short)uVar10;
      *(short *)(acStack_38 + param_1) = (short)param_2;
      uVar1 = *(undefined4 *)(iVar6 + 0x30);
      iVar2 = *(int *)(iVar6 + 4);
      puStack_60 = param_2;
      iStack_5c = param_1;
      iStack_58 = iVar7;
      pcStack_54 = acStack_38;
      iStack_50 = param_3;
      if (*(int *)(iVar6 + 0x10) == 0x28) {
        FUN_0c618728();
        FUN_0c61bab4(iVar6,pcVar3,0);
        if (*(int *)(iVar6 + 0x10) != 0x29) {
          if (iVar2 == *(int *)(iVar6 + 4)) goto LAB_0c61c3c4;
          uVar1 = *(undefined4 *)(iVar6 + 0x34);
          pcVar3 = (char *)FUN_0c616d18(iVar6,0x29);
          uVar8 = FUN_0c616d18(iVar6,0x28);
          uVar8 = FUN_0c619a44(uVar1,0x2cc05278,pcVar3,uVar8,iVar2);
          FUN_0c61865c(iVar6,uVar8);
        }
        FUN_0c618728(iVar6);
        FUN_0c60e4b4(*(undefined4 *)(iVar6 + 0x30),pcVar3);
      }
      else {
        if (*(int *)(iVar6 + 0x10) != 0x124) {
          FUN_0c61865c(iVar6,0x2cc05398);
LAB_0c61c3c4:
          FUN_0c619dec(iVar6,0x29);
LAB_0c61c3cc:
          FUN_0c619dec(iVar6,0x124);
LAB_0c61c3d6:
          FUN_0c619dec(iVar6,0x5d);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar9 = *(undefined4 *)(iVar6 + 0x18);
        FUN_0c618728();
        uVar8 = *(undefined4 *)(iVar6 + 0x30);
        FUN_0c619e88(uVar8,uVar9,pcVar3,1);
        if (*pcVar3 == '\0') {
          FUN_0c619e88(uVar8,*(undefined4 *)(iVar6 + 0x4c),pcVar3,1);
          goto LAB_0c61c2fc;
        }
      }
LAB_0c61c262:
      iVar7 = *(int *)(iVar6 + 0x10);
joined_r0x0c61c266:
      if (iVar7 == 0x3a) goto LAB_0c61c296;
      if (iVar7 < 0x3b) {
        if (iVar7 != 0x28) {
          if (iVar7 != 0x2e) {
            return;
          }
          uVar8 = *(undefined4 *)(iVar6 + 0x30);
          FUN_0c60efd4(uVar8,pcVar3);
          FUN_0c618728(iVar6);
          if (*(int *)(iVar6 + 0x10) != 0x124) goto LAB_0c61c3cc;
          uVar9 = *(undefined4 *)(iVar6 + 0x18);
          FUN_0c618728(iVar6);
LAB_0c61c2fc:
          uStack_68 = 0xffffffffffffffff;
          auStack_78[0] = 7;
          uStack_70 = uVar9;
          FUN_0c60fe8c(uVar8,pcVar3,auStack_78);
          goto LAB_0c61c262;
        }
      }
      else {
        if (iVar7 == 0x5b) {
          FUN_0c60efd4(uVar1,pcVar3);
          FUN_0c618728(iVar6);
          FUN_0c61bab4(iVar6,auStack_78,0);
          FUN_0c60f2a8(*(undefined4 *)(iVar6 + 0x30),auStack_78);
          if (*(int *)(iVar6 + 0x10) != 0x5d) goto LAB_0c61c3d6;
          FUN_0c618728(iVar6);
          FUN_0c60fe8c(uVar1,pcVar3,auStack_78);
          goto LAB_0c61c262;
        }
        if (iVar7 < 0x5b) {
          return;
        }
        if ((iVar7 != 0x7b) && (iVar7 != 0x125)) {
          return;
        }
      }
      FUN_0c60e6d4(uVar1,pcVar3);
      FUN_0c61c0d4(iVar6,pcVar3,iVar2);
      iVar7 = *(int *)(iVar6 + 0x10);
      goto joined_r0x0c61c266;
    }
    FUN_0c618728();
    if (*(int *)(param_1 + 0x10) == 0x29) {
      abStack_30[0] = 0;
LAB_0c61c106:
      FUN_0c618728(param_1);
      goto LAB_0c61c126;
    }
    while( true ) {
      FUN_0c61bab4(param_1,abStack_30,0);
      iVar6 = *(int *)(param_1 + 0x10);
      if (iVar6 != 0x2c) break;
      FUN_0c618728(param_1);
      FUN_0c60e6d4(*(undefined4 *)(param_1 + 0x30),abStack_30);
    }
    if (abStack_30[0] - 0x12 < 2) {
      FUN_0c60e3fc(iVar7,abStack_30,0xffffffff);
      iVar6 = *(int *)(param_1 + 0x10);
    }
    if (iVar6 == 0x29) goto LAB_0c61c106;
    if (param_3 == *(int *)(param_1 + 4)) {
      iVar2 = FUN_0c619dec(param_1,0x29);
      goto LAB_0c61c20e;
    }
    iVar7 = *(int *)(param_1 + 0x34);
    param_2 = (undefined1 *)FUN_0c616d18(param_1,0x29);
    uVar1 = FUN_0c616d18(param_1,0x28);
    puVar5 = param_2;
    uVar1 = FUN_0c619a44(iVar7,0x2cc05278,param_2,uVar1);
    FUN_0c61865c(param_1,uVar1);
  }
  cVar4 = (char)puVar5;
LAB_0c61c13e:
  uVar1 = FUN_0c60db1c(iVar7,0x44);
  *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_2 + 8) = uVar1;
  *param_2 = 0x12;
  FUN_0c611170(iVar7,param_3);
  *(char *)(iVar7 + 0x34) = cVar4 + '\x01';
  return;
LAB_0c61c296:
  FUN_0c618728(iVar6);
  if (*(int *)(iVar6 + 0x10) != 0x124) goto LAB_0c61c3cc;
  uVar8 = *(undefined4 *)(iVar6 + 0x18);
  FUN_0c618728(iVar6);
  uStack_68 = 0xffffffffffffffff;
  auStack_78[0] = 7;
  uStack_70 = uVar8;
  FUN_0c60f7bc(uVar1,pcVar3,auStack_78);
  FUN_0c61c0d4(iVar6,pcVar3,iVar2);
  goto LAB_0c61c262;
}


