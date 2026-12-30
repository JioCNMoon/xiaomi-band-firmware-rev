// FUN_0c8cee90 @ 0xc8cee90  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8cee90(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uStack_74;
  uint uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined1 uStack_57;
  undefined2 uStack_56;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  FUN_0c8ceaf8(&uStack_74,param_1,0x3d);
  FUN_0c8ceaf8(&uStack_68,param_1,0x3e);
  uVar5 = *(uint *)(param_1 + 0x218);
  uStack_57 = 0;
  uStack_5c = CONCAT31((int3)uRam2cb57fb0,8);
  uStack_58 = (undefined1)((uint)uRam2cb57fb0 >> 0x18);
  if (uVar5 != 0) {
    uVar8 = uVar5 - 1;
    if ((uVar5 & uVar8) == 0) {
      uVar2 = uVar8 & 0x3a;
      iVar6 = uVar2 << 2;
    }
    else if (uVar5 < 0x3b) {
      uVar2 = 0x3a - uVar5 * (0x3a / uVar5);
      iVar6 = uVar2 * 4;
    }
    else {
      iVar6 = 0xe8;
      uVar2 = 0x3a;
    }
    piVar7 = *(int **)(*(int *)(param_1 + 0x214) + iVar6);
    if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
      if ((uVar5 & uVar8) == 0) {
        do {
          if (piVar7[1] == 0x3a) {
            if (piVar7[2] == 0x3a) goto LAB_0c8cef18;
          }
          else if (uVar2 != (piVar7[1] & uVar8)) break;
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
      else {
        uVar8 = piVar7[1];
        if (uVar8 == 0x3a) goto LAB_0c8cef0e;
        while( true ) {
          if (uVar5 <= uVar8) {
            uVar8 = uVar8 - uVar5 * (uVar8 / uVar5);
          }
          if (uVar2 != uVar8) break;
          while( true ) {
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_0c8cef28;
            uVar8 = piVar7[1];
            if (uVar8 != 0x3a) break;
LAB_0c8cef0e:
            if (piVar7[2] == 0x3a) goto LAB_0c8cef18;
          }
        }
      }
    }
  }
LAB_0c8cef28:
  if ((uStack_74 & 1) == 0) {
    uVar5 = uStack_74 >> 1 & 0x7f;
    uVar8 = uVar5 + 1;
  }
  else {
    uVar8 = uStack_70 + 1;
    uVar5 = uStack_70;
    if (0xffffffef < uVar8) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  if (uVar8 < 0xb) {
    uStack_4c = 0;
    iStack_48 = 0;
    uStack_50 = (uVar8 & 0x7f) << 1;
    uVar2 = uStack_74;
  }
  else {
    uVar2 = uVar5 + 0x11 & 0xfffffff0;
    iStack_48 = FUN_0c689664(uVar2);
    uStack_50 = uVar2 | 1;
    uVar2 = uStack_74 & 0xff;
    uStack_4c = uVar8;
  }
  iVar6 = iStack_48;
  if (-1 < (int)(uStack_50 << 0x1f)) {
    iVar6 = (int)&uStack_50 + 1;
  }
  iVar1 = iStack_6c;
  if ((uVar2 & 1) == 0) {
    iVar1 = (int)&uStack_74 + 1;
  }
  if (uVar5 != 0) {
    iVar6 = func_0x0ca00680(iVar6,iVar1,uVar5);
  }
  *(undefined1 *)(iVar6 + uVar5) = 0x20;
  *(undefined1 *)(iVar6 + uVar8) = 0;
  iVar6 = iStack_60;
  if (-1 < (int)(uStack_68 << 0x1f)) {
    uStack_64 = uStack_68 >> 1 & 0x7f;
    iVar6 = (int)&uStack_68 + 1;
  }
  puVar3 = (uint *)FUN_0c15d1c0(&uStack_50,iVar6,uStack_64);
  uStack_44 = *puVar3;
  uStack_40 = puVar3[1];
  uStack_3c = puVar3[2];
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  puVar3 = (uint *)FUN_0c15dc40(&uStack_44,0x2cc124d0);
  uStack_38 = *puVar3;
  uStack_34 = puVar3[1];
  uStack_30 = puVar3[2];
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  if ((int)(uStack_5c << 0x1f) < 0) {
    uVar5 = CONCAT22(uStack_56,CONCAT11(uStack_57,uStack_58));
    uVar8 = uStack_54;
  }
  else {
    uVar5 = uStack_5c >> 1 & 0x7f;
    uVar8 = (int)&uStack_5c + 1;
  }
  puVar3 = (uint *)FUN_0c15d1c0(&uStack_38,uVar8,uVar5);
  uStack_2c = *puVar3;
  uStack_28 = puVar3[1];
  uStack_24 = puVar3[2];
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  *(uint *)(param_1 + 0xd0) = uStack_2c;
  *(uint *)(param_1 + 0xd4) = uStack_28;
  *(uint *)(param_1 + 0xd8) = uStack_24;
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
  }
  if ((int)(uStack_44 << 0x1f) < 0) {
    FUN_0c688864(uStack_3c,uStack_44 & 0xfffffffe);
  }
  if ((int)(uStack_50 << 0x1f) < 0) {
    FUN_0c688864(iStack_48,uStack_50 & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *param_2 = param_1;
  if ((int)(uStack_5c << 0x1f) < 0) {
    FUN_0c688864(uStack_54,uStack_5c & 0xfffffffe);
  }
  if ((int)(uStack_68 << 0x1f) < 0) {
    FUN_0c688864(iStack_60,uStack_68 & 0xfffffffe);
  }
  if (-1 < (int)(uStack_74 << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_6c,uStack_74 & 0xfffffffe);
  return;
LAB_0c8cef18:
  if ((char)piVar7[3] == '\0') {
    uVar4 = FUN_0c8ac910(*(undefined4 *)(param_1 + 4),piVar7[4]);
    FUN_0c9717e0(&uStack_2c,uVar4);
    if ((int)(uStack_5c << 0x1f) < 0) {
      FUN_0c688864(uStack_54,uStack_5c & 0xfffffffe);
    }
    uStack_5c = uStack_2c;
    uStack_58 = (undefined1)uStack_28;
    uStack_57 = (undefined1)(uStack_28 >> 8);
    uStack_56 = (undefined2)(uStack_28 >> 0x10);
    uStack_54 = uStack_24;
  }
  else if ((char)piVar7[3] == '\x01') {
    FUN_0c971584(&uStack_38,piVar7[4]);
    puVar3 = (uint *)FUN_0c15dc40(&uStack_38,0x2cbdfc00);
    uStack_2c = *puVar3;
    uStack_28 = puVar3[1];
    uStack_24 = puVar3[2];
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    if ((int)(uStack_5c << 0x1f) < 0) {
      FUN_0c688864(uStack_54,uStack_5c & 0xfffffffe);
    }
    uStack_5c = uStack_2c;
    uStack_54 = uStack_24;
    uStack_58 = (undefined1)uStack_28;
    uStack_57 = (undefined1)(uStack_28 >> 8);
    uStack_56 = (undefined2)(uStack_28 >> 0x10);
    if ((int)(uStack_38 << 0x1f) < 0) {
      FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
    }
  }
  goto LAB_0c8cef28;
}


