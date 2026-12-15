// FUN_0ca5e7fc @ 0xca5e7fc  (thumb)

uint FUN_0ca5e7fc(undefined4 param_1,int *param_2,uint param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  if (uRam20134170 == 0) {
    FUN_0ca499e8(0x20134170,2,param_3,param_4,param_4);
    uRam20134170 = uRam20134170 % 0x6d01 + 0x1000;
  }
  FUN_0ca42594(0x200ee8fc);
  if (param_3 == 0) {
    uVar4 = (uint)uRam20134170;
    uVar3 = uVar4;
    while( true ) {
      piVar2 = piRam20134174;
      if (uVar3 - 0xfff < 0x6d01) {
        uVar3 = uVar3 + 1;
        param_3 = (uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff;
        uRam20134170 = (ushort)uVar3;
        if (uVar4 == (uVar3 & 0xffff)) goto LAB_0ca5e8a0;
      }
      else {
        param_3 = 0x10;
        uRam20134170 = 0x1000;
        if (uVar4 == 0x1000) goto LAB_0ca5e8a0;
      }
      for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        if (((*(char *)((int)piVar2 + 0x4d) != '\0') && (*(ushort *)(piVar2 + 0x1b) == param_3)) &&
           ((*param_2 == 0 || ((*param_2 == piVar2[0xd] || (piVar2[0xd] == 0))))))
        goto LAB_0ca5e880;
      }
      iVar1 = FUN_0ca60494(param_2,param_3);
      if (iVar1 == 0) break;
LAB_0ca5e880:
      uVar3 = (uint)uRam20134170;
    }
  }
  else {
    piVar2 = piRam20134174;
    if (param_4 == 0) {
      for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        if (((*(char *)((int)piVar2 + 0x4d) != '\0') && (*(ushort *)(piVar2 + 0x1b) == param_3)) &&
           ((*param_2 == 0 || ((*param_2 == piVar2[0xd] || (piVar2[0xd] == 0))))))
        goto LAB_0ca5e8a0;
      }
    }
    else {
      for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        if ((((*(char *)((int)piVar2 + 0x4d) != '\0') && (*(char *)((int)piVar2 + 0x4d) != '\t')) &&
            (*(ushort *)(piVar2 + 0x1b) == param_3)) &&
           (((*param_2 == 0 || (*param_2 == piVar2[0xd])) || (piVar2[0xd] == 0))))
        goto LAB_0ca5e8a0;
      }
    }
    iVar1 = FUN_0ca60494(param_2,param_3);
    if (iVar1 != 0) {
LAB_0ca5e8a0:
      FUN_0ca42720(0x200ee8fc);
      return 0xffffff9e;
    }
  }
  FUN_0ca42720(0x200ee8fc);
  return param_3;
}


