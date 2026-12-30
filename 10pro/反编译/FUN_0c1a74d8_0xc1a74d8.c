// FUN_0c1a74d8 @ 0xc1a74d8  (thumb)

undefined4 FUN_0c1a74d8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 uVar7;
  int *piVar8;
  
  iVar3 = param_1[0x10];
  uVar6 = *(byte *)(*(int *)(iVar3 + 0xc) + 10) - 1 & 0xff;
  if ((9 < uVar6) || (-1 < (int)((0x34fU >> uVar6) << 0x1f))) {
LAB_0c1a756c:
    param_1[1] = param_1[1] + 1;
    return 0;
  }
  iVar5 = *param_1;
  if (*(char *)(iVar5 + 4) == '\0') {
    if (*(char *)(iVar3 + 0x278) == '\0') goto LAB_0c1a756c;
LAB_0c1a7508:
    if (*(undefined4 **)(iVar3 + 0x1b8) == (undefined4 *)0x0) {
      piVar8 = *(int **)(iVar5 + 0x6c);
      if (piVar8 != (int *)0x0) {
LAB_0c1a7590:
        piVar8 = (int *)*piVar8;
        goto LAB_0c1a7512;
      }
    }
    else {
      piVar8 = (int *)**(undefined4 **)(iVar3 + 0x1b8);
LAB_0c1a7512:
      if (piVar8 != (int *)0x0) goto LAB_0c1a7516;
    }
    uVar2 = SUB41(piVar8,0);
    iVar3 = 7;
    uVar4 = uVar2;
    uVar7 = uVar2;
  }
  else {
    if (*(char *)(iVar5 + 4) != '\x01') goto LAB_0c1a7508;
    if (*(undefined4 **)(iVar3 + 0x1b8) == (undefined4 *)0x0) {
      piVar8 = *(int **)(iVar5 + 0x6c);
      if (piVar8 == (int *)0x0) {
        return 0xffff9400;
      }
      if (*piVar8 == 0) {
        return 0xffff9400;
      }
      goto LAB_0c1a7590;
    }
    piVar8 = (int *)**(undefined4 **)(iVar3 + 0x1b8);
    if (piVar8 == (int *)0x0) {
      return 0xffff9400;
    }
LAB_0c1a7516:
    iVar3 = 7;
    do {
      uVar6 = piVar8[2];
      if (0x3ffdU - iVar3 < uVar6) {
        return 0xffff9600;
      }
      *(char *)(param_1[0x36] + iVar3) = (char)(uVar6 >> 0x10);
      *(char *)(param_1[0x36] + iVar3 + 1) = (char)(uVar6 >> 8);
      iVar5 = param_1[0x36];
      *(char *)(iVar5 + iVar3 + 2) = (char)uVar6;
      func_0x0c4c8db0(param_1[0x36] + iVar3 + 3,piVar8[3],uVar6,iVar5 + iVar3,param_4);
      piVar8 = (int *)piVar8[0x54];
      iVar3 = uVar6 + iVar3 + 3;
    } while (piVar8 != (int *)0x0);
    iVar5 = iVar3 + -7;
    uVar2 = (undefined1)((uint)iVar5 >> 0x10);
    uVar4 = (char)((uint)iVar5 >> 8);
    uVar7 = (char)iVar5;
  }
  *(undefined1 *)(param_1[0x36] + 4) = uVar2;
  *(undefined1 *)(param_1[0x36] + 5) = uVar4;
  *(undefined1 *)(param_1[0x36] + 6) = uVar7;
  param_1[0x38] = iVar3;
  param_1[0x37] = 0x16;
  *(undefined1 *)param_1[0x36] = 0xb;
  param_1[1] = param_1[1] + 1;
  uVar1 = FUN_0c1a32f8(param_1,1);
  return uVar1;
}


