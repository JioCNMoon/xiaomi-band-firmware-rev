// mifind_create_instance_4 @ 0xc3fe2dc  (thumb)

/* WARNING: Possible PIC construction at 0x0c3fe330: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3fe334) */

void mifind_create_instance_4(int param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0x2cdab0a0;
  param_2[1] = *(undefined4 *)(param_1 + 4);
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    if (uVar6 < 0xb) {
      param_4 = uVar6 << 1;
      iVar2 = (int)param_2 + 9;
      *(char *)(param_2 + 2) = (char)param_4;
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c3fe398;
      param_4 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c9c1e5c(param_4);
      param_4 = param_4 | 1;
      param_2[2] = param_4;
      param_2[3] = uVar6;
      param_2[4] = iVar2;
    }
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    param_2[2] = *(undefined4 *)(param_1 + 8);
    param_2[3] = uVar3;
    param_2[4] = uVar4;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x14) << 0x1f)) {
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      uVar4 = *(undefined4 *)(param_1 + 0x1c);
      param_2[5] = *(undefined4 *)(param_1 + 0x14);
      param_2[6] = uVar3;
      param_2[7] = uVar4;
      return;
    }
    uVar6 = *(uint *)(param_1 + 0x18);
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    if (uVar6 < 0xb) {
      iVar2 = (int)param_2 + 0x15;
      *(char *)(param_2 + 5) = (char)(uVar6 << 1);
    }
    else {
      if (0xffffffef < uVar6) {
LAB_0c3fe398:
        iVar2 = FUN_0ca47fd4();
        if ((int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f) < 0) {
          FUN_0c9c1eac(*(undefined4 *)(iVar2 + 0x1c),*(uint *)(iVar2 + 0x14) & 0xfffffffe);
          bVar1 = *(byte *)(iVar2 + 8);
        }
        else {
          bVar1 = *(byte *)(iVar2 + 8);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c9c1e9c(*(undefined4 *)(iVar2 + 0x10),*(uint *)(iVar2 + 8) & 0xfffffffe);
          return;
        }
        return;
      }
      uVar5 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c9c1e5c(uVar5);
      param_2[5] = uVar5 | 1;
      param_2[6] = uVar6;
      param_2[7] = iVar2;
    }
  }
  (*(code *)0x2768a1)(iVar2,uVar3,uVar6 + 1,param_4);
  return;
}


