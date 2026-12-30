// FUN_0c07904c @ 0xc07904c  (thumb)

int FUN_0c07904c(int *param_1,int param_2,int param_3,int param_4,uint *param_5,undefined4 param_6,
                byte *param_7,byte *param_8)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 auStack_2c [2];
  
  auStack_2c[0] = *(undefined4 *)(param_4 + 0x1c);
  FUN_0c076d6a(auStack_2c[0],0x200b7928);
  piVar2 = (int *)FUN_0c0735ec(auStack_2c);
  FUN_0c06f082(auStack_2c);
  uVar5 = 0;
  do {
    *param_5 = uVar5;
LAB_0c0790fa:
    if ((param_7 == param_8) || (*param_5 != 0)) goto LAB_0c07913a;
    if ((param_2 == 0) || (iVar4 = FUN_0c0769d6(param_2), iVar4 == -1)) {
      param_2 = 0;
    }
    if ((param_3 == 0) || (iVar4 = FUN_0c0769d6(param_3), iVar4 == -1)) {
      param_3 = 0;
    }
    if ((param_3 == 0) == (param_2 == 0)) {
LAB_0c079134:
      *param_5 = 4;
LAB_0c07913a:
      if ((param_2 == 0) || (iVar4 = FUN_0c0769d6(param_2), iVar4 == -1)) {
        param_2 = 0;
      }
      if ((param_3 == 0) || (iVar4 = FUN_0c0769d6(param_3), iVar4 == -1)) {
        param_3 = 0;
      }
      if ((param_3 == 0) == (param_2 == 0)) {
        *param_5 = *param_5 | 2;
      }
      return param_2;
    }
    iVar4 = (**(code **)(*piVar2 + 0x24))(piVar2,*param_7,0);
    if (iVar4 == 0x25) {
      pbVar7 = param_7 + 1;
      if (param_8 == pbVar7) goto LAB_0c079134;
      iVar4 = (**(code **)(*piVar2 + 0x24))(piVar2,param_7[1],0);
      if ((iVar4 == 0x45) || (iVar4 == 0x30)) {
        pbVar7 = param_7 + 2;
        if (param_8 == pbVar7) goto LAB_0c079134;
        iVar3 = (**(code **)(*piVar2 + 0x24))(piVar2,param_7[2],0);
        iVar6 = iVar4;
        iVar4 = iVar3;
      }
      else {
        iVar6 = 0;
      }
      param_2 = (**(code **)(*param_1 + 0x24))
                          (param_1,param_2,param_3,param_4,param_5,param_6,iVar4,iVar6);
      param_7 = pbVar7 + 1;
      goto LAB_0c0790fa;
    }
    if ((-1 < (char)*param_7) && (*(int *)(piVar2[2] + (uint)*param_7 * 4) << 0x1f < 0)) {
      while (param_7 = param_7 + 1, param_7 != param_8) {
        if (((int)((uint)*param_7 << 0x18) < 0) ||
           (-1 < *(int *)(piVar2[2] + (uint)*param_7 * 4) << 0x1f)) break;
      }
      while( true ) {
        if ((param_2 == 0) || (iVar4 = FUN_0c0769d6(param_2), iVar4 == -1)) {
          param_2 = 0;
        }
        if ((param_3 == 0) || (iVar4 = FUN_0c0769d6(param_3), iVar4 == -1)) {
          param_3 = 0;
        }
        if ((((param_3 == 0) == (param_2 == 0)) ||
            (uVar5 = FUN_0c0769d6(param_2), (int)(uVar5 << 0x18) < 0)) ||
           (-1 < *(int *)(piVar2[2] + (uVar5 & 0xff) * 4) << 0x1f)) break;
        FUN_0c0769ba(param_2);
      }
      goto LAB_0c0790fa;
    }
    uVar1 = FUN_0c0769d6(param_2);
    iVar4 = (**(code **)(*piVar2 + 0xc))(piVar2,uVar1);
    iVar6 = (**(code **)(*piVar2 + 0xc))(piVar2,*param_7);
    if (iVar6 == iVar4) {
      FUN_0c0769ba(param_2);
      param_7 = param_7 + 1;
      goto LAB_0c0790fa;
    }
    uVar5 = 4;
  } while( true );
}


