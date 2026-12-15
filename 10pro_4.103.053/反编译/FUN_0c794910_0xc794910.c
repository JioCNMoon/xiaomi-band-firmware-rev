// FUN_0c794910 @ 0xc794910  (thumb)

void FUN_0c794910(undefined4 param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_30;
  
  if (param_3 < 1) {
    FUN_0ca4ef40(4,0,0x2cc9594c,0x2cca1904,0x2cde15d4);
    return;
  }
  if (param_4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc95964,0x2cca1904,0x2cde15d4);
  }
  else {
    uVar4 = 0;
    do {
      iVar5 = param_4 + uVar4 * 0x38;
      cVar1 = *(char *)(iVar5 + 0x10);
      iVar3 = FUN_0c794748(param_1,*(undefined4 *)(iVar5 + 8));
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc958e4,0x2cca1904,0x2cde15f4);
        *(undefined4 *)(iVar5 + 0x34) = 0;
        FUN_0ca4ef40(3,0,0x2cc958e4,0x2cca1904,0x2cde15d4);
        return;
      }
      if (cVar1 == '\x01') {
        uStack_30 = CONCAT13(uStack_30._3_1_,0x470000);
        uStack_30 = CONCAT22(uStack_30._2_2_,0x88ff);
        func_0x0c5964d0(iVar3,uStack_30,0);
      }
      else if (cVar1 == '\x02') {
        func_0x0c5964d0(iVar3,0xd7ff0f,0);
      }
      else if (cVar1 == '\0') {
        func_0x0c5964d0(iVar3,0x222222,0);
      }
      *(int *)(iVar5 + 0x34) = iVar3;
      func_0x0c597290(iVar3,2,0,param_2);
      piVar2 = (int *)func_0x0c596660(0xc);
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar3;
        piVar2[1] = *(int *)(param_4 + uVar4 * 0x38);
        piVar2[2] = *(int *)(iVar5 + 0xc);
        func_0x0c595e50(iVar3,0xc793fdd,4);
        func_0x0c595e50(iVar3,0xc793ff9,0x27,piVar2);
      }
      uVar4 = uVar4 + 1 & 0xff;
      param_2 = param_2 + 0x60;
    } while ((int)uVar4 < param_3);
  }
  return;
}


