// FUN_0c144748 @ 0xc144748  (thumb)

int FUN_0c144748(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                undefined4 param_5,int param_6)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar2 = puRam200b24d4;
  if (param_3 == 0) {
    if (-1 < param_6) {
      FUN_0c14a18c(puRam200b24d4 + 0x12,param_2,param_5,param_6,&UNK_0c20471d,puRam200b24d4);
    }
  }
  else {
    FUN_0c1420c4(param_3,&uStack_30);
    FUN_0c14a0d0(puVar2 + 0x12,extraout_r1,uStack_30,uStack_2c,&UNK_0c20471d,puVar2);
  }
  piVar7 = param_1 + 6;
  do {
    piVar8 = (int *)param_1[7];
    if (piVar8 != piVar7) {
      iVar4 = *piVar8;
      *(int *)piVar8[1] = iVar4;
      puVar3 = (undefined4 *)piVar8[1];
      *(undefined4 **)(iVar4 + 4) = puVar3;
      *piVar8 = 0;
      piVar8[1] = 0;
      goto LAB_0c14479a;
    }
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    puVar2[0x1b] = param_1;
    *(undefined2 *)((int)puVar2 + 0x46) = 0;
    FUN_0c145790(puVar2);
    *(undefined1 *)(puVar2 + 0xf) = 7;
    if (*(byte *)(puVar2 + 0xc) == 0) {
      FUN_0c124180(0x2cb2bbc8,0x1ca);
LAB_0c14486e:
      puVar3 = (undefined4 *)0x0;
      *puVar2 = 0;
      puVar2[1] = 0;
      *param_1 = puVar2;
      param_1[1] = puVar2;
    }
    else {
      for (puVar3 = (undefined4 *)*param_1; puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)*puVar3) {
        if (*(byte *)(puVar3 + 0xc) < *(byte *)(puVar2 + 0xc)) {
          puVar6 = (undefined4 *)puVar3[1];
          if (puVar6 == (undefined4 *)0x0) {
            *puVar2 = puVar3;
            puVar2[1] = 0;
            puVar3[1] = puVar2;
            *param_1 = puVar2;
          }
          else {
            *puVar2 = puVar3;
            puVar2[1] = puVar6;
            *puVar6 = puVar2;
            puVar3[1] = puVar2;
          }
          goto LAB_0c144820;
        }
      }
      puVar6 = (undefined4 *)param_1[1];
      if (puVar6 == (undefined4 *)0x0) goto LAB_0c14486e;
      puVar3 = (undefined4 *)0x0;
      puVar2[1] = puVar6;
      *puVar2 = 0;
      *puVar6 = puVar2;
      param_1[1] = puVar2;
    }
LAB_0c144820:
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if ((uVar5 == 0) && (bRam200b2460 < 7)) {
      puVar3 = puVar2 + 0x2f;
      software_interrupt(0);
    }
  } while (*(short *)((int)puVar2 + 0x46) == 0);
  piVar8 = (int *)0x0;
LAB_0c14479a:
  if ((param_3 != 0) || (-1 < param_6)) {
    J03n(puVar2 + 0x12,puVar3);
  }
  *param_2 = piVar8;
  return -(int)*(short *)((int)puVar2 + 0x46);
}


