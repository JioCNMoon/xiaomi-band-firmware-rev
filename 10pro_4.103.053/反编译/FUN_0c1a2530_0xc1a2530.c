// FUN_0c1a2530 @ 0xc1a2530  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c1a2530(int *param_1,char *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  
  if (*param_2 == '\x11') {
    iVar2 = *param_1;
    uVar3 = *(uint *)(*(int *)(iVar2 + 0x34) + *(int *)(param_2 + 8) * 4);
    if ((uVar3 & 0x7f) == 0x33) {
      iVar2 = (int)*(char *)(*(int *)(iVar2 + 0x40) + param_1[4] + -1);
      if (iVar2 == -0x80) {
        cVar9 = 'y';
        param_1[9] = param_1[9] + -1;
      }
      else {
        cVar9 = *(char *)((int)param_1 + 0x35) + -1;
        param_1[6] = param_1[6] - iVar2;
      }
      *(char *)((int)param_1 + 0x35) = cVar9;
      param_1[4] = param_1[4] + -1;
      uVar3 = uVar3 >> 9 & 0x7f80 | param_3 << 0xf ^ 0x8000U | 0x42;
      goto LAB_0c1a2566;
    }
LAB_0c1a258a:
    uVar3 = *(byte *)(param_1 + 0xd) + 1;
    if (*(byte *)(iVar2 + 8) < uVar3) {
      if (0xfe < uVar3) {
        FUN_0c1ac7e8(param_1[2],0x2cbbcf9c);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(char *)(iVar2 + 8) = (char)uVar3;
      uVar3 = *(byte *)(param_1 + 0xd) + 1;
    }
    *(char *)(param_1 + 0xd) = (char)uVar3;
    FUN_0c1a201c(param_1,param_2,(uVar3 & 0xff) - 1);
    if (*param_2 == '\b') goto LAB_0c1a2546;
  }
  else {
    if (*param_2 != '\b') {
      iVar2 = *param_1;
      goto LAB_0c1a258a;
    }
LAB_0c1a2546:
    iVar7 = *(int *)(param_2 + 8);
    iVar2 = FUN_0c1b0afc(param_1);
    if (iVar2 <= iVar7) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
  }
  uVar3 = param_3 << 0xf | *(int *)(param_2 + 8) << 0x10 | 0x7fc3;
LAB_0c1a2566:
  FUN_0c1a1be4(param_1,uVar3);
  iVar5 = *param_1;
  iVar2 = FUN_0c1ac8fc(*(undefined4 *)(param_1[2] + 0x34),*(undefined4 *)(iVar5 + 0x34),param_1[4],
                       iVar5 + 0x14,4,0x3fffffff,0x2cbbcf78);
  *(int *)(iVar5 + 0x34) = iVar2;
  iVar7 = param_1[4];
  param_1[4] = iVar7 + 1;
  *(undefined4 *)(iVar2 + iVar7 * 4) = 0x7fffff38;
  iVar2 = param_1[2];
  iVar8 = *(int *)(iVar2 + 8);
  uVar3 = iVar8 - param_1[6];
  iVar7 = param_1[4] + -1;
  if (((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < 0x80) &&
     (bVar1 = *(byte *)((int)param_1 + 0x35), *(byte *)((int)param_1 + 0x35) = bVar1 + 1,
     bVar1 < 0x79)) {
    uVar6 = (undefined1)uVar3;
  }
  else {
    uVar6 = 0x80;
    iVar2 = FUN_0c1ac8fc(*(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(iVar5 + 0x44),param_1[9],
                         iVar5 + 0x24,8,0x1fffffff,0x2cbf56a4);
    *(int *)(iVar5 + 0x44) = iVar2;
    *(int *)(iVar2 + param_1[9] * 8) = iVar7;
    iVar2 = *(int *)(iVar5 + 0x44);
    iVar4 = param_1[9];
    param_1[9] = iVar4 + 1;
    *(int *)(iVar2 + iVar4 * 8 + 4) = iVar8;
    iVar2 = param_1[2];
    *(undefined1 *)((int)param_1 + 0x35) = 0;
  }
  iVar2 = FUN_0c1ac8fc(*(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(iVar5 + 0x40),iVar7,
                       iVar5 + 0x18,1,0x7fffffff,0x2cbbcf78);
  *(int *)(iVar5 + 0x40) = iVar2;
  *(undefined1 *)(iVar2 + iVar7) = uVar6;
  param_1[6] = iVar8;
  return param_1[4] + -1;
}


