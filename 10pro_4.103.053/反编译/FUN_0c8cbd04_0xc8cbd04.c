// FUN_0c8cbd04 @ 0xc8cbd04  (thumb)

undefined4
FUN_0c8cbd04(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  
  if ((param_1 == (undefined4 *)0x0) || (unaff_r4 = param_3, param_3 == (undefined4 *)0x0)) {
    param_1 = (undefined4 *)FUN_0ca3dfe4(0x2cccaba8,0x3cb,0,param_4,param_4);
  }
  else {
    unaff_r5 = param_2;
    unaff_r6 = param_1;
    if (param_1[2] != -1) goto LAB_0c8cbd18;
  }
  iVar2 = FUN_0c8cb20c(param_1,0);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
LAB_0c8cbd18:
  puVar1 = (undefined4 *)(**(code **)(unaff_r6[1] + 0x54))(*unaff_r6,unaff_r6[3] + 0xc,unaff_r5);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  uVar3 = puVar1[1];
  uVar4 = puVar1[2];
  uVar5 = puVar1[3];
  *unaff_r4 = *puVar1;
  unaff_r4[1] = uVar3;
  unaff_r4[2] = uVar4;
  unaff_r4[3] = uVar5;
  unaff_r4[4] = puVar1[4];
  puVar1[4] = 0;
  FUN_0c8fd1a8(puVar1);
  return 0;
}


