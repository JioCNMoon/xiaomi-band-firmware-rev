// FUN_0c7f1a00 @ 0xc7f1a00  (thumb)

void FUN_0c7f1a00(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 uStack_128;
  undefined4 uStack_127;
  undefined2 uStack_123;
  undefined1 auStack_120 [260];
  
  uVar1 = FUN_0c347c5c(param_2);
  FUN_0ca4ef40(6,0,0x2cca6340,0x2cc85440,0x2cde92bc,uVar1,param_3,param_5);
  func_0x0c596e18(auStack_120,0,0xff);
  if (param_3 != 1) {
    FUN_0c54c588(0x2cbcbdf8,auStack_120,0x2ccef414);
    uVar1 = FUN_0c85f5d8();
    FUN_0c34a994(uVar1,param_2,param_3,1);
    return;
  }
  uVar1 = FUN_0c85f5d8();
  FUN_0c34a368(uVar1,param_2,auStack_120,0x41);
  uVar1 = FUN_0c85f5d8();
  uVar2 = FUN_0c34a3f0(uVar1,param_2);
  if ((param_5 == -1) && ((uVar2 & 0x201f00) == 0x200400)) {
    uVar1 = FUN_0c85f5d8();
    FUN_0c34a994(uVar1,param_2,1,1);
  }
  else {
    if (cRam2011366c == '\0') {
      FUN_0ca4ef40(4,0,0x2cca6370,0x2cc85440,0x2cde92bc);
      return;
    }
    puVar3 = (undefined1 *)FUN_0ca57fd4(0x1c);
    if (puVar3 == (undefined1 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cca62f0,0x2cc85440,0x2cde92bc);
    }
    else {
      *(int *)(puVar3 + 4) = param_5;
      *(uint *)(puVar3 + 8) = uVar2;
      puVar3[0x12] = 0;
      *puVar3 = 1;
      iVar4 = FUN_0c8fff18();
      puVar3[0x18] = iVar4 == 1;
      FUN_0c347d28(puVar3 + 0xc,param_2);
      iVar4 = func_0x0c597140(auStack_120,0x2ccef414);
      if (iVar4 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_0ca4e878(auStack_120);
      }
      *(undefined4 *)(puVar3 + 0x14) = uVar1;
      uVar1 = FUN_0c347c5c(puVar3 + 0xc);
      FUN_0ca4ef40(6,0,0x2cca6318,0x2cc85440,0x2cde92bc,uVar1,auStack_120);
      uStack_128 = 0;
      uStack_127 = *param_2;
      uStack_123 = *(undefined2 *)(param_2 + 1);
      FUN_0c8f7474(0x2b,&uStack_128,1);
      FUN_0c7f5158(puVar3,5);
    }
  }
  return;
}


