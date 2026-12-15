// FUN_0ca6a388 @ 0xca6a388  (thumb)

int FUN_0ca6a388(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_3c [32];
  
  puVar1 = (undefined4 *)FUN_0ca3fd74();
  uVar5 = *puVar1;
  FUN_0ca46768(auStack_3c);
  FUN_0ca46808(auStack_3c,param_4);
  FUN_0ca46850(auStack_3c,param_3);
  FUN_0ca46824(auStack_3c,param_2);
  iVar2 = FUN_0ca58054(0x108);
  iVar4 = 0xc;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x4c) = 0x2000;
    iVar4 = FUN_0ca6a53c(iVar2,param_1,param_5,0,auStack_3c,param_6,uVar5);
    FUN_0ca46840(auStack_3c);
    if (iVar4 < 0) {
      FUN_0ca57f88(iVar2);
      iVar4 = -iVar4;
    }
    else {
      iVar4 = *(int *)(iVar2 + 0x34);
      FUN_0ca6aae8();
      if (-1 < iVar4) {
        return iVar4;
      }
      iVar4 = -iVar4;
    }
  }
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar4;
  return -1;
}


