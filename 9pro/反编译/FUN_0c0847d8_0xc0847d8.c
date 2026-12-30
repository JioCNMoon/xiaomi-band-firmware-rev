// FUN_0c0847d8 @ 0xc0847d8  (thumb)

int FUN_0c0847d8(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  int iVar10;
  code *pcVar11;
  bool bVar12;
  byte abStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  
  bVar12 = false;
  iVar10 = 0;
  while (iVar1 = FUN_0c06e7d6(param_2,param_3,0x2c5ea669), iVar1 != -1) {
    if (iVar1 == 0x3a) {
      uVar3 = 0x2c5ea29e;
      pcVar11 = *(code **)(param_1 + 0x14);
      uVar8 = *param_3;
LAB_0c0848e0:
      (*pcVar11)(param_1,uVar3,uVar8);
      iVar10 = 1;
    }
    else {
      if (iVar1 != 0x66) {
        pcVar11 = *(code **)(param_1 + 0x14);
        uVar8 = *param_3;
        uVar3 = 0x2c5ea266;
        goto LAB_0c0848e0;
      }
      bVar12 = true;
    }
  }
  iVar1 = -1;
  if (iVar10 != 0) {
    return -1;
  }
  iVar2 = FUN_0c06f508();
  iVar7 = 0;
  iVar5 = iVar1;
  if (*(int *)(iVar2 + 8) == param_2 + -1) {
    iVar2 = FUN_0c06f508();
    iVar2 = param_3[*(int *)(iVar2 + 8)];
    uStack_80 = 0x67452301;
    uStack_7c = 0xefcdab89;
    uStack_78 = 0x98badcfe;
    uStack_74 = 0x10325476;
    iStack_70 = iVar10;
    iStack_6c = iVar10;
    if (!bVar12) {
      uVar3 = func_0x0c434888(iVar2);
      iVar4 = FUN_0c071170(0x21);
      if (iVar4 != 0) {
        func_0x0c4349c0(iVar4,0,0x21);
        FUN_0c08373c(&uStack_80,iVar2,uVar3);
        FUN_0c0837ce(abStack_90,&uStack_80);
        iVar10 = iVar4 + 2;
        pbVar9 = abStack_90;
        do {
          iVar1 = iVar10 + 2;
          *(undefined1 *)(iVar10 + -2) = *(undefined1 *)((*pbVar9 >> 4) + 0x2c5ebc68);
          *(undefined1 *)(iVar10 + -1) = *(undefined1 *)((*pbVar9 & 0xf) + 0x2c5ebc68);
          iVar10 = iVar1;
          pbVar9 = pbVar9 + 1;
        } while (iVar1 != iVar4 + 0x22);
        iVar1 = 0;
        *(undefined1 *)(iVar4 + 0x20) = 0;
        (**(code **)(param_1 + 0x18))(param_1,0x2c706304,iVar4);
        goto LAB_0c0848ba;
      }
      iVar10 = 0;
LAB_0c084a40:
      uVar3 = 0x2c5ea2f9;
      goto LAB_0c084902;
    }
    iVar10 = FUN_0c07c894(param_1,iVar2);
    iVar5 = clearExcept(iVar10,1);
    if (-1 < iVar5) {
      iVar2 = FUN_0c071170(0x82);
      if ((iVar2 != 0) && (iVar4 = FUN_0c071170(0x21), iVar4 != 0)) {
LAB_0c084972:
        func_0x0c4349c0(iVar2,0,0x82);
        iVar7 = FUN_0c2ff458(iVar5,iVar2,0x80);
        if (iVar7 < 0) {
          pcVar11 = *(code **)(param_1 + 0x14);
          uVar3 = *param_3;
          puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          (*pcVar11)(param_1,0x2c5ea2c5,uVar3,0x2c654db4,*puVar6);
        }
        else {
          if (iVar7 != 0) goto code_r0x0c0849c8;
          FUN_0c0837ce(abStack_90,&uStack_80);
          iVar1 = iVar4 + 2;
          pbVar9 = abStack_90;
          do {
            iVar7 = iVar1 + 2;
            *(undefined1 *)(iVar1 + -2) = *(undefined1 *)((*pbVar9 >> 4) + 0x2c5ebc68);
            *(undefined1 *)(iVar1 + -1) = *(undefined1 *)((*pbVar9 & 0xf) + 0x2c5ebc68);
            iVar1 = iVar7;
            pbVar9 = pbVar9 + 1;
          } while (iVar4 + 0x22 != iVar7);
          *(undefined1 *)(iVar4 + 0x20) = 0;
          (**(code **)(param_1 + 0x18))(param_1,0x2c706304,iVar4);
          iVar1 = 0;
        }
        goto LAB_0c0849aa;
      }
      goto LAB_0c084a40;
    }
    uVar3 = *param_3;
    pcVar11 = *(code **)(param_1 + 0x14);
    puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    (*pcVar11)(param_1,0x2c5ea2c5,uVar3,0x2c6e94b7,*puVar6);
    if (iVar10 == 0) {
      return -1;
    }
    iVar4 = 0;
LAB_0c084a32:
    FUN_0c070790(iVar10);
  }
  else {
    iVar10 = FUN_0c06f508();
    if (*(int *)(iVar10 + 8) < param_2) {
      uVar3 = 0x2c5ea3d2;
    }
    else {
      uVar3 = 0x2c5ea29e;
    }
    iVar10 = 0;
    iVar2 = iVar7;
LAB_0c084902:
    (**(code **)(param_1 + 0x18))(param_1,uVar3,*param_3);
    if (iVar5 == -1) {
      iVar4 = 0;
      iVar1 = -1;
      iVar7 = iVar2;
    }
    else {
      iVar4 = 0;
LAB_0c0849aa:
      FUN_0c2fdba4(iVar5);
      iVar7 = iVar2;
    }
    if (iVar10 != 0) goto LAB_0c084a32;
  }
  if (iVar7 != 0) {
    FUN_0c070790(iVar7);
  }
  if (iVar4 == 0) {
    return iVar1;
  }
LAB_0c0848ba:
  FUN_0c070790(iVar4);
  return iVar1;
code_r0x0c0849c8:
  func_0x0c4349c0(iVar4,0,0x21);
  FUN_0c08373c(&uStack_80,iVar2,iVar7);
  goto LAB_0c084972;
}


