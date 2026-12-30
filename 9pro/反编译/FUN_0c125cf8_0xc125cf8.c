// FUN_0c125cf8 @ 0xc125cf8  (thumb)

/* WARNING: Instruction at (ram,0x0c125d48) overlaps instruction at (ram,0x0c125d46)
    */

uint FUN_0c125cf8(uint param_1,uint *param_2,undefined4 param_3,undefined1 *param_4)

{
  uint extraout_r1;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r5;
  int unaff_r6;
  uint uVar5;
  int unaff_r7;
  undefined1 *unaff_r8;
  undefined1 *unaff_r9;
  uint *unaff_r10;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined1 auStack_48 [16];
  int iStack_38;
  uint uStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  
  puVar6 = &uStack_18;
  uVar5 = unaff_r6 - 0x6b;
  uStack_18 = param_1;
  uStack_14 = param_3;
  puStack_10 = param_4;
  if ((uint)param_4 >> 0x10 == 0) {
    iStack_38 = (int)param_2 + unaff_r7;
    puVar6 = (uint *)auStack_48;
    unaff_r5 = 10;
    FUN_0c1242f4(10,param_2,param_1 & 0xff);
    unaff_r9 = (undefined1 *)0x0;
    uVar5 = extraout_r1;
    unaff_r8 = param_4;
    unaff_r10 = param_2;
    if (-1 < (int)extraout_r1) goto LAB_0c125dac;
  }
  uVar4 = *unaff_r10 - *(uint *)(unaff_r5 + 0x710);
  iVar1 = (unaff_r10[1] - *(int *)(unaff_r5 + 0x714)) -
          (uint)(*unaff_r10 < *(uint *)(unaff_r5 + 0x710));
  uVar7 = unaff_r10[2];
  iVar3 = *(int *)(unaff_r5 + 0x718);
  if (*(char *)(unaff_r5 + 0x28) == '\x03') {
    if ((int)((0x20c49b - iVar1) - (uint)(0xa5e353f6 < uVar4)) < 0 ==
        (SBORROW4(0x20c49b,iVar1) != SBORROW4(0x20c49b - iVar1,(uint)(0xa5e353f6 < uVar4)))) {
      if ((int)((iVar1 + 0x20c49c) - (uint)(uVar4 < 0x5a1cac0a)) < 0 ==
          (SBORROW4(iVar1,-0x20c49c) != SBORROW4(iVar1 + 0x20c49c,(uint)(uVar4 < 0x5a1cac0a)))) {
        uVar8 = (int)(uVar7 - iVar3) / 1000;
        uVar7 = (uint)((ulonglong)uVar4 * 1000);
        iVar3 = uVar8 + uVar7;
        iVar1 = iVar1 * 1000 + (int)((ulonglong)uVar4 * 1000 >> 0x20) +
                ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar7);
      }
      else {
        iVar3 = 0;
        iVar1 = -0x80000000;
      }
    }
    else {
      iVar3 = -1;
      iVar1 = 0x7fffffff;
    }
    uVar2 = 0x2c653ec3;
LAB_0c125d82:
    FUN_0c12f298(unaff_r5,uVar2,iVar3,iVar1);
  }
  else {
    if (*(char *)(unaff_r5 + 0x28) == '\x04') {
      if ((int)((0x20c49b - iVar1) - (uint)(0xa5e353f6 < uVar4)) < 0 ==
          (SBORROW4(0x20c49b,iVar1) != SBORROW4(0x20c49b - iVar1,(uint)(0xa5e353f6 < uVar4)))) {
        if ((int)((iVar1 + 0x20c49c) - (uint)(uVar4 < 0x5a1cac0a)) < 0 ==
            (SBORROW4(iVar1,-0x20c49c) != SBORROW4(iVar1 + 0x20c49c,(uint)(uVar4 < 0x5a1cac0a)))) {
          uVar8 = (int)(uVar7 - iVar3) / 1000;
          uVar7 = (uint)((ulonglong)uVar4 * 1000);
          iVar3 = uVar8 + uVar7;
          iVar1 = iVar1 * 1000 + (int)((ulonglong)uVar4 * 1000 >> 0x20) +
                  ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar7);
        }
        else {
          iVar3 = 0;
          iVar1 = -0x80000000;
        }
      }
      else {
        iVar3 = -1;
        iVar1 = 0x7fffffff;
      }
      uVar2 = 0x2c653eef;
      goto LAB_0c125d82;
    }
    uVar8 = *(uint *)(unaff_r5 + 0x7c);
    uVar10 = *(undefined8 *)(unaff_r5 + 0x88);
    if (uVar8 == 0xffffffff && *(uint *)(unaff_r5 + 0x78) == 0xffffffff) {
      if ((int)((0x20c49b - iVar1) - (uint)(0xa5e353f6 < uVar4)) < 0 ==
          (SBORROW4(0x20c49b,iVar1) != SBORROW4(0x20c49b - iVar1,(uint)(0xa5e353f6 < uVar4)))) {
        if ((int)((iVar1 + 0x20c49c) - (uint)(uVar4 < 0x5a1cac0a)) < 0 ==
            (SBORROW4(iVar1,-0x20c49c) != SBORROW4(iVar1 + 0x20c49c,(uint)(uVar4 < 0x5a1cac0a)))) {
          uVar7 = (int)(uVar7 - iVar3) / 1000;
          uVar8 = (uint)((ulonglong)uVar4 * 1000);
          iVar3 = uVar7 + uVar8;
          iVar1 = iVar1 * 1000 + (int)((ulonglong)uVar4 * 1000 >> 0x20) +
                  ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar8);
        }
        else {
          iVar3 = 0;
          iVar1 = -0x80000000;
        }
      }
      else {
        iVar3 = -1;
        iVar1 = 0x7fffffff;
      }
      *(undefined8 *)puVar6 = uVar10;
      FUN_0c12f298(unaff_r5,0x2c653f6d,iVar3,iVar1);
    }
    else {
      if ((int)((0x20c49b - iVar1) - (uint)(0xa5e353f6 < uVar4)) < 0 ==
          (SBORROW4(0x20c49b,iVar1) != SBORROW4(0x20c49b - iVar1,(uint)(0xa5e353f6 < uVar4)))) {
        if ((int)((iVar1 + 0x20c49c) - (uint)(uVar4 < 0x5a1cac0a)) < 0 ==
            (SBORROW4(iVar1,-0x20c49c) != SBORROW4(iVar1 + 0x20c49c,(uint)(uVar4 < 0x5a1cac0a)))) {
          uVar9 = (int)(uVar7 - iVar3) / 1000;
          uVar7 = (uint)((ulonglong)uVar4 * 1000);
          iVar3 = uVar9 + uVar7;
          iVar1 = iVar1 * 1000 + (int)((ulonglong)uVar4 * 1000 >> 0x20) +
                  ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar7);
        }
        else {
          iVar3 = 0;
          iVar1 = -0x80000000;
        }
      }
      else {
        iVar3 = -1;
        iVar1 = 0x7fffffff;
      }
      puVar6[2] = *(uint *)(unaff_r5 + 0x78);
      puVar6[3] = uVar8;
      *(undefined8 *)puVar6 = uVar10;
      FUN_0c12f298(unaff_r5,0x2c653f1c,iVar3,iVar1);
    }
  }
  if (8 < *(byte *)(unaff_r5 + 0x28)) {
    FUN_0c1244dc(*(undefined4 *)(unaff_r5 + 0xc),2);
    *unaff_r9 = 1;
  }
  *unaff_r8 = 0x1c;
  FUN_0c125a24(unaff_r5,0x1c,1);
LAB_0c125dac:
  return uVar5 >> 0x1f;
}


