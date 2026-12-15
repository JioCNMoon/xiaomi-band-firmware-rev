// FUN_0c96d0b4 @ 0xc96d0b4  (thumb)

undefined4 FUN_0c96d0b4(int param_1,uint *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  bool bVar9;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  iVar3 = *(int *)(param_1 + 0x28);
  iVar5 = *(int *)(iVar3 + 0x34);
  if ((iVar5 == 0) || (iVar5 = *(int *)(iVar3 + 0x38), iVar5 == 0)) {
    FUN_0c96b58c(0x2ccede3c,*(undefined1 *)(iVar3 + 10),iVar3,iVar5,param_4);
    return 0xffffff76;
  }
  uVar6 = *param_2;
  if (6 < uVar6) {
    *param_2 = 6;
    uVar6 = 6;
    iVar3 = *(int *)(param_1 + 0x28);
  }
  if (param_3 == 0) {
    FUN_0c96b58c(0x2ccede5c,*(undefined1 *)(iVar3 + 10),0x2cc1796c,uVar6,param_4);
    iVar3 = *(int *)(param_1 + 0x28);
    if ((iVar3 == 0) || (pcVar7 = *(char **)(iVar3 + 0x38), pcVar7 == (char *)0x0)) {
      uVar6 = 0;
    }
    else {
LAB_0c96d0fa:
      cVar1 = *(char *)(iVar3 + 0x33);
      if (*pcVar7 == cVar1) {
LAB_0c96d134:
        uVar6 = 0;
      }
      else if (pcVar7[1] == cVar1) {
        uVar6 = 1;
      }
      else if (pcVar7[2] == cVar1) {
        uVar6 = 2;
      }
      else if (pcVar7[3] == cVar1) {
        uVar6 = 3;
      }
      else if (pcVar7[4] == cVar1) {
        uVar6 = 4;
      }
      else if (pcVar7[5] == cVar1) {
        uVar6 = 5;
      }
      else {
        if (pcVar7[6] != cVar1) {
          FUN_0c96b58c(0x2ccede10,*(undefined1 *)(iVar3 + 10),cVar1,pcVar7[6],param_4);
          goto LAB_0c96d134;
        }
        uVar6 = 6;
      }
      if (param_3 != 0) goto LAB_0c96d138;
    }
    uVar8 = param_1 + *param_2 * 2;
    uVar2 = *(ushort *)(uVar8 + 0x9c);
    bVar9 = (*param_2 == uVar6) < uVar2;
    if (bVar9) {
      uVar2 = uVar2 - 1;
    }
    if (bVar9) {
      *(ushort *)(uVar8 + 0x9c) = uVar2;
    }
  }
  else {
    FUN_0c96b58c(0x2ccede5c,*(undefined1 *)(iVar3 + 10),0x2cd10e28,uVar6,param_4);
    iVar3 = *(int *)(param_1 + 0x28);
    if ((iVar3 != 0) && (pcVar7 = *(char **)(iVar3 + 0x38), pcVar7 != (char *)0x0))
    goto LAB_0c96d0fa;
LAB_0c96d138:
    uVar8 = param_1 + *param_2 * 2;
    if (*(short *)(uVar8 + 0x9c) != -1) {
      *(short *)(uVar8 + 0x9c) = *(short *)(uVar8 + 0x9c) + 1;
    }
  }
  uVar6 = FUN_0c96cfbc(param_1);
  bVar9 = *(byte *)(param_1 + 0xaa) != uVar6;
  if (bVar9) {
    uVar8 = uVar6;
  }
  uVar4 = (undefined1)uVar8;
  if (!bVar9) {
    uVar4 = 0xff;
  }
  *(undefined1 *)(param_1 + 0xab) = uVar4;
  return 0;
}


