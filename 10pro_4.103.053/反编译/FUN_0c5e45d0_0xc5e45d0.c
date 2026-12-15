// FUN_0c5e45d0 @ 0xc5e45d0  (thumb)

void FUN_0c5e45d0(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar5 = *(undefined4 *)(param_1 + 0x180);
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  uVar1 = iStack_28 / 1000000;
  iVar3 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
  FUN_0caffebc(uVar5,iVar3,uStack_30 * 1000 + uVar1,
               (iVar3 * 8 | uStack_30 * 0x7d >> 0x1d) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1),2);
  iStack_2c = CONCAT31(iStack_2c._1_3_,*(undefined1 *)(param_1 + 0x1bc));
  uStack_20 = *(undefined4 *)(iRam20104da8 + 0x1b8);
  FUN_0ca4ef40(3,0,0x2cc3e4fc,0x2cc3e42c,uStack_20,*(undefined1 *)(param_1 + 0x1bc));
  uStack_30 = CONCAT31(uStack_30._1_3_,2);
  uStack_24 = *(undefined4 *)(iRam20104da8 + 0x1b4);
  FUN_0ca4ef40(3,0,0x2cc3e514,0x2cc3e42c,*(undefined4 *)(iRam20104da8 + 400),uStack_24);
  uVar4 = (uint)uRam2ce0a76c;
  uVar1 = FUN_0c287554(*(undefined4 *)(iRam20104da8 + 0x18c),&uStack_30,uVar4);
  if (uVar1 != uVar4) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3e538,0x2cc3e42c,0xffffffff,*puVar2,*(undefined4 *)(iRam20104da8 + 0x184))
    ;
  }
  return;
}


