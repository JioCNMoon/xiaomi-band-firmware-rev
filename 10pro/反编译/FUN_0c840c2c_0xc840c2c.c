// FUN_0c840c2c @ 0xc840c2c  (thumb)

void FUN_0c840c2c(undefined4 param_1,uint param_2)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  uint uVar7;
  uint uVar8;
  
LAB_0c840b92:
  if (((int)param_2 >> 0xc == 5) && (piVar3 = *(int **)(unaff_r8 + 4), piVar3 != (int *)0x0)) {
    if (piVar3 == (int *)0xbebebebe) {
      FUN_0c85475c(3,0x2cca30a0,0x2cc9d448,0xf2);
      piVar3 = *(int **)(unaff_r8 + 4);
    }
    *piVar3 = *piVar3 + 1;
  }
  iVar5 = unaff_r7[3];
  *(undefined4 *)(unaff_r6 + 4) = *(undefined4 *)(unaff_r8 + 4);
  unaff_r10 = unaff_r10 + 1;
  *(undefined2 *)(unaff_r5 + unaff_r11) = *(undefined2 *)(unaff_r9 + *unaff_r7);
  uVar7 = (uint)*(ushort *)(iVar5 + 6);
  uVar6 = (uint)*(ushort *)(unaff_r7[2] + 6);
  do {
    unaff_r4 = unaff_r4 + 1;
    if ((int)uVar6 <= (int)unaff_r4) {
LAB_0c840b5a:
      if (((int)unaff_r10 < (int)uVar7) && ((uVar7 - unaff_r10 & 0xffff) != 0)) {
        FUN_0c8404b8(unaff_r7[2],*(int *)unaff_r7[3] + unaff_r10 * 8);
      }
      return;
    }
    while( true ) {
      if ((int)uVar7 <= (int)unaff_r10) {
        return;
      }
      if (uVar6 < unaff_r4) break;
      unaff_r5 = *(int *)unaff_r7[2];
      unaff_r11 = unaff_r4 * 8;
      unaff_r6 = unaff_r5 + unaff_r4 * 8;
      if (uVar7 < unaff_r10) break;
      unaff_r9 = *(int *)unaff_r7[3];
      *unaff_r7 = unaff_r10 * 8;
      unaff_r8 = unaff_r9 + unaff_r10 * 8;
      if ((unaff_r6 == 0) || (unaff_r8 == 0)) break;
      uVar2 = *(ushort *)(unaff_r6 + 2);
      unaff_r7[1] = (uint)*(ushort *)(unaff_r5 + unaff_r11);
      param_2 = (uint)*(ushort *)(unaff_r9 + unaff_r10 * 8);
      uVar4 = unaff_r7[1] & 0xfffU | (uint)uVar2 << 0x10;
      uVar8 = param_2 & 0xfff | (uint)*(ushort *)(unaff_r8 + 2) << 0x10;
      if (uVar8 == uVar4) {
        if ((unaff_r7[1] >> 0xc == 5) && (piVar3 = *(int **)(unaff_r6 + 4), piVar3 != (int *)0x0)) {
          if (*piVar3 == 0) {
            FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60);
            FUN_0c124180(0x2cc9c574,0x60,0);
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc840cd6);
            (*pcVar1)();
          }
          iVar5 = *piVar3 + -1;
          *piVar3 = iVar5;
          if (iVar5 < 1) {
            aod_alarm_cb();
            *(undefined4 *)(unaff_r6 + 4) = 0;
          }
          param_2 = (uint)*(ushort *)(unaff_r9 + *unaff_r7);
        }
        goto LAB_0c840b92;
      }
      if (uVar4 <= uVar8) break;
      iVar5 = unaff_r7[2];
      FUN_0c840890(iVar5,unaff_r4 & 0xffff,unaff_r8);
      uVar6 = (uint)*(ushort *)(iVar5 + 6);
      unaff_r4 = unaff_r4 + 1;
      uVar7 = (uint)*(ushort *)(unaff_r7[3] + 6);
      unaff_r10 = unaff_r10 + 1;
      if ((int)uVar6 <= (int)unaff_r4) goto LAB_0c840b5a;
    }
  } while( true );
}


