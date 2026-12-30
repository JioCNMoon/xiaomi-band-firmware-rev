// FUN_0c4310a0 @ 0xc4310a0  (thumb)

void FUN_0c4310a0(ushort *param_1)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [68];
  
  FUN_0c130d20(6,0x2cb94298,0x2cb93db8,0x2cd1e0fc);
  if (iRam2010f070 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e0fc,0x2cb936dc);
    return;
  }
  func_0x0c4c8a30();
  iVar5 = iRam2010f070;
  puVar4 = puRam2010f06c;
  iVar6 = iRam2010f068;
  if (iRam2010f070 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e0f0,0x2cbcd084);
    return;
  }
  if (param_1 == (ushort *)0x0) {
    cVar2 = *(char *)(iRam2010f068 + 0xc);
    *(char *)((int)puRam2010f06c + 3) = cVar2;
    cVar3 = (char)*(undefined4 *)(iVar6 + 0x10) + '\x01';
    *(char *)(puVar4 + 1) = cVar3;
    uVar11 = *(int *)(iVar6 + 0x14) + 0x76c;
    uVar10 = uVar11 & 0xffff;
    *puVar4 = (ushort)uVar11;
  }
  else {
    cVar2 = *(char *)((int)param_1 + 3);
    cVar3 = (char)param_1[1];
    uVar10 = (uint)*param_1;
    puRam2010f06c = param_1;
  }
  FUN_0c130d20(6,0x2cb942b4,0x2cb93db8,0x2cd1e0f0,(int)cVar2,(int)cVar3,uVar10);
  FUN_0c131664(auStack_70);
  iRam2010f068 = FUN_0c134990(auStack_70);
  uRam2010f064 = codePointAt();
  iVar6 = FUN_0c42fd5c(*puRam2010f06c,(int)(char)puRam2010f06c[1],
                       (int)*(char *)((int)puRam2010f06c + 3));
  iVar7 = FUN_0c42fd5c(*(int *)(iRam2010f068 + 0x14) + 0x76c,*(int *)(iRam2010f068 + 0x10) + 1,
                       *(undefined4 *)(iRam2010f068 + 0xc));
  uVar1 = *puRam2010f06c;
  if ((uint)uVar1 == *(int *)(iRam2010f068 + 0x14) + 0x76cU) {
    iVar13 = (int)(char)puRam2010f06c[1];
    if (iVar13 != *(int *)(iRam2010f068 + 0x10) + 1) goto LAB_0c43114c;
    iVar12 = (int)*(char *)((int)puRam2010f06c + 3);
    iVar7 = *(int *)(iRam2010f068 + 0xc) - iVar7;
    if ((iVar7 <= iVar12) && (iVar12 <= iVar7 + 6)) {
      cVar3 = (char)*(int *)(iRam2010f068 + 0xc);
      iVar12 = (int)cVar3;
      *(char *)((int)puRam2010f06c + 3) = cVar3;
      goto LAB_0c43115c;
    }
    iVar6 = iVar12 - iVar6;
    if (0 < iVar6) {
      if (iVar12 <= iVar6 + 6) {
        iVar12 = (int)(char)iVar6;
        *(char *)((int)puRam2010f06c + 3) = (char)iVar6;
      }
      goto LAB_0c43115c;
    }
  }
  else {
    iVar13 = (int)(char)puRam2010f06c[1];
LAB_0c43114c:
    if (iVar6 < *(char *)((int)puRam2010f06c + 3)) {
      cVar3 = *(char *)((int)puRam2010f06c + 3) - (char)iVar6;
      iVar12 = (int)cVar3;
      *(char *)((int)puRam2010f06c + 3) = cVar3;
      goto LAB_0c43115c;
    }
  }
  iVar12 = 1;
  *(undefined1 *)((int)puRam2010f06c + 3) = 1;
LAB_0c43115c:
  uRam2010f080 = FUN_0c99b504(iVar5);
  FUN_0c99c714(uRam2010f080,1);
  uVar8 = widget_emoji_disable(uRam2010f080,0x2cb31d9c,1,0,0);
  uRam2010f084 = uVar8;
  func_0x0c4c8980(auStack_68,0,0x40);
  uVar9 = FUN_0c125c38(uRam2cd1a5fc);
  FUN_0c12a8bc(auStack_68,0x40,uVar9,*puRam2010f06c,(int)(char)puRam2010f06c[1]);
  FUN_0c40a950(uVar8,auStack_68);
  widget12_emoji_update(uRam2010f080,0x200cf720);
  func_0x0c4c83f0(uRam2010f080,&UNK_0c4f0eed,0xc,0x2010f080);
  FUN_0c99bcc8(uRam2010f080);
  if (param_1 != (ushort *)0x0) {
    uVar8 = FUN_0c430fb4((uint)uVar1,iVar13,iVar12);
    FUN_0c99c430(uRam2010f080,uVar8,0x559b);
    return;
  }
  FUN_0c99c430(uRam2010f080,uRam2010f088,0x559b);
  return;
}


