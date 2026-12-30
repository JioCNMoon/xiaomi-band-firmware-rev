// FUN_0c26f470 @ 0xc26f470  (thumb)

int FUN_0c26f470(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  longlong lVar10;
  
  iVar6 = *(int *)(param_4 + 0x34);
  uVar5 = *(uint *)(param_4 + 0x30);
  if (-1 < iVar6) {
    uVar4 = *(uint *)(param_4 + 0x38);
    iVar1 = *(int *)(param_4 + 0x3c);
    if ((int)((iVar1 - iVar6) - (uint)(uVar4 < uVar5)) < 0 ==
        (SBORROW4(iVar1,iVar6) != SBORROW4(iVar1 - iVar6,(uint)(uVar4 < uVar5)))) {
      return 0;
    }
    uVar7 = uVar5 - uVar4;
    iVar1 = (iVar6 - iVar1) - (uint)(uVar5 < uVar4);
    uVar9 = FUN_0c26d298(param_3);
    iVar6 = (int)((ulonglong)uVar9 >> 0x20);
    bVar8 = uVar7 < (uint)uVar9;
    if ((int)((iVar1 - iVar6) - (uint)bVar8) < 0 !=
        (SBORROW4(iVar1,iVar6) != SBORROW4(iVar1 - iVar6,(uint)bVar8))) {
      param_3 = FUN_0c26d2f0(uVar7,iVar1);
      if (param_3 == 0) {
        return 0;
      }
      goto LAB_0c26f4b2;
    }
  }
  if (param_3 == 0) {
    return 0;
  }
LAB_0c26f4b2:
  iVar6 = *(int *)(param_4 + 0xc);
  if (iVar6 == 0) {
    uVar2 = FUN_0c12bc8c(0);
    param_3 = FUN_0c12afd0(param_1,1,param_3,uVar2);
    FUN_0c12bc8c(0);
    iVar6 = FUN_0c12ba1c();
    if (iVar6 != 0) {
      iVar6 = *(int *)(param_4 + 0x40);
      if (iVar6 != 0) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        uVar2 = FUN_0c1306fc(*puVar3);
        FUN_0c2747fc(iVar6,0x2cb48458,uVar2);
        *(undefined4 *)(param_4 + 0x40) = 0;
      }
      return 0x10000000;
    }
  }
  else {
    iVar1 = FUN_0c26d2f0(*(undefined4 *)(param_4 + 0x38),*(undefined4 *)(param_4 + 0x3c));
    func_0x0c4c8db0(param_1,iVar1 + iVar6,param_3);
  }
  lVar10 = FUN_0c26d298(param_3);
  *(longlong *)(param_4 + 0x38) = lVar10 + *(longlong *)(param_4 + 0x38);
  return param_3;
}


