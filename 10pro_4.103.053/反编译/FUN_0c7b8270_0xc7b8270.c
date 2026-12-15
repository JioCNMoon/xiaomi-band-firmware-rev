// FUN_0c7b8270 @ 0xc7b8270  (thumb)

undefined4 FUN_0c7b8270(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar2 = FUN_0c7b0cb0();
  if (((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 4), iVar2 != 0)) &&
     (iVar3 = FUN_0c7b0cb0(), iVar3 != 0)) {
    iVar3 = FUN_0c7b0cb0();
    if (iVar3 == 0) {
LAB_0c7b82fc:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b82fe);
      (*pcVar1)();
    }
    if (*(int *)(iVar3 + 0xac) != 0) {
      iVar3 = FUN_0c7b0cb0();
      if (iVar3 == 0) {
LAB_0c7b82f8:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc7b82fa);
        (*pcVar1)();
      }
      if (*(int *)(iVar3 + 0xb0) != 0) {
        (**(code **)(iVar2 + 0xe0))(iVar2,param_2,param_3);
        iVar2 = FUN_0c7b0cb0();
        if (iVar2 == 0) goto LAB_0c7b82f8;
        iVar2 = func_0x0c596428(**(undefined4 **)(iVar2 + 0xb0));
        iVar3 = FUN_0c7b0cb0();
        if (iVar3 == 0) goto LAB_0c7b82fc;
        puVar4 = (undefined4 *)func_0x0c595db0(**(undefined4 **)(iVar3 + 0xac));
        if (iVar2 != 0) {
          if (puVar4 != (undefined4 *)0x0) {
            uVar5 = puVar4[1];
            uVar6 = puVar4[2];
            uVar7 = puVar4[3];
            *param_1 = *puVar4;
            param_1[1] = uVar5;
            param_1[2] = uVar6;
            param_1[3] = uVar7;
            uVar5 = puVar4[5];
            uVar6 = puVar4[6];
            uVar7 = puVar4[7];
            param_1[4] = puVar4[4];
            param_1[5] = uVar5;
            param_1[6] = uVar6;
            param_1[7] = uVar7;
            uVar5 = puVar4[9];
            param_1[8] = puVar4[8];
            param_1[9] = uVar5;
          }
          return 1;
        }
      }
    }
  }
  return 0;
}


