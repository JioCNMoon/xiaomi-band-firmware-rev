// FUN_0c1b8566 @ 0xc1b8566  (thumb)

int FUN_0c1b8566(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 unaff_r4;
  longlong lVar8;
  
  uVar2 = FUN_0c1a025c(param_1,1,param_4);
  FUN_0c19d3c4(param_1,1);
  iVar3 = FUN_0c1a0990(param_1,uVar2,0);
  if (iVar3 == 0) {
    FUN_0c19eef0(param_1,0,0xffffffff,0,0xc1b7d39);
    iVar3 = FUN_0c19d3ac(param_1);
    return iVar3 + -1;
  }
  uVar2 = 0xc19f251;
  lVar8 = FUN_0c1a60ec(param_1);
  iVar1 = (int)((ulonglong)lVar8 >> 0x20);
  iVar3 = (int)lVar8;
  puVar4 = *(undefined4 **)(iVar3 + 0xc);
  if (lVar8 < 0x100000000) {
    if (-0xf462700000001 < lVar8) {
      puVar5 = puVar4 + iVar1 * 4;
      goto LAB_0c19f268;
    }
    if (iVar1 == -0xf4628) {
      puVar5 = (undefined4 *)(*(int *)(iVar3 + 0x10) + 0x28);
      goto LAB_0c19f268;
    }
    piVar6 = (int *)**(int **)(iVar3 + 0x14);
    if ((char)piVar6[2] != '\x16') {
      iVar7 = *piVar6;
      if (-0xf4628 - iVar1 <= (int)(uint)*(byte *)(iVar7 + 6)) {
        puVar5 = (undefined4 *)(iVar7 + (-0xf4628 - iVar1) * 0x10);
        goto LAB_0c19f268;
      }
    }
  }
  else {
    puVar5 = (undefined4 *)(**(int **)(iVar3 + 0x14) + iVar1 * 0x10);
    if (puVar5 < puVar4) goto LAB_0c19f268;
  }
  puVar5 = (undefined4 *)(*(int *)(iVar3 + 0x10) + 0x38);
LAB_0c19f268:
  iVar1 = FUN_0c1b1cb0(iVar3,*puVar5,puVar4 + -4,puVar5,param_4,unaff_r4,&stack0xfffffff8,uVar2);
  if (iVar1 != 0) {
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 0x10;
    return iVar1;
  }
  *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -0x10;
  return 0;
}


