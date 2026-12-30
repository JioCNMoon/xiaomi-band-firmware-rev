// FUN_0c14be48 @ 0xc14be48  (thumb)

void FUN_0c14be48(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar3 = *(int *)(param_2 + 0xc);
  iVar5 = *(int *)(param_1 + 0x38);
  if ((*(byte *)(param_2 + 0xb) & 0xc0) != 0xc0) {
    uVar4 = *(int *)(param_1 + 0x24) - 1U & *(uint *)(param_2 + 8) & 0x3fffffff;
    iVar3 = *(int *)(*(int *)(param_1 + 0x34) + uVar4 * 4);
    uVar1 = *(uint *)(iVar5 + iVar3 * 4);
    if (param_2 != uVar1) goto LAB_0c14bea6;
    *(undefined4 *)(*(int *)(param_1 + 0x34) + uVar4 * 4) = *(undefined4 *)(param_2 + 0xc);
  }
LAB_0c14be7c:
  *(uint *)(*(int *)(param_1 + 0x38) + iVar3 * 4) = *(int *)(param_1 + 0x3c) << 1 | 1;
  *(int *)(param_1 + 0x3c) = iVar3;
  FUN_0c14ad54(param_1);
  uVar4 = *(int *)(param_1 + 0x28) - 1;
  *(uint *)(param_1 + 0x28) = uVar4;
  if (-1 < (int)uVar4) {
    return;
  }
  uVar2 = 0xc41;
  do {
    uVar6 = FUN_0c064b8a(0x2c65dea0,uVar2,0,uVar4,param_4);
    do {
      param_2 = (uint)((ulonglong)uVar6 >> 0x20);
      iVar3 = *(int *)((int)uVar6 + 0xc);
      uVar1 = *(uint *)(iVar5 + iVar3 * 4);
      uVar4 = uVar1;
      if (param_2 == uVar1) {
        *(undefined4 *)((int)uVar6 + 0xc) = *(undefined4 *)(param_2 + 0xc);
        goto LAB_0c14be7c;
      }
LAB_0c14bea6:
      uVar6 = CONCAT44(param_2,uVar1);
    } while (iVar3 != 0);
    uVar2 = 0xc2d;
  } while( true );
}


