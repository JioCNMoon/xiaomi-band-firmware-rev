// FUN_0c440bd4 @ 0xc440bd4  (thumb)

void FUN_0c440bd4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uStack_18;
  
  uStack_18._0_4_ = param_3;
  uStack_18._4_4_ = param_4;
  puVar1 = (undefined4 *)FUN_0c1349c4(&uStack_18);
  iVar2 = FUN_0c9a7a18(*(undefined4 *)(iRam2010fdb8 + 8));
  if (((iVar2 == 0) || (iVar2 = FUN_0c9a7a18(*(undefined4 *)(iRam2010fdb8 + 0xc)), iVar2 == 0)) ||
     (iVar2 = FUN_0c9a7a18(*(undefined4 *)(iRam2010fdb8 + 0x10)), iVar2 == 0)) {
    FUN_0c130d20(3,0x2cb960c0,0x2cb7416c,0x2cd1eb6c);
  }
  else {
    FUN_0c9a7a18(*(undefined4 *)(iRam2010fdb8 + 8));
    uVar3 = FUN_0c12bcd8();
    iVar2 = iRam2010fdb8;
    puVar1[2] = uVar3;
    FUN_0c9a7a18(*(undefined4 *)(iVar2 + 0xc));
    uVar3 = FUN_0c12bcd8();
    iVar2 = iRam2010fdb8;
    puVar1[1] = uVar3;
    FUN_0c9a7a18(*(undefined4 *)(iVar2 + 0x10));
    uVar3 = FUN_0c12bcd8();
    *puVar1 = uVar3;
    uStack_18 = FUN_0c134b3c(puVar1);
    if (((int)(uint)((int)uStack_18 == 0) <= (int)((ulonglong)uStack_18 >> 0x20)) &&
       (iVar2 = FUN_0c43e858(), iVar2 == 0)) {
      FUN_0c43eac8(&uStack_18,8);
      puVar4 = (undefined8 *)FUN_0c4402b8();
      *puVar4 = uStack_18;
      *(undefined4 *)(puVar4 + 1) = 1;
      FUN_0c43e800(1);
    }
  }
  return;
}


