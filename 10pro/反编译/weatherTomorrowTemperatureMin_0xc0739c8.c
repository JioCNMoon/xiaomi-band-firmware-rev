// weatherTomorrowTemperatureMin @ 0xc0739c8  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c0739e4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c074024) */
/* WARNING: Removing unreachable block (ram,0x0c074062) */

uint weatherTomorrowTemperatureMin(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (cRam200c798e != '\0') {
    return param_1;
  }
  uVar1 = func_0x0c0c7c30();
  if (param_1 == 0) {
    cRam200c798e = '\x03';
    uVar3 = uVar1;
    if (cRam200c798d != '\0') {
      do {
        if (cRam200c798e != '\x03') {
          return uVar3;
        }
        iVar2 = func_0x0c0c7c30();
        uVar3 = iVar2 - uVar1;
      } while (uVar3 < 0xccc);
      return uVar3;
    }
    in_lr = 0xc0739e9;
    unaff_r4 = 0;
    uVar6 = 0;
    unaff_r5 = uVar1;
    unaff_r6 = 0x200c798e;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
  }
  else {
    if (1 < param_1 - 1) {
      return uVar1;
    }
    if (uVar1 - uRam200c7988 < 0x333) {
      return uVar1;
    }
    if (cRam200c798d != '\0') {
      uRam200c7988 = uVar1;
      return uVar1;
    }
    uVar6 = 4;
    cRam200c798e = '\x04';
    uRam200c7988 = uVar1;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x18) = uVar6;
  uVar6 = func_0x0c0c78a0();
  if (cRam200c79b5 == '\0') {
    func_0x0c0c7a68();
    return 3;
  }
  if (-1 < (char)bRam200c35c8) {
    *(int *)((uint)(bRam200c35c8 >> 5) * 4 + -0x1fff1f00) = 1 << (bRam200c35c8 & 0x1f);
  }
  puVar7 = (undefined4 *)0x200c79f8;
  if (cRam200c7a04 != '\0') {
    if (cRam200c7a14 == '\0') {
      puVar7 = (undefined4 *)0x200c7a08;
    }
    else {
      if (cRam200c7a24 != '\0') {
        uVar1 = 0xffffffff;
        goto LAB_0c07402e;
      }
      puVar7 = (undefined4 *)0x200c7a18;
    }
  }
  *(undefined1 *)(puVar7 + 3) = 1;
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  if (puRam200c7a4c == (undefined4 *)0x0) {
    uRam40000098 = 0x20;
    uVar1 = 0;
    puRam200c7a4c = puVar7;
  }
  else {
    puVar5 = puRam200c7a44;
    if (puRam200c7a44 != (undefined4 *)0x0) {
      do {
        puVar4 = puVar5;
        puVar5 = (undefined4 *)*puVar4;
      } while (puVar5 != (undefined4 *)0x0);
      *puVar4 = puVar7;
      puVar7 = puRam200c7a44;
    }
    puRam200c7a44 = puVar7;
    uVar1 = 1;
  }
LAB_0c07402e:
  func_0x0c0c7a68(uVar6);
  return uVar1;
}


