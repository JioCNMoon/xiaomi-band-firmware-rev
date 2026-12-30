// FUN_0c34c494 @ 0xc34c494  (thumb)

int FUN_0c34c494(int *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *unaff_r6;
  uint *unaff_r8;
  uint unaff_r9;
  byte bStack_32;
  byte bStack_31;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (param_1 == (int *)0x0) {
    uVar3 = FUN_0c124180(0x2cb6d4e0,0x1122,0);
LAB_0c34c71a:
    FUN_0c14a59c(uVar3,param_1 + 10,&UNK_0c40a0a5,unaff_r6,(uint)param_1[0x14] / 100,uVar3);
    param_3 = unaff_r9;
LAB_0c34c552:
    FUN_0c142194(unaff_r8);
    iVar4 = iStack_2c +
            ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
             (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
    uVar3 = iStack_28 / 1000;
    param_1[0x5a] = uStack_30 * 1000000 + uVar3;
    param_1[0x5b] =
         iStack_2c +
         (((iVar4 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar4) -
         (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
         (uint)CARRY4(uStack_30 * 999999,uStack_30) +
         ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar3);
LAB_0c34c6bc:
    *(char *)((int)param_1 + 0x61) = (char)param_3;
  }
  else {
    FUN_0c130d20(4,0x2cb6daf8,*param_1,param_3);
    if (*param_1 == 1) {
      if (*(byte *)((int)param_1 + 0x61) == param_3) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_0c34b938(param_1,param_3);
        if (iVar4 < 0) {
          FUN_0c130d20(3,0x2cb6db30,iVar4);
          return iVar4;
        }
        *(char *)((int)param_1 + 0x61) = (char)param_3;
      }
      goto LAB_0c34c4d0;
    }
    if (*param_1 != 4) {
      return -0x16;
    }
    unaff_r6 = param_1 + -0x1c;
    if (*(byte *)((int)param_1 + 0x61) != param_3) {
      if (param_3 != 0) {
        FUN_0c135d0c(20000);
        bStack_31 = *(byte *)((int)param_1 + 0x172);
        if (((bStack_31 & 3) == 2) && (-1 < (int)((uint)bStack_31 << 0x1c))) {
          uVar3 = (*(byte *)(param_1 + 0x5d) & 0xf) - 5;
          if (uVar3 < 10) {
            uVar5 = *(undefined4 *)(uVar3 * 4 + 0x2cd0b0c0);
          }
          else {
            uVar5 = 640000;
          }
          *(byte *)((int)param_1 + 0x172) = bStack_31 | 0x80;
          uStack_30 = CONCAT31(uStack_30._1_3_,bStack_31) | 0x80;
          FUN_0c349adc(unaff_r6,0x1f,&uStack_30,1);
          FUN_0c135d0c(uVar5);
          bStack_31 = *(byte *)((int)param_1 + 0x172);
        }
        unaff_r8 = &uStack_30;
        bStack_31 = bStack_31 & 0xf3 | 0xc;
        *(byte *)((int)param_1 + 0x172) = bStack_31;
        FUN_0c349adc(unaff_r6,0x1f,&bStack_31,1);
        FUN_0c135d0c(200);
        uVar3 = (uint)*(byte *)(param_1 + 0x18);
        unaff_r9 = param_3;
        if (uVar3 == 0) goto LAB_0c34c71a;
        q0FR(0,param_1 + 10);
        goto LAB_0c34c552;
      }
      uVar3 = (*(byte *)(param_1 + 0x5d) & 0xf) - 5;
      if (uVar3 < 10) {
        iVar4 = *(int *)(uVar3 * 4 + 0x2cd0b0c0);
      }
      else {
        iVar4 = 640000;
      }
      bStack_32 = *(byte *)((int)param_1 + 0x172);
      bVar1 = bStack_32 & 3;
      if ((bStack_32 & 3) == 2) {
        *(byte *)((int)param_1 + 0x172) = bStack_32 | 0x80;
        uStack_30 = CONCAT31(uStack_30._1_3_,bStack_32) | 0x80;
        FUN_0c349adc(unaff_r6,0x1f,&uStack_30,1);
        parallel_bars(unaff_r6,2,&bStack_31);
        bStack_32 = *(byte *)((int)param_1 + 0x172) & 0xf3;
        *(byte *)((int)param_1 + 0x172) = bStack_32;
        FUN_0c349adc(unaff_r6,0x1f,&bStack_32,1);
        FUN_0c135d0c(iVar4 << 1);
        bVar1 = *(byte *)((int)param_1 + 0x172);
        *(byte *)((int)param_1 + 0x172) = bVar1 & 0x7f;
        uStack_30 = CONCAT31(uStack_30._1_3_,bVar1) & 0xffffff7f;
        FUN_0c349adc(unaff_r6,0x1f,&uStack_30,1);
        uStack_30 = CONCAT31(uStack_30._1_3_,4);
        FUN_0c34af28(unaff_r6);
      }
      else {
        parallel_bars(unaff_r6,2,&bStack_31);
        if ((bVar1 == 0) && (-1 < (int)((uint)bStack_31 << 0x1f))) {
          uVar3 = (*(byte *)((int)param_1 + 0x173) & 0xf) - 5;
          if (uVar3 < 10) {
            uVar5 = *(undefined4 *)(uVar3 * 4 + 0x2cd0b0c0);
          }
          else {
            uVar5 = 640000;
          }
          bStack_31 = bStack_31 | 1;
          battle_rope(unaff_r6,2,&bStack_31);
          FUN_0c135d0c(uVar5);
        }
        bStack_32 = *(byte *)((int)param_1 + 0x172) & 0xf3;
        *(byte *)((int)param_1 + 0x172) = bStack_32;
        FUN_0c349adc(unaff_r6,0x1f,&bStack_32,1);
        uStack_30 = CONCAT31(uStack_30._1_3_,4);
        FUN_0c34af28(unaff_r6);
      }
      FUN_0c349adc(unaff_r6,2,&uStack_30,1);
      FUN_0c135d0c(10);
      iVar4 = 300;
      do {
        if (-1 < (int)(uStack_30 << 0x1d)) break;
        FUN_0c349b78(unaff_r6,2,&uStack_30,1);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      walking_machine(unaff_r6);
      q0FR(0,param_1 + 10);
      goto LAB_0c34c6bc;
    }
  }
  param_1 = unaff_r6;
  iVar4 = 0;
LAB_0c34c4d0:
  if (((*(char *)((int)param_1 + 0x141) == '\0') && ((char)param_1[0x18] == '\0')) &&
     ((char)param_1[0x34] == '\0')) {
    piVar2 = *(int **)((undefined1 *)param_1[0x54] + 0x14);
    (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)param_1[0x54],2);
  }
  return iVar4;
}


