// FUN_0c99d590 @ 0xc99d590  (thumb)

int FUN_0c99d590(undefined4 param_1,short *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  undefined1 uStack_11;
  
  if (param_2 == (short *)0x0) {
    return -1;
  }
  uStack_11 = 1;
  switch(param_1) {
  case 3:
    if (iRam2011def4 == 0) {
      return -1;
    }
    func_0x0cbbb388(param_2,iRam2011def4,0x6c);
    FUN_0c9917bc(iRam2011def4);
    iRam2011def4 = 0;
    return 0;
  case 4:
    uVar1 = FUN_0c9943ec(param_2,(int)param_2 + 1);
    uVar3 = (uint)uVar1;
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    return -uVar3;
  case 5:
    iVar2 = FUN_0c994f84();
    if (iVar2 == 1) {
      iVar2 = FUN_0c991fec(0);
    }
    else {
      iVar2 = FUN_0c992060();
    }
    goto code_r0x0c992a30;
  case 6:
    iVar2 = FUN_0c994f84();
    if ((iVar2 == 1) && ((uRam2011e1ac & 0xf0) == 0xd0)) {
      sVar4 = 0;
    }
    else if (uRam2011e1ac == 1) {
      if (sRam2011e1ae == 0x10) {
        sVar4 = 0;
      }
      else {
        sVar4 = 5;
      }
    }
    else {
      sVar4 = 5;
    }
    *param_2 = sVar4;
    return 0;
  case 7:
    if ((*param_2 != 0) && (*(int *)(param_2 + 2) != 0)) {
      iVar2 = FUN_0c993e54();
      param_2[4] = sRam2011df20;
      *(undefined4 *)(param_2 + 6) = uRam2011df1c;
      return iVar2;
    }
    break;
  case 8:
    FUN_0c9913bc(1);
    iVar2 = FUN_0c994f84();
    if (iVar2 == 1) {
      iVar2 = FUN_0c991fec();
    }
    else {
      iVar2 = FUN_0c992060(1);
    }
    *param_2 = (short)iVar2;
    FUN_0c9913bc(0);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    return -iVar2;
  case 9:
    *(bool *)param_2 = (char)uRam2011e1ac == '\x01';
    return 0;
  case 10:
    FUN_0c991e24();
    iVar2 = FUN_0c994df8(0x8002);
    if (iVar2 == 0) {
      FUN_0c98f994();
      iVar2 = FUN_0c9914ac(uRam2011defd,uRam2011defe,&uStack_11);
      if (iVar2 == 0) {
        param_2[1] = 0;
        *(undefined1 *)param_2 = uStack_11;
        return 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    FUN_0c98f9e0();
    param_2[1] = (short)iVar2;
    *(undefined1 *)param_2 = uStack_11;
    break;
  case 0xb:
    iVar2 = FUN_0c98fb84();
    if (iVar2 != 0) {
      FUN_0c98f9e0();
      *param_2 = (short)iVar2;
      return -1;
    }
    iVar2 = FUN_0c991538(param_2);
code_r0x0c992a30:
    iVar5 = iVar2;
    if (iVar2 != 0) {
      iVar5 = 1;
    }
    *param_2 = (short)iVar2;
    return -iVar5;
  }
  return -1;
}


