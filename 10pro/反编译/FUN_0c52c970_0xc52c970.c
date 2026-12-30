// FUN_0c52c970 @ 0xc52c970  (thumb)

undefined4 FUN_0c52c970(undefined4 *param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_138 [48];
  int iStack_108;
  
  iVar2 = FUN_0c2237a8(uRam20125700,auStack_138,0x2cb5ad7c,0);
  if (iVar2 < 0) {
    FUN_0c221d24(auStack_138);
    FUN_0c130d20(3,0x2cbca3b4,0x2cbcb09c,0x2cd2eb34);
    uVar3 = 0xffffffff;
  }
  else {
    uVar5 = *(uint *)(iStack_108 + 8);
    iVar2 = *(int *)(iStack_108 + 0x1c);
    uVar4 = *(uint *)(iStack_108 + 0x18);
    iVar6 = *(int *)(iStack_108 + 0xc);
    lVar1 = (ulonglong)uVar5 * (ulonglong)uVar4;
    *param_1 = (int)lVar1;
    param_1[1] = uVar4 * iVar6 + uVar5 * iVar2 + (int)((ulonglong)lVar1 >> 0x20);
    FUN_0c221d24(auStack_138);
    FUN_0c130d20(6,0x2cbca3d4,0x2cbcb09c,0x2cd2eb34,*param_1,param_1[1]);
    uVar3 = 0;
  }
  return uVar3;
}


