// FUN_0c17e2d4 @ 0xc17e2d4  (thumb)

int FUN_0c17e2d4(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  char acStack_128 [260];
  
  if (param_2 == 0) {
    return -0x16;
  }
  if (param_3 == 0) {
    iVar8 = -0x16;
  }
  else {
    iVar2 = FUN_0c124528(0x2cb2df44);
    iVar8 = 0;
    if (iVar2 != 0) {
LAB_0c17e2fa:
      iVar3 = FUN_0c124590(iVar2);
      do {
        if ((iVar3 == 0) || (iVar8 == param_4)) {
LAB_0c17e38c:
          FUN_0c124564(iVar2);
          return iVar8;
        }
        FUN_0c12a8bc(acStack_128,0x100,0x2cb2e694,0x2cb2df44,iVar3 + 1);
        iVar4 = FUN_0c110a98(acStack_128,0x401);
        if (iVar4 < 0) goto LAB_0c17e2fa;
        iVar5 = FUN_0c11129c(iVar4,acStack_128,0xff);
        FUN_0c0f9e48(iVar4);
        if (iVar5 < 0) {
          piVar7 = (int *)FUN_0c1245bc();
          if (0 < *piVar7) goto LAB_0c17e38c;
          goto LAB_0c17e2fa;
        }
        acStack_128[iVar5] = '\0';
        iVar4 = func_0x0c4c85b0(param_2);
        iVar5 = FUN_0c130c48(acStack_128,param_2,iVar4);
        if (iVar5 != 0) goto LAB_0c17e2fa;
        cVar1 = acStack_128[iVar4];
        iVar4 = FUN_0c1242c4(cVar1);
        if ((iVar4 == 0) && (cVar1 != '\0')) goto LAB_0c17e2fa;
        uVar6 = FUN_0c12bcd8(iVar3 + 1);
        *(undefined4 *)(param_3 + iVar8 * 4) = uVar6;
        iVar3 = FUN_0c124590(iVar2);
        iVar8 = iVar8 + 1;
      } while( true );
    }
    (**(code **)(param_1 + 0x18))(param_1,0x2cb2e640,0x2cb2db90,0x2cb2df44);
    iVar8 = 0;
  }
  return iVar8;
}


