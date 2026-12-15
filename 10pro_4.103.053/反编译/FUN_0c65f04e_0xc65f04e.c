// FUN_0c65f04e @ 0xc65f04e  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c65f1d8) */

int FUN_0c65f04e(undefined4 param_1,char *param_2,uint param_3,undefined4 param_4,undefined4 param_5
                ,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  
  if (param_2 == (char *)0x0) {
    func_0x0c596c78(3,0x2cc578ac,0x9c,0x2cdcb6c8,0x2cc57910);
    return 0;
  }
  iVar2 = func_0x0c595bb0();
  func_0x0c5975c0(iVar2,0);
  func_0x0c595bc8(iVar2,0);
  func_0x0c596568(iVar2,0);
  func_0x0c595d88(iVar2,0);
  func_0x0c5975c0(iVar2,2,0);
  func_0x0c595bc8(iVar2,1,0);
  func_0x0c596f60(iVar2,0);
  func_0x0c597288(iVar2,0);
  func_0x0c596248(iVar2,0x200007d1);
  func_0x0c596128(iVar2,0);
  func_0x0c597180(iVar2,0);
  cVar8 = *param_2;
  while (cVar8 != '\0') {
    if (param_3 < 5) {
      uVar7 = (uint)*(byte *)(param_3 * 8 + 0x2cdcb6e4);
      goto LAB_0c65f12c;
    }
    param_2 = param_2 + 1;
    cVar8 = *param_2;
  }
  goto LAB_0c65f0f0;
LAB_0c65f12c:
  if (uVar7 != 0) {
    do {
      iVar4 = *(int *)(param_3 * 8 + 0x2cdcb6e0);
      uVar6 = 0;
      iVar3 = iVar4;
      while (iVar1 = uVar6 * 8, uVar6 = uVar6 + 1, *(char *)(iVar4 + iVar1) != cVar8) {
        iVar3 = iVar3 + 8;
        if (uVar6 == uVar7) goto LAB_0c65f19e;
      }
      iVar3 = *(int *)(iVar3 + 4);
      if (iVar3 == 0) {
LAB_0c65f19e:
        cVar8 = param_2[1];
        goto joined_r0x0c65f1a4;
      }
      uVar5 = func_0x0c5965a8(iVar2);
      func_0x0c5963e8(uVar5,iVar3);
      func_0x0c5975c0(uVar5,param_6,0);
      if ((*param_2 == '7') && (param_2[1] == '.')) goto LAB_0c65f1a8;
      func_0x0c595bc8(uVar5,param_4,0);
      param_2 = param_2 + 1;
      cVar8 = *param_2;
      if (cVar8 == '\0') goto LAB_0c65f0f0;
      if (uVar7 == 0) break;
    } while( true );
  }
  goto LAB_0c65f18c;
LAB_0c65f1a8:
  func_0x0c595bc8(uVar5,param_5,0);
  cVar8 = param_2[1];
joined_r0x0c65f1a4:
  param_2 = param_2 + 1;
  if (cVar8 == '\0') goto LAB_0c65f0f0;
  goto LAB_0c65f12c;
  while (param_2 = param_2 + 2, *param_2 != '\0') {
LAB_0c65f18c:
    if (param_2[1] == '\0') break;
  }
LAB_0c65f0f0:
  func_0x0c5964b8(iVar2,1);
  iVar3 = FUN_0c5f9e04(0xd);
  if (iVar3 != 0) {
    FUN_0c5f9e20(iVar3,0x10);
    FUN_0c5f9e30(iVar3,iVar2);
    func_0x0c597748(iVar2);
    iVar2 = iVar3;
  }
  return iVar2;
}


