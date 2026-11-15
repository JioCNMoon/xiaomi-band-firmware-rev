//  @ 0xc3cdaa4  (thumb)

void FUN_0c3cdaa4(int param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *unaff_r5;
  int unaff_r7;
  undefined8 uVar10;
  
  if (param_1 == 0) {
    return;
  }
  uRam200d6b10 = param_2;
  uVar4 = FUN_0c3ca5ac(0xffffffff);
  uVar2 = *(undefined2 *)((int)unaff_r5 + 0x16);
  puVar5 = (undefined4 *)FUN_0c3c6a02(0x200d120c,uVar2);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)FUN_0c3c6a02(0x200d1100);
    if (puVar5 != (undefined4 *)0x0) goto LAB_0c3cdace;
    iVar7 = (**(code **)(iRam200a1de8 + 4))(uVar2);
    if (iVar7 == 0) {
      uVar4 = 0x2c750047;
    }
    else {
      *(int *)(unaff_r7 + 4) = iVar7;
      puVar5 = (undefined4 *)func_0x0c1d7e94(0x200d1210);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *(undefined4 *)(unaff_r7 + 4);
        puVar5[3] = 4;
        puVar5[4] = 0;
        puVar5[5] = 0;
        *(undefined2 *)(puVar5 + 1) = 0;
        uVar10 = func_0x0c06b470(0);
        *(undefined8 *)(puVar5 + 8) = uVar10;
        uVar10 = func_0x0c3e1a9c();
        *(undefined8 *)(puVar5 + 10) = uVar10;
        uVar3 = uRam200adb18;
        puVar5[2] = 0x200d120c;
        *(undefined1 *)(puVar5 + 6) = uVar3;
        func_0x0c06b0e8(6,0x2c75008c,0x2c74ea2c,0x2c75122a);
        sRam200d120c = sRam200d120c + 1;
        (**(code **)(iRam200a1de8 + 0x2c))(*puVar5,0);
        goto LAB_0c3cdad4;
      }
      uVar4 = 0x2c750064;
    }
    func_0x0c06b0e8(3,uVar4,0x2c74ea2c,0x2c751265);
  }
  else {
    if (puVar5 != puRam200d1218) {
LAB_0c3cdace:
      FUN_0c3cd9fc();
    }
LAB_0c3cdad4:
    piVar6 = (int *)FUN_0c3c6a1e(puVar5,(short)unaff_r5[5]);
    if (piVar6 == (int *)0x0) {
      piVar8 = (int *)func_0x0c1d7e94(puVar5 + 3);
      if (piVar8 == (int *)0x0) goto LAB_0c3cdb2e;
      *piVar8 = (int)unaff_r5;
      *(short *)(puVar5 + 1) = *(short *)(puVar5 + 1) + 1;
      *(short *)(puVar5[2] + 2) = *(short *)(puVar5[2] + 2) + 1;
    }
    else {
      while ((piVar9 = (int *)puVar5[5], piVar8 = piVar6, piVar9 != (int *)0x0 &&
             (piVar8 = piVar9, piVar6 != piVar9))) {
        if (*piVar9 != 0) {
          *(int *)(unaff_r7 + 4) = *piVar9;
          func_0x0c468aec();
          FUN_0c3c9ec8(*(undefined4 *)(unaff_r7 + 4));
          FUN_0c3c6a58();
        }
      }
    }
    if (*piVar8 != 0) {
      FUN_0c3c9f4c(uVar4);
      FUN_0c3cd5d0();
      goto LAB_0c3cdb3a;
    }
  }
LAB_0c3cdb2e:
  func_0x0c06b0e8(4,0x2c7500c5,0x2c74ea2c,0x2c7508ed);
LAB_0c3cdb3a:
  if (unaff_r5[0xb] != 0) {
    func_0x0c269430();
  }
  do {
    if ((code *)unaff_r5[0xc] != (code *)0x0) {
      (*(code *)unaff_r5[0xc])(unaff_r5,0x14);
      return;
    }
    unaff_r5 = (int *)*unaff_r5;
  } while (unaff_r5 != (int *)0x0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc3cdc04);
  (*pcVar1)();
}


