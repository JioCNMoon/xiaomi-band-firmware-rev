// FUN_0c79aaf8 @ 0xc79aaf8  (thumb)

undefined4 FUN_0c79aaf8(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  
  uVar1 = *param_1;
  uVar6 = (param_2 - 8U) / 0x12;
  if ((param_2 - 8U) / 0x12 < uVar1) {
    FUN_0ca4ef40(4,0,0x2cc97578,0x2cca1904,0x2cde26a8,uVar1,uVar6);
    *param_1 = uVar6;
    uVar1 = uVar6;
  }
  uVar7 = 0;
  piVar5 = (int *)0x2cde271c;
  iVar2 = iRam2cde271c;
  if (uVar1 == 0) goto LAB_0c79ab5a;
LAB_0c79ab34:
  uVar3 = 0;
  while (iVar4 = uVar3 * 0x12, uVar3 = uVar3 + 1, iVar2 != *(int *)((int)param_1 + iVar4 + 8)) {
    if (uVar3 == uVar1) goto LAB_0c79ab5a;
  }
  do {
    if (piVar5 == (int *)0x2cde275c) {
      return uVar7;
    }
    while( true ) {
      uVar1 = *param_1;
      piVar5 = piVar5 + 1;
      iVar2 = *piVar5;
      if (uVar1 != 0) goto LAB_0c79ab34;
LAB_0c79ab5a:
      if (uVar6 <= uVar1) break;
      iVar4 = uVar1 * 0x12;
      *(undefined4 *)((int)param_1 + iVar4 + 0xc) = 0;
      *(undefined4 *)((int)param_1 + iVar4 + 0x10) = 0;
      *(undefined4 *)((int)param_1 + iVar4 + 0x14) = 0;
      *(undefined2 *)((int)param_1 + iVar4 + 0x18) = 0;
      if (iVar2 == 0x205) {
        *(bool *)((int)param_1 + iVar4 + 0xd) = iVar2 == 0x205;
      }
      *(int *)((int)param_1 + iVar4 + 8) = iVar2;
      FUN_0c79a8ec();
      *param_1 = *param_1 + 1;
      FUN_0ca4ef40(6,0,0x2cc975b4,0x2cca1904,0x2cde26a8,iVar2);
      uVar7 = 1;
      if (piVar5 == (int *)0x2cde275c) {
        return 1;
      }
    }
  } while( true );
}


