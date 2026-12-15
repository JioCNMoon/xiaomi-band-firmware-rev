// FUN_0c60fdd4 @ 0xc60fdd4  (thumb)

undefined4 FUN_0c60fdd4(uint *param_1,undefined4 *param_2,uint *param_3)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uStack_58;
  undefined1 auStack_4c [4];
  int iStack_48;
  int iStack_44;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  uVar7 = *param_1;
  if (uVar7 == 0) {
    return 0;
  }
  uStack_58 = FUN_0ca4fa14(0);
  FUN_0ca52f8c(&uStack_58,auStack_4c);
  if ((int)uVar7 < 1) {
    *param_2 = param_1 + 2;
    *param_3 = 0;
    return 1;
  }
  uVar3 = 0xffffffff;
  uVar5 = 0;
  puVar2 = param_1;
  do {
    if ((char)puVar2[4] != '\0') {
      bVar1 = (int)uVar3 < 0;
      uVar3 = uVar3 & ~((int)uVar3 >> 0x20);
      if (bVar1) {
        uVar3 = uVar5;
      }
      if (iStack_48 + iStack_44 * 0x3c < (int)(puVar2[2] + puVar2[3] * 0x3c)) goto LAB_0c60fe4e;
    }
    uVar5 = uVar5 + 1;
    puVar2 = puVar2 + 10;
  } while (uVar7 != uVar5);
  uVar5 = uVar3 & ~((int)uVar3 >> 0x1f);
LAB_0c60fe4e:
  *param_2 = param_1 + uVar5 * 10 + 2;
  *param_3 = uVar5;
  if (uVar7 == 1) {
    return 1;
  }
  if ((char)param_1[uVar5 * 10 + 4] == '\0') {
    uVar3 = 1;
LAB_0c60fec0:
    if (uVar5 == uVar3) {
      return 1;
    }
  }
  else {
    uVar4 = 0;
    puVar2 = param_1;
    uVar8 = 0xffffffff;
    do {
      uVar3 = uVar8;
      if ((uVar5 != uVar4) && ((char)puVar2[4] != '\0')) {
        uVar3 = uVar4;
        if ((int)(param_1[uVar5 * 10 + 2] + param_1[uVar5 * 10 + 3] * 0x3c) <=
            (int)(puVar2[2] + puVar2[3] * 0x3c)) goto LAB_0c60feb6;
        uVar3 = uVar8 & ~((int)uVar8 >> 0x20);
        if ((int)uVar8 < 0) {
          uVar3 = uVar4;
        }
      }
      uVar4 = uVar4 + 1;
      puVar2 = puVar2 + 10;
      uVar8 = uVar3;
    } while (uVar7 != uVar4);
    if (-1 < (int)uVar3) {
LAB_0c60feb6:
      if ((int)uVar7 <= (int)uVar3) {
        return 1;
      }
      goto LAB_0c60fec0;
    }
    uVar3 = uVar5 + 1;
    if ((int)uVar7 <= (int)uVar3) {
      iVar6 = 8;
      uVar3 = 0;
      goto LAB_0c60fecc;
    }
  }
  iVar6 = uVar3 * 0x28 + 8;
LAB_0c60fecc:
  param_2[1] = iVar6 + (int)param_1;
  param_3[1] = uVar3;
  return 2;
}


