// FUN_0c5f68f0 @ 0xc5f68f0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c89d6d2) */
/* WARNING: Removing unreachable block (ram,0x0c89d704) */

void FUN_0c5f68f0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  iStack_3c = param_4;
  func_0x0c596670(param_1,0x200007d1);
  func_0x0c596ca0(param_1,0);
  uVar2 = func_0x0c596100(param_1,0,0x5a);
  uStack_30 = uVar2;
  uVar3 = func_0x0c596100(param_1,0,0x5b);
  uStack_30 = uVar3;
  uVar4 = func_0x0c596100(param_1,0,0x5c);
  uStack_30 = uVar4;
  uVar5 = func_0x0c5971a8(param_1);
  func_0x0c596f78(&uStack_38,param_3,uVar2,uVar3,uVar4,param_2,0);
  func_0x0c596f78(&uStack_30,uVar5,uVar2,uVar3,uVar4,param_2,0);
  iVar6 = iStack_34;
  iVar7 = iStack_2c;
  if (iStack_34 <= iStack_2c) {
    iVar7 = iStack_34;
  }
  func_0x0c596670(param_1,iVar7);
  if (iVar6 < iStack_2c) {
    func_0x0c5974f0(param_1);
    func_0x0c596ca0(param_1,1);
  }
  if (iStack_3c != 0) {
    uStack_28 = 0;
    uStack_30 = 0;
    iStack_2c = param_1;
    func_0x0c596120(uRam20116bd0,&uStack_30,0);
    func_0x0c5974f0(param_1);
    iStack_3c = 0;
    uVar2 = func_0x0c596100(param_1,0,0x5a);
    iVar6 = *(int *)(param_1 + 0x34);
    cVar1 = *(char *)(iVar6 + iStack_3c);
    uStack_30 = uVar2;
    while (cVar1 != '\0') {
      func_0x0c596090(iVar6,&uStack_38,&iStack_34,&iStack_3c);
      func_0x0c596f18(uVar2,&uStack_30,uStack_38,iStack_34);
      iVar6 = *(int *)(param_1 + 0x34);
      cVar1 = *(char *)(iVar6 + iStack_3c);
    }
    *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) | 1;
    iVar6 = FUN_0c89d134(param_1);
    if (iVar6 != 0) {
      func_0x0c597698(uRam20116bd0,iVar6,0);
    }
    return;
  }
  return;
}


