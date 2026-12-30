// FUN_0c155fd8 @ 0xc155fd8  (thumb)

int * FUN_0c155fd8(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5
                  )

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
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
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  char acStack_50 [16];
  undefined1 auStack_40 [28];
  
  uVar7 = *(uint *)(param_3 + 4);
  uStack_60 = 0;
  bVar12 = (int)(uVar7 << 0x16) < 0;
  uStack_64 = 0x25;
  iVar3 = param_3;
  if (bVar12) {
    iVar3 = 0x23;
  }
  if (bVar12) {
    uStack_64 = (uint)CONCAT11((char)iVar3,0x25);
    puVar4 = (undefined1 *)((int)&uStack_64 + 2);
  }
  else {
    puVar4 = (undefined1 *)((int)&uStack_64 + 1);
  }
  if ((uVar7 & 0x4a) == 0x40) {
    uVar6 = 0x6f;
  }
  else if ((uVar7 & 0x4a) == 8) {
    bVar12 = (uVar7 & 0x4000) != 0;
    if (bVar12) {
      uVar7 = 0x58;
    }
    uVar6 = (undefined1)uVar7;
    if (!bVar12) {
      uVar6 = 0x78;
    }
  }
  else {
    uVar6 = 0x75;
  }
  puVar4[1] = uVar6;
  *puVar4 = 0x6c;
  uVar1 = FUN_0c150db8();
  iVar3 = FUN_0c150cf4(acStack_50,0xd,uVar1,&uStack_64,param_5);
  pcVar10 = acStack_50 + iVar3;
  uVar7 = *(uint *)(param_3 + 4) & 0xb0;
  pcVar9 = acStack_50;
  if (uVar7 == 0x10) {
    if ((acStack_50[0] == '-') || (acStack_50[0] == '+')) {
      pcVar9 = acStack_50 + 1;
    }
    else if (((1 < iVar3) && (acStack_50[0] == '0')) && ((acStack_50[1] & 0xdfU) == 0x58)) {
      pcVar9 = acStack_50 + 2;
    }
  }
  else if (uVar7 == 0x20) {
    pcVar9 = pcVar10;
  }
  FUN_0c14bd84(&uStack_5c,param_3);
  FUN_0c15573c(acStack_50,pcVar9,pcVar10,auStack_40,&iStack_6c,&iStack_68,&uStack_5c);
  iVar3 = uStack_5c[1];
  uStack_5c[1] = iVar3 + -1;
  if (iVar3 == 0) {
    pcVar5 = *(code **)(*uStack_5c + 8);
    if (pcVar5 == (code *)&UNK_0c20e965) {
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
  iVar3 = iStack_6c - (int)auStack_40;
  if (iVar11 < iVar8) {
    if ((0 < iVar3) && (iVar2 = (**(code **)(*param_2 + 0x30))(param_2,auStack_40), iVar2 != iVar3))
    {
      return (int *)0x0;
    }
    iVar8 = iVar8 - iVar11;
    if (iVar8 < 0xb) {
      uStack_5c = (int *)CONCAT31(uStack_5c._1_3_,(char)iVar8 * '\x02');
      iVar3 = (int)&uStack_5c + 1;
    }
    else {
      uVar7 = iVar8 + 0x10U & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar7);
      uStack_5c = (int *)(uVar7 | 1);
      iStack_58 = iVar8;
      iStack_54 = iVar3;
    }
    iVar3 = func_0x0c4c8980(iVar3,param_4,iVar8);
    *(undefined1 *)(iVar3 + iVar8) = 0;
    iVar11 = (int)uStack_5c << 0x1f;
    iVar3 = iVar11;
    if (iVar11 < 0) {
      iVar3 = iStack_54;
    }
    if (iVar11 >= 0) {
      iVar3 = (int)&uStack_5c + 1;
    }
    iVar3 = (**(code **)(*param_2 + 0x30))(param_2,iVar3,iVar8);
    if (iVar3 != iVar8) {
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
  else if ((0 < iVar3) &&
          (iVar8 = (**(code **)(*param_2 + 0x30))(param_2,auStack_40), iVar8 != iVar3)) {
    return (int *)0x0;
  }
  iVar3 = iStack_68 - iStack_6c;
  if ((0 < iVar3) &&
     (iVar8 = (**(code **)(*param_2 + 0x30))(param_2,iStack_6c,iVar3), iVar3 != iVar8)) {
    return (int *)0x0;
  }
  *(undefined4 *)(param_3 + 0xc) = 0;
  return param_2;
}


