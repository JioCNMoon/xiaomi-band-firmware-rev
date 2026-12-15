// FUN_0c529684 @ 0xc529684  (thumb)

int FUN_0c529684(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [332];
  
  iVar4 = 0;
  uVar5 = 0;
  iVar1 = FUN_0c2801f8(0,auStack_170,param_2,1,0,0);
  FUN_0c27f214(auStack_170);
  iVar3 = iVar1;
  if (-1 < iVar1) {
    uVar2 = FUN_0ca57fd4(0x10000);
    FUN_0c27aebc(auStack_178,uVar2,0x10000);
    do {
      iVar3 = FUN_0c2802bc(0,auStack_170,iVar1,auStack_178,1,uVar5,iVar4,0,0);
      FUN_0c27f214(auStack_170);
      iVar4 = iVar4 + iVar3;
      if (iVar3 < 1) break;
      iVar3 = FUN_0c529810(param_1,auStack_178[0],iVar3);
    } while (iVar3 == 0);
    FUN_0c27ffe0(0,auStack_170,iVar1);
    FUN_0ca57f88(uVar2);
  }
  return iVar3;
}


