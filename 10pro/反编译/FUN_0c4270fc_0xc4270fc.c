// FUN_0c4270fc @ 0xc4270fc  (thumb)

uint FUN_0c4270fc(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  uVar5 = 0;
  iVar3 = 0;
  piVar6 = (int *)0x2010eb90;
  while ((uVar1 = FUN_0c99b5a0(param_1), uVar5 < uVar1 &&
         (iVar2 = FUN_0c99b688(param_1,uVar5), iVar2 != 0))) {
    iVar4 = *piVar6;
    iVar2 = func_0x0c4c9448(param_1,0,0x14);
    uVar5 = uVar5 + 1;
    iVar3 = iVar3 + iVar4 + iVar2;
    piVar6 = piVar6 + 1;
  }
  iVar2 = func_0x0c4c7f80(param_1);
  return iVar2 + iVar3 & ~(iVar2 + iVar3 >> 0x1f);
}


