// FUN_0c1376c2 @ 0xc1376c2  (thumb)

undefined4 FUN_0c1376c2(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  int unaff_r4;
  char *pcVar6;
  byte *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar7;
  
  uVar1 = func_0x0c434888();
  if (uVar1 < 0x7a1201) {
    if (unaff_r11 == 0) {
      pcVar6 = (char *)(*pcRam200a1a04)();
      pcVar5 = pcVar6;
      if (pcVar6 != (char *)0x0) {
        while (*pcVar5 != '\0') {
          if ((((*pcVar5 == '%') &&
               ((uVar1 = (uint)(byte)pcVar5[1], uVar1 - 0x30 < 10 ||
                ((uVar1 & 0xffffffdf) - 0x41 < 6)))) &&
              ((uVar4 = (uint)(byte)pcVar5[2], uVar4 - 0x30 < 10 ||
               ((uVar4 & 0xffffffdf) - 0x41 < 6)))) &&
             ((uVar1 - 0x41 < 0x1a || (uVar4 - 0x41 < 0x1a)))) {
            pcVar5[1] = *(char *)(uVar1 + 0x2c6567e9);
            pcVar5[2] = *(char *)(uVar4 + 0x2c6567e9);
            pcVar5 = pcVar5 + 3;
          }
          else {
            pcVar5 = pcVar5 + 1;
          }
        }
LAB_0c137616:
        if (*(int *)(unaff_r7 + 4) == 5) {
          func_0x0c434888(pcVar6);
          iVar2 = FUN_0c131510();
          if (iVar2 != 0) {
            (*pcRam200a19cc)(pcVar6);
            return 0x15;
          }
        }
        (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0x20));
        *(undefined4 *)(param_1 + 0x20) = pcVar6;
        if (unaff_r6 != 0) {
          *(int *)(unaff_r4 + 0x28) = unaff_r6;
        }
        return 0;
      }
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      *(uint *)(unaff_r7 + 0x1c) = uVar1 * 3 + 1;
      do {
        uVar1 = (uint)*unaff_r5;
        if (uVar1 == 0) {
          pcVar6 = *(char **)(unaff_r7 + 0x10);
          goto LAB_0c137616;
        }
        if ((uVar1 == 0x20) && (unaff_r10 != 0)) {
          uVar3 = 0x2c62afaa;
LAB_0c137878:
          iVar2 = FUN_0c13bfb4(unaff_r7 + 0x10,uVar3,1);
        }
        else {
          uVar7 = FUN_0c1337cc(uVar1,unaff_r5);
          uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
          if (((int)uVar7 != 0) || ((uVar1 == 0x2f && (unaff_r6 != 0)))) goto LAB_0c137878;
          iVar2 = reinstall_app(unaff_r7 + 0x10,0x2c656491);
        }
        unaff_r5 = unaff_r5 + 1;
      } while (iVar2 == 0);
    }
    uVar3 = 7;
  }
  else {
    uVar3 = 3;
  }
  return uVar3;
}


