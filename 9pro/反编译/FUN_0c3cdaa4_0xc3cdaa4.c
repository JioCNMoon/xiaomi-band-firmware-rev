// FUN_0c3cdaa4 @ 0xc3cdaa4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3cdaa4(int param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  short *psVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *unaff_r5;
  int unaff_r7;
  undefined8 uVar12;
  
  if (param_1 == 0) {
    return;
  }
  uRam200d6b10 = param_2;
  uVar6 = FUN_0c3ca5ac(0xffffffff);
  psVar3 = _FUN_0c3cdc10;
  uVar2 = *(undefined2 *)((int)unaff_r5 + 0x16);
  puVar7 = (undefined4 *)FUN_0c3c6a02(_FUN_0c3cdc10,uVar2);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)FUN_0c3c6a02(0x200d1100);
    iVar4 = _FUN_0c3cdc3c;
    if (puVar7 != (undefined4 *)0x0) goto LAB_0c3cdace;
    iVar9 = (**(code **)(*(int *)(_FUN_0c3cdc3c + 0x18) + 4))(uVar2);
    if (iVar9 == 0) {
      uVar6 = 0x2c750047;
    }
    else {
      *(int *)(unaff_r7 + 4) = iVar9;
      puVar7 = (undefined4 *)FUN_0c1d7e94(psVar3 + 2);
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = *(undefined4 *)(unaff_r7 + 4);
        puVar7[3] = 4;
        puVar7[4] = 0;
        puVar7[5] = 0;
        *(undefined2 *)(puVar7 + 1) = 0;
        uVar12 = num_connects(0);
        *(undefined8 *)(puVar7 + 8) = uVar12;
        uVar12 = FUN_0c3e1a9c();
        *(undefined8 *)(puVar7 + 10) = uVar12;
        uVar5 = uRam200adb18;
        puVar7[2] = psVar3;
        *(undefined1 *)(puVar7 + 6) = uVar5;
        FUN_0c06b0e8(6,0x2c75008c,0x2c74ea2c,0x2c75122a);
        *psVar3 = *psVar3 + 1;
        (**(code **)(*(int *)(iVar4 + 0x18) + 0x2c))(*puVar7,0);
        goto LAB_0c3cdad4;
      }
      uVar6 = 0x2c750064;
    }
    FUN_0c06b0e8(3,uVar6,0x2c74ea2c,0x2c751265);
  }
  else {
    if (puVar7 != *(undefined4 **)(psVar3 + 6)) {
LAB_0c3cdace:
      FUN_0c3cd9fc();
    }
LAB_0c3cdad4:
    piVar8 = (int *)FUN_0c3c6a1e(puVar7,(short)unaff_r5[5]);
    if (piVar8 == (int *)0x0) {
      piVar10 = (int *)FUN_0c1d7e94(puVar7 + 3);
      if (piVar10 == (int *)0x0) goto LAB_0c3cdb2e;
      *piVar10 = (int)unaff_r5;
      *(short *)(puVar7 + 1) = *(short *)(puVar7 + 1) + 1;
      *(short *)(puVar7[2] + 2) = *(short *)(puVar7[2] + 2) + 1;
    }
    else {
      while ((piVar11 = (int *)puVar7[5], piVar10 = piVar8, piVar11 != (int *)0x0 &&
             (piVar10 = piVar11, piVar8 != piVar11))) {
        if (*piVar11 != 0) {
          *(int *)(unaff_r7 + 4) = *piVar11;
          FUN_0c468aec();
          FUN_0c3c9ec8(*(undefined4 *)(unaff_r7 + 4));
          FUN_0c3c6a58();
        }
      }
    }
    if (*piVar10 != 0) {
      FUN_0c3c9f4c(uVar6);
      FUN_0c3cd5d0();
      goto LAB_0c3cdb3a;
    }
  }
LAB_0c3cdb2e:
  FUN_0c06b0e8(4,0x2c7500c5,0x2c74ea2c,0x2c7508ed);
LAB_0c3cdb3a:
  if (unaff_r5[0xb] != 0) {
    FUN_0c269430();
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


