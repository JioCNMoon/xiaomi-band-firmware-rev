//  @ 0xc356bd0  (thumb)

uint FUN_0c356bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined8 uVar11;
  
  puVar1 = (undefined4 *)func_0x0c15235c();
  if ((puVar1 == (undefined4 *)0x0) || (puVar1[1] == 3)) {
    return 0xffffffff;
  }
  uVar11 = FUN_0c356b58(param_1);
  iVar2 = (int)uVar11;
  iVar3 = func_0x0c153ca4(param_1,(int)((ulonglong)uVar11 >> 0x20),*puVar1,puVar1[1],param_5,0);
  if (iVar3 == -1) {
    func_0x0c35f0d4(param_1);
  }
  iVar5 = *(int *)(iVar2 + 0x80);
  puVar9 = puVar1 + 2;
  iVar6 = *(int *)(iVar2 + 0x7c);
  uVar11 = FUN_0c352708(puVar9,&param_5);
  if ((int)uVar11 == 0) {
    return (uint)(iVar3 == 1);
  }
  uVar11 = func_0x0c35c486(param_1,(int)((ulonglong)uVar11 >> 0x20),param_3,param_4);
  uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if (((int)uVar11 != 0) && (param_5 == iVar5)) {
    uVar11 = FUN_0c352708(puVar9,&param_5);
    uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 != 0) {
      puVar1 = (undefined4 *)FUN_0c354e2c(puVar9);
      puVar9 = (undefined4 *)puVar1[1];
      for (puVar1 = (undefined4 *)*puVar1; puVar1 != puVar9; puVar1 = puVar1 + 2) {
        func_0x0c3768a8(iVar2,*puVar1,puVar1[1]);
      }
      goto LAB_0c356caa;
    }
  }
  puVar9 = (undefined4 *)puVar1[2];
  while (puVar9 != puVar1 + 3) {
    if (puVar9[4] == param_5) {
LAB_0c356c6a:
      puVar7 = (undefined4 *)puVar9[6];
      for (puVar8 = (undefined4 *)puVar9[5]; puVar8 != puVar7; puVar8 = puVar8 + 2) {
        func_0x0c3768a8(iVar2,*puVar8,puVar8[1]);
        uVar4 = extraout_r1;
      }
    }
    else {
      uVar11 = func_0x0c35c486(param_1,uVar4,param_3,param_4);
      uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if (((int)uVar11 == 0) && (puVar9[4] == iVar6)) goto LAB_0c356c6a;
    }
    puVar7 = (undefined4 *)puVar9[1];
    puVar8 = puVar9;
    if ((undefined4 *)puVar9[1] == (undefined4 *)0x0) {
      do {
        puVar9 = (undefined4 *)puVar8[2];
        bVar10 = puVar8 != (undefined4 *)*puVar9;
        puVar8 = puVar9;
      } while (bVar10);
    }
    else {
      do {
        puVar9 = puVar7;
        puVar7 = (undefined4 *)*puVar9;
      } while ((undefined4 *)*puVar9 != (undefined4 *)0x0);
    }
  }
LAB_0c356caa:
  if (*(char *)(iVar2 + 0x4c) == '\0') {
    iVar5 = func_0x0c14dac4(param_1,&UNK_0c3d9aa1,0);
    if (iVar5 == 0) {
      *(undefined1 *)(iVar2 + 0x4c) = 1;
    }
    else {
      func_0x0c35e5e0(3,0x2c70aab6,0x2c70aa97,0xe5);
    }
  }
  return (uint)(iVar3 == 1);
}


