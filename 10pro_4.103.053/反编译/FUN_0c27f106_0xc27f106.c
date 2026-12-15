// FUN_0c27f106 @ 0xc27f106  (thumb)

uint FUN_0c27f106(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar6;
  uint unaff_r11;
  bool bVar7;
  
code_r0x0c27f106:
  piVar1 = (int *)FUN_0ca40254();
  if ((*piVar1 == 0xb) || (piVar1 = (int *)FUN_0ca40254(), *piVar1 == 0xb)) {
    *(undefined4 *)(unaff_r7 + 0x18) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x1c) = 4;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    while (iVar2 = FUN_0ca28754(unaff_r7 + 0x18,1,0xffffffff), iVar2 == -1) {
      piVar1 = (int *)FUN_0ca40254();
      if (*piVar1 != 4) goto LAB_0c27f14a;
    }
    if ((*(uint *)(unaff_r7 + 0x20) & 0xfffffffb) == 0) {
      do {
        if ((int)unaff_r11 <= unaff_r4) {
          uVar5 = *(uint *)(unaff_r7 + 4);
          do {
            bVar7 = CARRY4(unaff_r11,uVar5);
            uVar5 = unaff_r11 + uVar5;
            *(uint *)(unaff_r7 + 0x10) =
                 *(int *)(unaff_r7 + 0x10) + ((int)unaff_r11 >> 0x1f) + (uint)bVar7;
            uVar4 = *(int *)(unaff_r7 + 0x14) + unaff_r11;
            *(uint *)(unaff_r7 + 0x14) = uVar4;
            if (*(uint *)(unaff_r7 + 0xc) <= uVar4) {
              iVar2 = *(int *)(unaff_r7 + 8);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
              if (uVar4 == 0xffffffff) {
                return 0xffffffff;
              }
LAB_0c27f1a0:
              *(uint *)(iVar2 + 0xf0) = uVar5;
              *(undefined4 *)(iVar2 + 0xf4) = uVar6;
              return uVar4;
            }
            if (unaff_r8 != 0) {
              do {
                unaff_r11 = FUN_0ca28b64();
                if (unaff_r11 != 0xffffffff) {
                  if (unaff_r11 == 0) goto LAB_0c27f06c;
                  goto LAB_0c27f0a0;
                }
                piVar1 = (int *)FUN_0ca40254();
              } while (*piVar1 == 4);
              uVar4 = *(uint *)(unaff_r7 + 0x14);
              if (uVar4 != 0) {
                iVar2 = *(int *)(unaff_r7 + 8);
                uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
                goto LAB_0c27f1a0;
              }
              piVar1 = (int *)FUN_0ca40254();
              if ((*piVar1 != 5) && (piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0x1d)) {
                return 0xffffffff;
              }
            }
            while (unaff_r11 = FUN_0ca28e80(), unaff_r11 == 0xffffffff) {
              piVar1 = (int *)FUN_0ca40254();
              if (*piVar1 != 4) {
                uVar4 = *(uint *)(unaff_r7 + 0x14);
                iVar2 = *(int *)(unaff_r7 + 8);
                uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
                if (uVar4 == 0) {
                  return 0xffffffff;
                }
                goto LAB_0c27f1a0;
              }
            }
            if (unaff_r11 == 0) {
LAB_0c27f06c:
              uVar4 = *(uint *)(unaff_r7 + 0x14);
              iVar2 = *(int *)(unaff_r7 + 8);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
              goto LAB_0c27f1a0;
            }
            unaff_r8 = 0;
LAB_0c27f0a0:
          } while ((int)unaff_r11 < 1);
          *(uint *)(unaff_r7 + 4) = uVar5;
          unaff_r4 = 0;
        }
        while (iVar2 = FUN_0ca2a76c(unaff_r6,unaff_r7 + 0x30 + unaff_r4,unaff_r11 - unaff_r4),
              iVar2 == -1) {
          piVar1 = (int *)FUN_0ca40254();
          if (*piVar1 != 4) goto code_r0x0c27f106;
        }
        unaff_r4 = unaff_r4 + iVar2;
      } while( true );
    }
LAB_0c27f14a:
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 5;
  }
  return 0xffffffff;
}


