// FUN_0c155b2c @ 0xc155b2c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c155b2c(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5
                  )

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  code *pcVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  bool bVar13;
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
  
  uVar8 = *(uint *)(param_3 + 4);
  uStack_64 = 0x25;
  uStack_60 = 0;
  uVar4 = uVar8 & 0x4a;
  if ((int)(uVar8 << 0x14) < 0) {
    if (uVar4 == 0x40) {
      if ((int)(uVar8 << 0x16) < 0) {
        uVar7 = 0x6f;
        puVar5 = (undefined1 *)((int)auStack_63 + 1);
        uStack_64 = 0x2325;
      }
      else {
        uVar7 = 0x6f;
        puVar5 = auStack_63;
      }
      goto LAB_0c155b74;
    }
    if (uVar4 != 8) {
      uStack_64 = 0x2b25;
      if (-1 < (int)(uVar8 << 0x16)) {
        uVar7 = 100;
        puVar5 = (undefined1 *)((int)auStack_63 + 1);
        goto LAB_0c155b74;
      }
      uStack_64 = 0x232b25;
      puVar5 = (undefined1 *)((int)auStack_63 + 2);
      goto LAB_0c155b6e;
    }
    if ((int)(uVar8 << 0x16) < 0) {
      uStack_64 = 0x2325;
      puVar5 = (undefined1 *)((int)auStack_63 + 1);
    }
    else {
      puVar5 = auStack_63;
    }
  }
  else {
    if ((int)(uVar8 << 0x16) < 0) {
      uStack_64 = 0x2325;
      puVar5 = (undefined1 *)((int)auStack_63 + 1);
    }
    else {
      puVar5 = auStack_63;
    }
    if (uVar4 == 0x40) {
      uVar7 = 0x6f;
      goto LAB_0c155b74;
    }
LAB_0c155b6e:
    if (uVar4 != 8) {
      uVar7 = 100;
      goto LAB_0c155b74;
    }
  }
  bVar13 = (uVar8 & 0x4000) != 0;
  if (bVar13) {
    uVar8 = 0x58;
  }
  uVar7 = (undefined1)uVar8;
  if (!bVar13) {
    uVar7 = 0x78;
  }
LAB_0c155b74:
  puVar5[1] = uVar7;
  *puVar5 = 0x6c;
  uVar1 = FUN_0c150db8();
  iVar2 = FUN_0c150cf4(acStack_50,0xd,uVar1,&stack0xffffff9c,param_5);
  pcVar11 = acStack_50 + iVar2;
  uVar4 = *(uint *)(param_3 + 4) & 0xb0;
  pcVar10 = acStack_50;
  if (uVar4 == 0x10) {
    if ((acStack_50[0] == '-') || (acStack_50[0] == '+')) {
      pcVar10 = acStack_50 + 1;
    }
    else if (((1 < iVar2) && (acStack_50[0] == '0')) && ((acStack_50[1] & 0xdfU) == 0x58)) {
      pcVar10 = acStack_50 + 2;
    }
  }
  else if (uVar4 == 0x20) {
    pcVar10 = pcVar11;
  }
  FUN_0c14bd84(&uStack_5c,param_3);
  FUN_0c15573c(acStack_50,pcVar10,pcVar11,auStack_40,&iStack_6c,&iStack_68,&uStack_5c);
  iVar2 = uStack_5c[1];
  uStack_5c[1] = iVar2 + -1;
  if (iVar2 == 0) {
    pcVar6 = *(code **)(*uStack_5c + 8);
    if (pcVar6 == (code *)&UNK_0c20e965) {
      (**(code **)(*uStack_5c + 4))();
    }
    else {
      (*pcVar6)();
    }
  }
  if (param_2 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar9 = *(int *)(param_3 + 0xc);
  iVar12 = iStack_68 - (int)auStack_40;
  iVar2 = iStack_6c - (int)auStack_40;
  if (iVar12 < iVar9) {
    if ((0 < iVar2) && (iVar3 = (**(code **)(*param_2 + 0x30))(param_2,auStack_40), iVar2 != iVar3))
    {
      return (int *)0x0;
    }
    iVar9 = iVar9 - iVar12;
    if (iVar9 < 0xb) {
      uStack_5c = (int *)CONCAT31(uStack_5c._1_3_,(char)iVar9 * '\x02');
      iVar2 = (int)&uStack_5c + 1;
    }
    else {
      uVar4 = iVar9 + 0x10U & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar4);
      uStack_5c = (int *)(uVar4 | 1);
      iStack_58 = iVar9;
      iStack_54 = iVar2;
    }
    iVar2 = func_0x0c4c8980(iVar2,param_4,iVar9);
    *(undefined1 *)(iVar2 + iVar9) = 0;
    iVar12 = (int)uStack_5c << 0x1f;
    iVar2 = iVar12;
    if (iVar12 < 0) {
      iVar2 = iStack_54;
    }
    if (iVar12 >= 0) {
      iVar2 = (int)&uStack_5c + 1;
    }
    iVar2 = (**(code **)(*param_2 + 0x30))(param_2,iVar2,iVar9);
    if (iVar2 != iVar9) {
      if (-1 < (int)(((uint)uStack_5c & 0xff) << 0x1f)) {
        return (int *)0x0;
      }
      FUN_0c688864(iStack_54,(uint)uStack_5c & 0xfffffffe);
      return (int *)0x0;
    }
    if ((int)(((uint)uStack_5c & 0xff) << 0x1f) < 0) {
      FUN_0c688864(iStack_54,(uint)uStack_5c & 0xfffffffe);
    }
  }
  else if ((0 < iVar2) &&
          (iVar9 = (**(code **)(*param_2 + 0x30))(param_2,auStack_40), iVar9 != iVar2)) {
    return (int *)0x0;
  }
  iVar2 = iStack_68 - iStack_6c;
  if ((0 < iVar2) &&
     (iVar9 = (**(code **)(*param_2 + 0x30))(param_2,iStack_6c,iVar2), iVar2 != iVar9)) {
    return (int *)0x0;
  }
  *(undefined4 *)(param_3 + 0xc) = 0;
  return param_2;
}


