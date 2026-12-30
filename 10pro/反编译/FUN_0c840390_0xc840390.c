// FUN_0c840390 @ 0xc840390  (thumb)

void FUN_0c840390(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  
  piVar9 = *(int **)(param_1 + 0xc);
  puVar15 = &stack0xffffffe0;
  if (piVar9 != (int *)0x0) {
    puVar10 = (uint *)(piVar9 + 2);
    piVar8 = (int *)*piVar9;
    uVar4 = (uint)*(ushort *)((int)piVar9 + 0x1a);
    if (uVar4 == 0) goto LAB_0c840420;
LAB_0c8403b2:
    uVar7 = 0;
    uVar2 = puVar10[3];
    do {
      while (((int)(uint)*(ushort *)(uVar2 + uVar7 * 8) >> 0xc == 5 &&
             (piVar5 = *(int **)(uVar2 + uVar7 * 8 + 4), piVar5 != (int *)0x0))) {
        iVar11 = *piVar5;
        if (iVar11 == 0) {
          uVar4 = 0x60;
          FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60,0x2cc9c53c,0x2cc98148,0x2cb343d8,0x2cc967c4);
          uVar12 = 0xc84049b;
          uVar13 = FUN_0c124180(0x2cc9c574,0x60);
          iVar6 = (int)((ulonglong)uVar13 >> 0x20);
          *(undefined4 *)((int)uVar13 + 0x7c) = 0x2cc9c53c;
          piVar5 = (int *)~uVar4;
          *(short *)(iVar6 + 10) = (short)piVar5;
          *piVar8 = iVar11;
          piVar8[1] = uVar4;
          piVar8[2] = 0x2cc9c53c;
          piVar8[3] = (int)piVar8;
          piRam2cc9c548 = piVar5;
          *piVar8 = iVar11;
          piVar8[1] = 0x2cc9c53c;
          piVar8[2] = (int)piVar8;
          piVar8[3] = param_1;
          uVar14 = 0x2cc9c53c;
          uVar2 = (uint)*(ushort *)((int)piVar5 + 6);
          if ((int)(uint)*(ushort *)(piVar5 + 1) < (int)(uVar2 + iVar11)) {
            uVar13 = FUN_0c67ddd8();
            _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3ff80000);
            uVar1 = FUN_0c67e45c();
            uVar7 = uVar2 + iVar11 & 0xffff;
            uVar2 = (uint)uVar1;
            if (uVar1 < uVar7) {
              uVar2 = uVar7;
            }
            *(short *)(piVar5 + 1) = (short)uVar2;
            iVar3 = power_event_report_callback(*piVar5,uVar2 << 3);
            *piVar5 = iVar3;
            func_0x0c4c8980(iVar3 + (uint)*(ushort *)((int)piVar5 + 6) * 8,0,
                            ((uint)*(ushort *)(piVar5 + 1) - (uint)*(ushort *)((int)piVar5 + 6)) * 8
                           );
            uVar2 = (uint)*(ushort *)((int)piVar5 + 6);
          }
          func_0x0c4c8db0(*piVar5 + uVar2 * 8,iVar6,iVar11 << 3,uVar2,uVar4,uVar14,piVar8,param_1,
                          puVar15,piVar9,puVar10,uVar12);
          iVar6 = 0;
          uVar4 = (uint)*(ushort *)((int)piVar5 + 6);
          do {
            iVar3 = *piVar5 + (uVar4 + iVar6) * 8;
            if (((int)(uint)*(ushort *)(*piVar5 + (uVar4 + iVar6) * 8) >> 0xc == 5) &&
               (piVar9 = *(int **)(iVar3 + 4), piVar9 != (int *)0x0)) {
              if (piVar9 == (int *)0xbebebebe) {
                FUN_0c85475c(3,0x2cca30a0,0x2cc9d448,0xf2);
                piVar9 = *(int **)(iVar3 + 4);
              }
              *piVar9 = *piVar9 + 1;
              uVar4 = (uint)*(ushort *)((int)piVar5 + 6);
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar11);
          *(short *)((int)piVar5 + 6) = (short)iVar11 + (short)uVar4;
          return;
        }
        *piVar5 = iVar11 + -1;
        if (iVar11 + -1 < 1) {
          aod_alarm_cb(piVar5);
        }
        uVar4 = (uint)*(ushort *)((int)puVar10 + 0x12);
        uVar7 = uVar7 + 1;
        uVar2 = puVar10[3];
        if (uVar4 <= (uVar7 & 0xffff)) goto LAB_0c8403fa;
      }
      uVar7 = uVar7 + 1;
    } while ((uVar7 & 0xffff) < uVar4);
LAB_0c8403fa:
    aod_alarm_cb();
    if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) goto LAB_0c840430;
    while (FUN_0c688864(piVar9,0x20), piVar9 = piVar8, piVar8 != (int *)0x0) {
      while( true ) {
        puVar10 = (uint *)(piVar9 + 2);
        piVar8 = (int *)*piVar9;
        uVar4 = (uint)*(ushort *)((int)piVar9 + 0x1a);
        if (uVar4 != 0) goto LAB_0c8403b2;
LAB_0c840420:
        aod_alarm_cb(puVar10[3]);
        if (-1 < (int)((uint)(byte)*puVar10 << 0x1f)) break;
LAB_0c840430:
        FUN_0c688864(puVar10[2],*puVar10 & 0xfffffffe);
        FUN_0c688864(piVar9,0x20);
        piVar9 = piVar8;
        if (piVar8 == (int *)0x0) goto LAB_0c84044c;
      }
    }
  }
LAB_0c84044c:
  iVar6 = 0;
  iVar11 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar11 != 0) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 4) = 0;
      iVar6 = iVar6 + 1;
    } while (iVar11 != iVar6);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


