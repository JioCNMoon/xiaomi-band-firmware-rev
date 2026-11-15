//  @ 0xc356fe4  (thumb)

undefined8 FUN_0c356fe4(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  iVar1 = func_0x0c03a9c0();
  for (iVar6 = 0; *(int *)(iVar1 + iVar6 * 4) != 0; iVar6 = iVar6 + 1) {
  }
  uVar9 = (*pcRam2009ff3c)(iVar6,8);
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  puVar2 = (undefined4 *)uVar9;
  if (puVar2 == (undefined4 *)0x0) {
LAB_0c357050:
    uVar9 = FUN_0c354ae4(param_1,0xfffffff4);
  }
  else {
    iVar1 = 0;
    iVar7 = 0;
LAB_0c35700e:
    if (iVar6 != iVar7) {
      uVar9 = func_0x0c03a9c0();
      uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
      if (*(int *)((int)uVar9 + iVar7 * 4) != 0) {
        iVar3 = func_0x0c090b60();
        if (iVar3 != 0) goto LAB_0c357060;
        for (iVar6 = 0; iVar1 != iVar6; iVar6 = iVar6 + 1) {
          func_0x0c091e2c(puVar2[iVar1 * 2]);
        }
        func_0x0c091e2c(puVar2);
        goto LAB_0c357050;
      }
    }
    uVar9 = func_0x0c14dd6e(param_1,uVar5,0,2);
    puVar8 = puVar2;
    for (iVar6 = 0; iVar6 != iVar1; iVar6 = iVar6 + 1) {
      uVar5 = *puVar8;
      func_0x0c14ea7a(param_1,puVar8[1]);
      func_0x0c35c634(param_1,extraout_r1_00,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar5);
      puVar8 = puVar8 + 2;
    }
    for (iVar6 = 0; iVar1 != iVar6; iVar6 = iVar6 + 1) {
      func_0x0c091e2c(puVar2[iVar6 * 2]);
    }
    func_0x0c091e2c(puVar2);
  }
  return uVar9;
LAB_0c357060:
  uVar9 = func_0x0c0667a4(iVar3,0x3d);
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  puVar4 = (undefined1 *)uVar9;
  if (puVar4 == (undefined1 *)0x0) {
    func_0x0c091e2c(iVar3);
    uVar5 = extraout_r1;
  }
  else {
    *puVar4 = 0;
    puVar2[iVar1 * 2] = iVar3;
    puVar2[iVar1 * 2 + 1] = puVar4 + 1;
    iVar1 = iVar1 + 1;
  }
  iVar7 = iVar7 + 1;
  goto LAB_0c35700e;
}


