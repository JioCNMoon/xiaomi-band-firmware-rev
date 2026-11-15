//  @ 0xc125d0c  (thumb)

uint FUN_0c125d0c(int param_1,uint *param_2,undefined1 *param_3,undefined1 *param_4,
                 undefined1 param_5)

{
  uint extraout_r1;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_0c1242f4(param_1,param_2,param_5);
  if (-1 < (int)extraout_r1) goto LAB_0c125dac;
  uVar4 = *param_2 - *(uint *)(param_1 + 0x710);
  iVar1 = (param_2[1] - *(int *)(param_1 + 0x714)) - (uint)(*param_2 < *(uint *)(param_1 + 0x710));
  uVar5 = param_2[2];
  iVar3 = *(int *)(param_1 + 0x718);
  if (*(char *)(param_1 + 0x28) == '\x03') {
    if ((int)((0x20c49b - iVar1) - (uint)(0xa5e353f6 < uVar4)) < 0 ==
        (SBORROW4(0x20c49b,iVar1) != SBORROW4(0x20c49b - iVar1,(uint)(0xa5e353f6 < uVar4)))) {
      if ((int)((iVar1 + 0x20c49c) - (uint)(uVar4 < 0x5a1cac0a)) < 0 ==
          (SBORROW4(iVar1,-0x20c49c) != SBORROW4(iVar1 + 0x20c49c,(uint)(uVar4 < 0x5a1cac0a)))) {
        uVar6 = (int)(uVar5 - iVar3) / 1000;
        uVar5 = (uint)((ulonglong)uVar4 * 1000);
        iVar3 = uVar6 + uVar5;
        iVar1 = iVar1 * 1000 + (int)((ulonglong)uVar4 * 1000 >> 0x20) +
                ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar5);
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
    func_0x0c12f298(param_1,uVar2,iVar3,iVar1);
  }
  else {
    if (*(char *)(param_1 + 0x28) == '\x04') {
      if ((int)((0x20c49b - iVar1) - (uint)(0xa5e353f6 < uVar4)) < 0 ==
          (SBORROW4(0x20c49b,iVar1) != SBORROW4(0x20c49b - iVar1,(uint)(0xa5e353f6 < uVar4)))) {
        if ((int)((iVar1 + 0x20c49c) - (uint)(uVar4 < 0x5a1cac0a)) < 0 ==
            (SBORROW4(iVar1,-0x20c49c) != SBORROW4(iVar1 + 0x20c49c,(uint)(uVar4 < 0x5a1cac0a)))) {
          uVar6 = (int)(uVar5 - iVar3) / 1000;
          uVar5 = (uint)((ulonglong)uVar4 * 1000);
          iVar3 = uVar6 + uVar5;
          iVar1 = iVar1 * 1000 + (int)((ulonglong)uVar4 * 1000 >> 0x20) +
                  ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar5);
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
    if (*(int *)(param_1 + 0x7c) == -1 && *(int *)(param_1 + 0x78) == -1) {
      if ((int)((0x20c49b - iVar1) - (uint)(0xa5e353f6 < uVar4)) < 0 ==
          (SBORROW4(0x20c49b,iVar1) != SBORROW4(0x20c49b - iVar1,(uint)(0xa5e353f6 < uVar4)))) {
        if ((int)((iVar1 + 0x20c49c) - (uint)(uVar4 < 0x5a1cac0a)) < 0 ==
            (SBORROW4(iVar1,-0x20c49c) != SBORROW4(iVar1 + 0x20c49c,(uint)(uVar4 < 0x5a1cac0a)))) {
          uVar5 = (int)(uVar5 - iVar3) / 1000;
          uVar6 = (uint)((ulonglong)uVar4 * 1000);
          iVar3 = uVar5 + uVar6;
          iVar1 = iVar1 * 1000 + (int)((ulonglong)uVar4 * 1000 >> 0x20) +
                  ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar6);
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
      func_0x0c12f298(param_1,0x2c653f6d,iVar3,iVar1,*(undefined8 *)(param_1 + 0x88));
    }
    else {
      if ((int)((0x20c49b - iVar1) - (uint)(0xa5e353f6 < uVar4)) < 0 ==
          (SBORROW4(0x20c49b,iVar1) != SBORROW4(0x20c49b - iVar1,(uint)(0xa5e353f6 < uVar4)))) {
        if ((int)((iVar1 + 0x20c49c) - (uint)(uVar4 < 0x5a1cac0a)) < 0 ==
            (SBORROW4(iVar1,-0x20c49c) != SBORROW4(iVar1 + 0x20c49c,(uint)(uVar4 < 0x5a1cac0a)))) {
          uVar6 = (int)(uVar5 - iVar3) / 1000;
          uVar5 = (uint)((ulonglong)uVar4 * 1000);
          iVar3 = uVar6 + uVar5;
          iVar1 = iVar1 * 1000 + (int)((ulonglong)uVar4 * 1000 >> 0x20) +
                  ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar5);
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
      func_0x0c12f298(param_1,0x2c653f1c,iVar3,iVar1,*(undefined8 *)(param_1 + 0x88),
                      *(int *)(param_1 + 0x78),*(int *)(param_1 + 0x7c));
    }
  }
  if (8 < *(byte *)(param_1 + 0x28)) {
    FUN_0c1244dc(*(undefined4 *)(param_1 + 0xc),2);
    *param_3 = 1;
  }
  *param_4 = 0x1c;
  FUN_0c125a24(param_1,0x1c,1);
LAB_0c125dac:
  return extraout_r1 >> 0x1f;
}


