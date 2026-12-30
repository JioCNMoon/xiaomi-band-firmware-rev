// FUN_0c9fc9b4 @ 0xc9fc9b4  (thumb)

void FUN_0c9fc9b4(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int in_r3;
  undefined4 uVar5;
  int *unaff_r4;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 uVar9;
  int unaff_r10;
  undefined4 *puVar10;
  
  do {
    iVar4 = unaff_r7[4];
    *unaff_r4 = in_r3;
    unaff_r4[1] = in_r3;
    if (in_r3 < iVar4) {
      *unaff_r7 = unaff_r4;
      unaff_r7[1] = unaff_r6;
      iVar7 = *(int *)(unaff_r10 + 0xc);
      iVar2 = in_r3;
      do {
        if (0 < iVar7) {
          iVar4 = 0;
          cVar3 = *(char *)(unaff_r10 + 8);
          do {
            while (cVar3 == '\v') {
              while (iVar1 = FUN_0c130b48(unaff_r7[5] + in_r3 * 0x20,
                                          *(int *)(unaff_r10 + 0x10) + iVar4 * 0xc,0xc), iVar1 != 0)
              {
                iVar4 = iVar4 + 1;
                if (iVar7 <= iVar4) goto LAB_0c9fc9fa;
              }
              iVar7 = unaff_r7[6];
              unaff_r7[6] = iVar7 + 1;
              iVar2 = power_event_report_callback(iVar2,(iVar7 + 1) * 0x20);
              unaff_r7[7] = iVar2;
              if (iVar2 == 0) {
                uVar6 = unaff_r7[3];
                FUN_0c9f9454(unaff_r7[2]);
                goto LAB_0c9fc7aa;
              }
              iVar4 = iVar4 + 1;
              puVar8 = (undefined4 *)(iVar2 + (unaff_r7[6] + 0x7ffffff) * 0x20);
              puVar10 = (undefined4 *)(unaff_r7[5] + in_r3 * 0x20);
              uVar6 = puVar10[1];
              uVar9 = puVar10[2];
              uVar5 = puVar10[3];
              *puVar8 = *puVar10;
              puVar8[1] = uVar6;
              puVar8[2] = uVar9;
              puVar8[3] = uVar5;
              uVar6 = puVar10[5];
              uVar9 = puVar10[6];
              uVar5 = puVar10[7];
              puVar8[4] = puVar10[4];
              puVar8[5] = uVar6;
              puVar8[6] = uVar9;
              puVar8[7] = uVar5;
              iVar7 = *(int *)(unaff_r10 + 0xc);
              if (iVar7 <= iVar4) goto LAB_0c9fc9fa;
              cVar3 = *(char *)(unaff_r10 + 8);
            }
            iVar4 = iVar4 + 1;
          } while ((iVar4 < iVar7) && (cVar3 != '\x02'));
LAB_0c9fc9fa:
          iVar4 = unaff_r7[4];
        }
        in_r3 = in_r3 + 1;
      } while (in_r3 < iVar4);
      unaff_r4 = (int *)*unaff_r7;
      unaff_r6 = unaff_r7[1];
      if ((iVar2 != 0) && (0 < (int)unaff_r7[6])) {
        (**(code **)(unaff_r10 + 0x14))(0,unaff_r4,*(undefined4 *)(unaff_r10 + 0x18));
        aod_alarm_cb(unaff_r7[7]);
      }
    }
    unaff_r10 = *(int *)(unaff_r10 + 4);
    if (unaff_r6 == unaff_r10) {
      uVar9 = unaff_r7[2];
      uVar6 = unaff_r7[3];
      if (*(code **)(unaff_r8 + 0x18) != (code *)0x0) {
        (**(code **)(unaff_r8 + 0x18))();
      }
      FUN_0c9f9454(uVar9);
LAB_0c9fc7aa:
      png_set_keep_unknown_chunks(uVar6);
      return;
    }
    in_r3 = 0;
  } while( true );
}


