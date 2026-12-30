// FUN_0c5320c4 @ 0xc5320c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5320c4(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  undefined1 auStack_60 [68];
  
  func_0x0c4c8980(auStack_60,0,0x40);
  fVar4 = *(float *)(param_2 * 0x48 + 0x200d8cf8);
  iVar3 = (int)(fVar4 * 10.0) % 10;
  if (iVar3 != 0) {
    iVar3 = 0x1e;
  }
  if (fVar4 < 0.0 == NAN(fVar4)) {
    uVar2 = 0x2cbcbd10;
  }
  else {
    uVar2 = 0x2cbcbd20;
  }
  FUN_0c12a83c(auStack_60,uVar2,param_2 * 0x48 + 0x200d8cd6,(int)fVar4,iVar3);
  uVar2 = FUN_0c408514(param_1);
  uVar1 = FUN_0c125c38(param_2 * 0x48 + 0x200d8cfc);
  FUN_0c408560(uVar2,0,uVar1,auStack_60,0,0,6);
  FUN_0c408ca0(uVar2,1);
  uVar1 = FUN_0c408c60(uVar2);
  FUN_0c99f4cc(*_FUN_0c5321b8,uVar1);
  if (bRam20119748 == param_2) {
    FUN_0c99f54c(uVar1,1);
  }
  func_0x0c4c9570(uVar1,&UNK_0c5f2015);
  func_0x0c4c83f0(uVar1,&UNK_0c5f2015,7,param_2);
  return uVar2;
}


