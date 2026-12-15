// FUN_0c7ca280 @ 0xc7ca280  (thumb)

void FUN_0c7ca280(float param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [64];
  
  iVar1 = FUN_0c7cc768();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde6238);
  }
  else if (*(char *)(iVar1 + 0x100) == '\0') {
    func_0x0c596e18(auStack_80,0,0x20);
    if (*(char *)(*(int *)(iVar1 + 4) + (uint)*(byte *)(iVar1 + 0xe9) * 0x14 + 0x1c) == '\0') {
      uVar3 = 0x2cc9eedc;
      uVar2 = 0x2cc9eef4;
    }
    else {
      uVar3 = 0x2cc9eea4;
      uVar2 = 0x2cc9eec0;
    }
    uVar2 = FUN_0ca41990(uVar2,uVar3,*(undefined4 *)(iVar1 + 0xfc));
    FUN_0ca46938(auStack_80,0x20,uVar2,*(undefined4 *)(iVar1 + 0xfc));
    iVar5 = *(int *)(iVar1 + 0xfc);
    iVar4 = iVar5;
    if ((iVar5 != 0) && (iVar4 = 0x78 / iVar5, iVar4 != 0)) {
      uVar6 = FUN_0ca9d35c(param_1 / (float)(longlong)iVar4);
      FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
      iVar4 = FUN_0ca9d96c();
    }
    func_0x0c596e18(auStack_60,0,0x40);
    if (iVar4 <= iVar5) {
      iVar5 = iVar4;
    }
    FUN_0ca46938(auStack_60,0x40,0x2cc9ef08,iVar5,auStack_80);
    func_0x0c595c20(*(undefined4 *)(iVar1 + 0x10),auStack_60);
    *(int *)(iVar1 + 0xf0) = (int)param_1;
    func_0x0c596680(param_2,(int)param_1,0);
  }
  return;
}


