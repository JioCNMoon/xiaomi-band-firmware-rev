// FUN_0ca02298 @ 0xca02298  (thumb)

int FUN_0ca02298(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  
  uVar8 = *(undefined4 *)(param_2 + 0xb0);
  uVar7 = *(undefined4 *)(param_2 + 0xb4);
  iVar3 = param_2;
  uVar5 = uVar8;
  uVar6 = uVar7;
  while( true ) {
    iVar3 = FUN_0ca03f2c(param_1,iVar3,uVar5,uVar6,param_4);
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar2 = *(uint *)(param_2 + 0xb8) & *(int *)(param_1 + 0x18) - 1U >> 5 & 0x7ff;
    uVar4 = uVar2 * 0x20;
    cVar1 = *(char *)(*(int *)(param_1 + 0x70) + uVar4);
    iVar3 = *(int *)(param_1 + 0x70) + uVar4;
    if (cVar1 == '\0') break;
    if (((cVar1 != -0x1b) && (-1 < (int)((uint)*(byte *)(iVar3 + 0xb) << 0x1c))) &&
       (iVar3 = FUN_0ca4ed90(iVar3,param_2 + 0x61,0xb), iVar3 == 0)) {
      uVar5 = *(undefined4 *)(param_1 + 0x48);
      uVar6 = *(undefined4 *)(param_1 + 0x4c);
      *(uint *)(param_2 + 0x70) = uVar4 | uVar2 << 0x15;
      *(undefined4 *)(param_2 + 0x98) = uVar8;
      *(undefined4 *)(param_2 + 0x9c) = uVar7;
      *(undefined4 *)(param_2 + 0x78) = uVar5;
      *(undefined4 *)(param_2 + 0x7c) = uVar6;
      *(undefined4 *)(param_2 + 0x88) = uVar5;
      *(undefined4 *)(param_2 + 0x8c) = uVar6;
      *(undefined4 *)(param_2 + 0x80) = *(undefined4 *)(param_2 + 0xa8);
      *(undefined4 *)(param_2 + 0x84) = *(undefined4 *)(param_2 + 0xac);
      *(undefined4 *)(param_2 + 0x90) = *(undefined4 *)(param_2 + 0xa8);
      *(undefined4 *)(param_2 + 0x94) = *(undefined4 *)(param_2 + 0xac);
      return 0;
    }
    uVar9 = FUN_0ca044d8(param_1,param_2 + 0xa0);
    iVar3 = (int)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 != 0) {
      return -2;
    }
    uVar5 = *(undefined4 *)(param_2 + 0xb0);
    uVar6 = *(undefined4 *)(param_2 + 0xb4);
  }
  return -2;
}


