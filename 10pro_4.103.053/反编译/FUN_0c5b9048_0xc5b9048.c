// FUN_0c5b9048 @ 0xc5b9048  (thumb)

void FUN_0c5b9048(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined1 auStack_48 [8];
  int iStack_40;
  int iStack_3c;
  undefined1 uStack_38;
  undefined1 uStack_37;
  
  if (param_2 == 0) {
    uVar2 = 3;
    uVar4 = 0x2cc38998;
  }
  else {
    iVar1 = FUN_0c5b4cbc();
    if (iVar1 < 0) {
      return;
    }
    if (*(char *)(param_2 + 0x4c) == '\0') {
      uVar5 = (uint)*(byte *)(param_2 + 0x26);
      if (uVar5 == 0) {
        func_0x0c596e18(auStack_48,0,0x20);
        auStack_48[0] = 6;
        uStack_58 = uVar5;
        uStack_54 = uVar5;
        uStack_50 = uVar5;
        uStack_4c = uVar5;
        FUN_0ca61a5c(1,&uStack_58);
        uVar7 = (uint)uRam2ce0a7c4;
        iVar6 = uStack_54 +
                ((((uStack_54 << 5 | uStack_58 >> 0x1b) - uStack_54) -
                 (uint)(uStack_58 * 0x20 < uStack_58)) * 0x200 | uStack_58 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_58 * 0x3e00,uStack_58);
        uVar5 = (int)uStack_50 / 1000;
        iStack_40 = uStack_58 * 1000000 + uVar5;
        iStack_3c = uStack_54 +
                    (((iVar6 * 0x40 | uStack_58 * 0x3e01 >> 0x1a) - iVar6) -
                    (uint)(uStack_58 * 0xf8040 < uStack_58 * 0x3e01)) +
                    (uint)CARRY4(uStack_58 * 999999,uStack_58) +
                    ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000000,uVar5);
        uStack_38 = *(undefined1 *)(param_2 + 0x25);
        uStack_37 = (undefined1)param_1;
        uVar5 = FUN_0c287554(iVar1,auStack_48,uVar7);
        if (uVar5 != uVar7) {
          puVar3 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc389c8,0x2cc3898c,*puVar3);
        }
        FUN_0ca4ef40(4,0,0x2cc389dc,0x2cc3898c,*(undefined1 *)(param_2 + 0x25),param_1,iStack_40,
                     iStack_3c);
        return;
      }
      uVar2 = 4;
      uVar4 = 0x2cc389b8;
    }
    else {
      uVar2 = 4;
      uVar4 = 0x2cc389a8;
    }
  }
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    FUN_0c9fbb04(uVar2,0,uVar4,&stack0xffffffdc);
  }
  return;
}


