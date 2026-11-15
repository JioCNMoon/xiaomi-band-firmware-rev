/* stress_emjo @ 0xc607d30 */

void stress_emjo(void)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined4 *unaff_r11;
  uint uVar9;
  uint uVar10;
  undefined4 in_lr;
  char in_ZR;
  undefined8 uVar11;
  
  uVar11 = CONCAT44(in_lr,unaff_r9);
code_r0x0c607d30:
  if (in_ZR == '\0') goto LAB_0c607ca4;
  iVar6 = func_0x0c31ab00(unaff_r5);
  if (-1 < iVar6) goto LAB_0c607cee;
  do {
    func_0x0c130d74(3,uRam0c607d78,uRam0c607d74,uRam0c607d70);
    puVar2 = unaff_r6;
    while( true ) {
      do {
        if (unaff_r11 == puVar2) {
          return;
        }
        unaff_r6 = puVar2 + 1;
        unaff_r5 = *puVar2;
        uVar11 = func_0x0c4c956c(unaff_r5,uRam0c607d6c);
        puVar2 = unaff_r6;
      } while ((int)uVar11 != 0);
      unaff_r4 = *unaff_r7 + 0x20;
      uVar11 = func_0x0c31b124(unaff_r5,(int)((ulonglong)uVar11 >> 0x20),0,0);
      unaff_r10 = 1;
      in_r3 = 0;
LAB_0c607ca4:
      do {
        uVar10 = (uint)((ulonglong)uVar11 >> 0x20);
        uVar7 = 0x20 - in_r3;
        uVar3 = in_r3 - 0x20;
        uVar1 = in_r3 & 0xff;
        uVar9 = in_r3 >> 5;
        uVar4 = *(uint *)(unaff_r4 + uVar9 * 4);
        uVar8 = unaff_r10 << (in_r3 & 0x1f);
        in_r3 = in_r3 + 1;
        if (-1 < (int)(((uint)uVar11 >> uVar1 | uVar10 << (uVar7 & 0xff) | uVar10 >> (uVar3 & 0xff))
                      << 0x1f)) {
          in_ZR = in_r3 == 0x40;
          *(uint *)(unaff_r4 + uVar9 * 4) = uVar4 & ~uVar8;
          goto code_r0x0c607d30;
        }
        *(uint *)(unaff_r4 + uVar9 * 4) = uVar4 | uVar8;
      } while (in_r3 != 0x40);
      iVar6 = func_0x0c31ab00(unaff_r5);
      if (iVar6 < 0) break;
LAB_0c607cee:
      piVar5 = (int *)func_0x0c139090(0x8c);
      puVar2 = unaff_r6;
      if (piVar5 == (int *)0x0) {
        func_0x0c130d74(3,uRam0c607d7c,uRam0c607d74,uRam0c607d70);
      }
      else {
        *piVar5 = iVar6;
        func_0x0c21c7a4(unaff_r7[1],piVar5,iVar6);
        func_0x0c21c90c(piVar5,1,uRam0c607d68);
      }
    }
  } while( true );
}

