// setUTCMonth @ 0xc079844  (thumb)

int setUTCMonth(int *param_1,int param_2,int param_3,int param_4,uint *param_5,undefined4 param_6,
               undefined4 *param_7,undefined4 *param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 auStack_2c [2];
  
  auStack_2c[0] = *(undefined4 *)(param_4 + 0x1c);
  FUN_0c076d6a(auStack_2c[0],0x200b7930);
  piVar1 = (int *)FUN_0c0735ec(auStack_2c);
  FUN_0c06f082(auStack_2c);
  uVar5 = 0;
  do {
    *param_5 = uVar5;
LAB_0c0798f2:
    if ((param_7 == param_8) || (*param_5 != 0)) goto LAB_0c079932;
    if ((param_2 == 0) || (iVar3 = FUN_unresolved(param_2), iVar3 == -1)) {
      param_2 = 0;
    }
    if ((param_3 == 0) || (iVar3 = FUN_unresolved(param_3), iVar3 == -1)) {
      param_3 = 0;
    }
    if ((param_3 == 0) == (param_2 == 0)) {
LAB_0c07992c:
      *param_5 = 4;
LAB_0c079932:
      if ((param_2 == 0) || (iVar3 = FUN_unresolved(param_2), iVar3 == -1)) {
        param_2 = 0;
      }
      if ((param_3 == 0) || (iVar3 = FUN_unresolved(param_3), iVar3 == -1)) {
        param_3 = 0;
      }
      if ((param_3 == 0) == (param_2 == 0)) {
        *param_5 = *param_5 | 2;
      }
      return param_2;
    }
    iVar3 = (**(code **)(*piVar1 + 0x34))(piVar1,*param_7,0);
    if (iVar3 == 0x25) {
      puVar7 = param_7 + 1;
      if (param_8 == puVar7) goto LAB_0c07992c;
      iVar3 = (**(code **)(*piVar1 + 0x34))(piVar1,param_7[1],0);
      if ((iVar3 == 0x45) || (iVar3 == 0x30)) {
        puVar7 = param_7 + 2;
        if (param_8 == puVar7) goto LAB_0c07992c;
        iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,param_7[2],0);
        iVar6 = iVar3;
        iVar3 = iVar2;
      }
      else {
        iVar6 = 0;
      }
      param_2 = (**(code **)(*param_1 + 0x24))
                          (param_1,param_2,param_3,param_4,param_5,param_6,iVar3,iVar6);
      param_7 = puVar7 + 1;
      goto LAB_0c0798f2;
    }
    iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,1,*param_7);
    if (iVar3 != 0) {
      do {
        param_7 = param_7 + 1;
        if (param_7 == param_8) break;
        iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,1,*param_7);
      } while (iVar3 != 0);
      do {
        if ((param_2 == 0) || (iVar3 = FUN_unresolved(param_2), iVar3 == -1)) {
          param_2 = 0;
        }
        if ((param_3 == 0) || (iVar3 = FUN_unresolved(param_3), iVar3 == -1)) {
          param_3 = 0;
        }
        if ((param_3 == 0) == (param_2 == 0)) goto LAB_0c0798f2;
        uVar4 = FUN_unresolved(param_2);
        iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,1,uVar4);
        if (iVar3 == 0) goto LAB_0c0798f2;
        FUN_0c076be0(param_2);
      } while( true );
    }
    uVar4 = FUN_unresolved(param_2);
    iVar3 = (**(code **)(*piVar1 + 0x1c))(piVar1,uVar4);
    iVar6 = (**(code **)(*piVar1 + 0x1c))(piVar1,*param_7);
    if (iVar6 == iVar3) {
      FUN_0c076be0(param_2);
      param_7 = param_7 + 1;
      goto LAB_0c0798f2;
    }
    uVar5 = 4;
  } while( true );
}


