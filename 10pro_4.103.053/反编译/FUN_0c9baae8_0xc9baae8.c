// FUN_0c9baae8 @ 0xc9baae8  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c9baae8(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5
                  )

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  code *pcVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  bool bVar12;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined1 auStack_63 [3];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  char acStack_50 [16];
  undefined1 auStack_40 [28];
  
  uVar7 = *(uint *)(param_3 + 4);
  uStack_60 = 0;
  uStack_64 = 0x25;
  uVar3 = uVar7 & 0x4a;
  if ((int)(uVar7 << 0x14) < 0) {
    if (uVar3 == 0x40) {
      if ((int)(uVar7 << 0x16) < 0) {
        uVar6 = 0x6f;
        puVar4 = (undefined1 *)((int)auStack_63 + 1);
        uStack_64 = 0x2325;
      }
      else {
        uVar6 = 0x6f;
        puVar4 = auStack_63;
      }
      goto LAB_0c9bab2c;
    }
    if (uVar3 != 8) {
      uStack_64 = 0x2b25;
      if (-1 < (int)(uVar7 << 0x16)) {
        uVar6 = 100;
        puVar4 = (undefined1 *)((int)auStack_63 + 1);
        goto LAB_0c9bab2c;
      }
      uStack_64 = 0x232b25;
      puVar4 = (undefined1 *)((int)auStack_63 + 2);
      goto LAB_0c9bab26;
    }
    if ((int)(uVar7 << 0x16) < 0) {
      uStack_64 = 0x2325;
      puVar4 = (undefined1 *)((int)auStack_63 + 1);
    }
    else {
      puVar4 = auStack_63;
    }
  }
  else {
    if ((int)(uVar7 << 0x16) < 0) {
      uStack_64 = 0x2325;
      puVar4 = (undefined1 *)((int)auStack_63 + 1);
    }
    else {
      puVar4 = auStack_63;
    }
    if (uVar3 == 0x40) {
      uVar6 = 0x6f;
      goto LAB_0c9bab2c;
    }
LAB_0c9bab26:
    if (uVar3 != 8) {
      uVar6 = 100;
      goto LAB_0c9bab2c;
    }
  }
  bVar12 = (uVar7 & 0x4000) != 0;
  if (bVar12) {
    uVar7 = 0x58;
  }
  uVar6 = (undefined1)uVar7;
  if (!bVar12) {
    uVar6 = 0x78;
  }
LAB_0c9bab2c:
  puVar4[1] = uVar6;
  *puVar4 = 0x6c;
  if (((uRam201200a8 & 1) == 0) && (iVar1 = FUN_0c9ca63c(0x201200a8), iVar1 != 0)) {
    uRam201200ac = FUN_0ca41058(0x3f,0x2cd296dc,0);
    FUN_0c9ca6a0(0x201200a8);
  }
  iVar1 = FUN_0c9b5be8(acStack_50,0xd,uRam201200ac,&stack0xffffff9c,param_5);
  pcVar10 = acStack_50 + iVar1;
  uVar3 = *(uint *)(param_3 + 4) & 0xb0;
  pcVar9 = acStack_50;
  if (uVar3 == 0x10) {
    if ((acStack_50[0] == '-') || (acStack_50[0] == '+')) {
      pcVar9 = acStack_50 + 1;
    }
    else if (((1 < iVar1) && (acStack_50[0] == '0')) && ((acStack_50[1] & 0xdfU) == 0x58)) {
      pcVar9 = acStack_50 + 2;
    }
  }
  else if (uVar3 == 0x20) {
    pcVar9 = pcVar10;
  }
  FUN_0c9b212c(&uStack_5c,param_3);
  FUN_0c9ba6f8(acStack_50,pcVar9,pcVar10,auStack_40,&iStack_6c,&iStack_68,&uStack_5c);
  iVar1 = uStack_5c[1];
  uStack_5c[1] = iVar1 + -1;
  if (iVar1 == 0) {
    pcVar5 = *(code **)(*uStack_5c + 8);
    if (pcVar5 == (code *)0xc9b37f9) {
      (**(code **)(*uStack_5c + 4))();
    }
    else {
      (*pcVar5)();
    }
  }
  if (param_2 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar8 = *(int *)(param_3 + 0xc);
  iVar11 = iStack_68 - (int)auStack_40;
  iVar1 = iStack_6c - (int)auStack_40;
  if (iVar11 < iVar8) {
    if ((0 < iVar1) && (iVar2 = (**(code **)(*param_2 + 0x30))(param_2,auStack_40), iVar1 != iVar2))
    {
      return (int *)0x0;
    }
    iVar8 = iVar8 - iVar11;
    if (iVar8 < 0xb) {
      uStack_5c = (int *)CONCAT31(uStack_5c._1_3_,(char)iVar8 * '\x02');
      iVar1 = (int)&uStack_5c + 1;
    }
    else {
      uVar3 = iVar8 + 0x10U & 0xfffffff0;
      iVar1 = FUN_0c9c1e5c(uVar3);
      uStack_5c = (int *)(uVar3 | 1);
      iStack_58 = iVar8;
      iStack_54 = iVar1;
    }
    iVar1 = func_0x0cbbb510(iVar1,param_4,iVar8);
    *(undefined1 *)(iVar1 + iVar8) = 0;
    iVar11 = (int)uStack_5c << 0x1f;
    iVar1 = iVar11;
    if (iVar11 < 0) {
      iVar1 = iStack_54;
    }
    if (iVar11 >= 0) {
      iVar1 = (int)&uStack_5c + 1;
    }
    iVar1 = (**(code **)(*param_2 + 0x30))(param_2,iVar1,iVar8);
    if (iVar1 != iVar8) {
      if (-1 < (int)(((uint)uStack_5c & 0xff) << 0x1f)) {
        return (int *)0x0;
      }
      FUN_0c9c1eac(iStack_54,(uint)uStack_5c & 0xfffffffe);
      return (int *)0x0;
    }
    if ((int)(((uint)uStack_5c & 0xff) << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_54,(uint)uStack_5c & 0xfffffffe);
    }
  }
  else if ((0 < iVar1) &&
          (iVar8 = (**(code **)(*param_2 + 0x30))(param_2,auStack_40), iVar8 != iVar1)) {
    return (int *)0x0;
  }
  iVar1 = iStack_68 - iStack_6c;
  if ((0 < iVar1) &&
     (iVar8 = (**(code **)(*param_2 + 0x30))(param_2,iStack_6c,iVar1), iVar1 != iVar8)) {
    return (int *)0x0;
  }
  *(undefined4 *)(param_3 + 0xc) = 0;
  return param_2;
}


