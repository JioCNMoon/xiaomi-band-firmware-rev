// FUN_0c862284 @ 0xc862284  (thumb)

void FUN_0c862284(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iStack_24;
  
  uVar6 = 0;
  iStack_24 = 0;
  if (4 < *(uint *)(param_1 + 0xa0)) {
    uVar5 = (uint)*(byte *)(param_1 + 0x24);
    uVar6 = uVar5 & 1;
    if ((int)(uVar5 << 0x1e) < 0) {
      uVar6 = uVar6 | 2;
    }
    if ((int)(uVar5 << 0x1d) < 0) {
      uVar6 = uVar6 | 4;
    }
  }
  iVar7 = param_2 + 0x44;
  iVar1 = FUN_0c37ae24(&iStack_24,iVar7,0xb);
  uVar3 = *(undefined4 *)(param_2 + 0x50);
  param_2 = param_2 + 4;
  iVar4 = param_1 + 0x60;
  iVar2 = iVar7;
  iVar8 = iStack_24;
  uVar5 = uVar6;
  FUN_0ca4ef40(6,0,0x2ccbfc1c,0x2cc56d34,0x2cdf8e5c,param_1,iVar4,iVar7,param_2,uVar3,iStack_24,
               uVar6);
  if ((iVar1 == 0) && (iStack_24 != 0)) {
    FUN_0ca4ecfc(0x201166ac,iVar7,0xc);
    if ((pcRam201166bc != (code *)0x0) && (iVar2 = func_0x0c597140(param_1,0x2ccbfc0c), iVar2 == 0))
    {
      (*pcRam201166bc)(1,uVar6);
      return;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc55f48,0x2cc56d34,0x2cdf8e5c,iVar1,iVar4,iVar2,param_2,uVar3,iVar8,uVar5);
  }
  return;
}


