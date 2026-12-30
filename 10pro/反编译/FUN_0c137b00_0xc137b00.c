// FUN_0c137b00 @ 0xc137b00  (thumb)

void FUN_0c137b00(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  if ((param_3 & 7) != 0) {
    uVar8 = FUN_0c124180(0x2cb2a888,0x3c,0,*(uint *)(param_2 + 4),param_4);
    uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
    param_1 = (int)uVar8;
LAB_0c137c36:
    iVar6 = 0x144;
    iVar7 = 0x120;
LAB_0c137b80:
    iVar7 = iVar7 + param_1;
    uVar1 = param_1 + iVar6;
    uVar4 = *(uint *)(iVar7 + 0x2c);
    if (*(uint *)(iVar7 + 0x2c) == 0) goto LAB_0c137c6a;
    do {
      uVar3 = uVar4;
      if ((*(uint *)(uVar3 + 4) == 0) || (uVar2 <= (*(uint *)(uVar3 + 4) & 0xfffffffc)))
      goto LAB_0c137ba2;
      uVar4 = *(uint *)(uVar3 + 8);
      uVar1 = uVar3;
    } while (uVar4 != 0);
    goto LAB_0c137c24;
  }
  uVar4 = *(uint *)(param_2 + 4) & 0xfffffffc;
  iVar7 = param_2 + uVar4;
  if ((int)(*(uint *)(iVar7 + 4) << 0x1f) < 0) {
    if (uVar4 < param_3 + 0x10) {
      return;
    }
    unaff_r5 = param_2 + param_3;
    *(uint *)(unaff_r5 + 4) = uVar4 - param_3;
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 3 | param_3;
    *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) | 2;
    uVar2 = *(uint *)(unaff_r5 + 4);
    uVar5 = uVar2 & 0xfffffffc;
    *(uint *)(param_2 + uVar4) = uVar2;
    if (uVar5 < 0x10) {
LAB_0c137c40:
      unaff_r5 = param_2 + param_3;
      FUN_0c124180(0x2cb2a820,0x14e,0,uVar4,param_4);
      goto LAB_0c137c4c;
    }
    uVar4 = uVar2 << 0x1f;
    if ((int)uVar4 < 0) {
LAB_0c137c18:
      unaff_r5 = param_2 + param_3;
      uVar3 = 0;
      FUN_0c124180(0x2cb2a820,0x14f,0,uVar4,param_4);
      goto LAB_0c137c24;
    }
    if (0x3fffff < uVar5) goto LAB_0c137c60;
    iVar7 = (0x1f - LZCOUNT(uVar2 >> 4)) * 0x10;
    iVar6 = iVar7 + 0x24;
  }
  else {
    uVar5 = *(uint *)(iVar7 + 4) & 0xfffffffc;
    unaff_r5 = *(uint *)(iVar7 + uVar5 + 4) & 2;
    if (unaff_r5 == 0) {
LAB_0c137c4c:
      FUN_0c124180(0x2cb2a888,0x4d,unaff_r5);
    }
    else {
      unaff_r5 = *(uint *)(iVar7 + 0xc);
      if (unaff_r5 != 0) {
        iVar6 = *(int *)(iVar7 + 8);
        *(int *)(unaff_r5 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
        }
        unaff_r5 = param_2 + param_3;
        *(uint *)(unaff_r5 + 4) = (uVar4 - param_3) + uVar5;
        *(uint *)(param_2 + 4) = param_3 | *(uint *)(param_2 + 4) & 3;
        uVar4 = *(uint *)(unaff_r5 + 4);
        uVar2 = uVar4 & 0xfffffffc;
        *(uint *)(iVar7 + uVar5) = uVar4;
        if (uVar2 < 0x10) goto LAB_0c137c40;
        if ((int)(uVar4 << 0x1f) < 0) goto LAB_0c137c18;
        if (0x3fffff < uVar2) goto LAB_0c137c36;
        iVar7 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
        iVar6 = iVar7 + 0x24;
        goto LAB_0c137b80;
      }
    }
    param_1 = FUN_0c124180(0x2cb2a888,0x53,unaff_r5);
LAB_0c137c60:
    iVar6 = 0x144;
    iVar7 = 0x120;
  }
  iVar7 = iVar7 + param_1;
  uVar1 = param_1 + iVar6;
  uVar4 = *(uint *)(iVar7 + 0x2c);
  if (*(uint *)(iVar7 + 0x2c) == 0) {
LAB_0c137c6a:
    *(uint *)(iVar7 + 0x2c) = unaff_r5;
    *(undefined4 *)(unaff_r5 + 8) = 0;
    *(uint *)(unaff_r5 + 0xc) = uVar1;
    return;
  }
  do {
    uVar3 = uVar4;
    if ((*(uint *)(uVar3 + 4) == 0) || (uVar5 <= (*(uint *)(uVar3 + 4) & 0xfffffffc))) {
LAB_0c137ba2:
      *(uint *)(uVar1 + 8) = unaff_r5;
      *(uint *)(unaff_r5 + 8) = uVar3;
      *(uint *)(unaff_r5 + 0xc) = uVar1;
      *(uint *)(uVar3 + 0xc) = unaff_r5;
      return;
    }
    uVar4 = *(uint *)(uVar3 + 8);
    uVar1 = uVar3;
  } while (uVar4 != 0);
LAB_0c137c24:
  *(uint *)(uVar3 + 8) = unaff_r5;
  *(uint *)(unaff_r5 + 8) = uVar4;
  *(uint *)(unaff_r5 + 0xc) = uVar3;
  return;
}


