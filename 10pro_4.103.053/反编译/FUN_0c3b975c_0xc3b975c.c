// FUN_0c3b975c @ 0xc3b975c  (thumb)

bool FUN_0c3b975c(int param_1,undefined4 *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_0c3a0100(param_1,param_2,*param_2,param_2[1]);
  uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 == 3) {
    pcVar1 = (char *)FUN_0c3a01d0(param_1,uVar2,*param_2,param_2[1]);
    return *pcVar1 == '\0';
  }
  if ((param_1 == 0) || (uVar8 = FUN_0c3a0100(param_1,uVar2,*param_2,param_2[1]), (int)uVar8 != 7))
  {
    return false;
  }
  uVar2 = FUN_0c3a01d0(param_1,(int)((ulonglong)uVar8 >> 0x20),*param_2,param_2[1]);
  uVar3 = FUN_0c1ff578();
  iVar6 = 0;
  do {
    iVar5 = FUN_0c1ff7bc(uVar3);
    if (iVar5 <= iVar6) {
      bVar7 = true;
LAB_0c3b97ea:
      FUN_0c1feff0(uVar3);
      FUN_0c3a0260(param_1,uVar2);
      return bVar7;
    }
    uVar4 = FUN_0c1ff7dc(uVar3,iVar6);
    iVar5 = FUN_0c20027c();
    if ((iVar5 == 0) && (iVar5 = FUN_0c3b8d80(uVar4,param_3), iVar5 == 0)) {
      FUN_0c3b86c4(3,0x2cc10300,0x2cc1033c,0x4d,0x2cc10354);
      bVar7 = false;
      goto LAB_0c3b97ea;
    }
    iVar6 = iVar6 + 1;
  } while( true );
}


