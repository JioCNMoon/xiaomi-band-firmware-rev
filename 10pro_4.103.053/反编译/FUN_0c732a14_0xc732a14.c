// FUN_0c732a14 @ 0xc732a14  (thumb)

undefined4 FUN_0c732a14(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc849c0,0x2cc849b0,0x2cdd8b0c);
  }
  else {
    iVar1 = FUN_0c1ff70c();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc849ec,0x2cc849b0,0x2cdd8b0c);
    }
    else {
      uStack_118 = uRam2cc84a0c;
      uStack_114 = uRam2cc84a10;
      uStack_110 = uRam2cc84a14;
      uStack_10c = uRam2cc84a18;
      uStack_108 = uRam2cc84a1c;
      uStack_104 = uRam2cc84a20;
      uStack_100 = uRam2cc84a24;
      uStack_fc = uRam2cc84a28;
      uStack_f8 = uRam2cc84a2c;
      uStack_f4 = uRam2cc84a30;
      uStack_f0 = uRam2cc84a34;
      puVar2 = (undefined1 *)FUN_0ca4eed4(&uStack_118,0x2f);
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
        iVar3 = FUN_0ca27f7c(&uStack_118,0x1ed);
        if (iVar3 != 0) {
          piVar5 = (int *)FUN_0ca40254();
          if (*piVar5 != 0x11) {
            puVar6 = (undefined4 *)FUN_0ca40254();
            uVar8 = *puVar6;
            puVar6 = (undefined4 *)FUN_0ca40254();
            uVar7 = FUN_0ca4e8c0(*puVar6);
            FUN_0ca4ef40(6,0,0x2cc84a38,0x2cc849b0,0x2cdd8af8,&uStack_118,uVar8,uVar7);
          }
        }
      }
      FUN_0ca46938(&uStack_118,0x100,0x2cbe62ec,0x2cc84a0c);
      iVar3 = FUN_0ca46f2c(&uStack_118,0x2ccd822c);
      if (iVar3 == 0) {
        puVar6 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar6;
        puVar6 = (undefined4 *)FUN_0ca40254();
        uVar7 = FUN_0ca4e8c0(*puVar6);
        FUN_0ca4ef40(3,0,0x2cc84a64,0x2cc849b0,0x2cdd8b0c,&uStack_118,uVar8,uVar7);
        FUN_0ca57f88(iVar1);
      }
      else {
        iVar4 = FUN_0ca47b3c(iVar1,iVar3);
        FUN_0ca47014(iVar3);
        FUN_0ca57f88(iVar1);
        if (iVar4 < 0) {
          FUN_0ca4ef40(3,0,0x2cc84a9c,0x2cc849b0,0x2cdd8b0c);
          FUN_0ca46c70(&uStack_118);
        }
        else {
          iVar1 = FUN_0ca28f60(&uStack_118,0x2cc84a0c);
          if (iVar1 == 0) {
            FUN_0ca4ef40(6,0,0x2cc84af4,0x2cc849b0,0x2cdd8b0c,0x2cc84a0c);
            return 1;
          }
          puVar6 = (undefined4 *)FUN_0ca40254();
          uVar8 = *puVar6;
          puVar6 = (undefined4 *)FUN_0ca40254();
          uVar7 = FUN_0ca4e8c0(*puVar6);
          FUN_0ca4ef40(3,0,0x2cc84ac4,0x2cc849b0,0x2cdd8b0c,&uStack_118,0x2cc84a0c,uVar8,uVar7);
          FUN_0ca46c70(&uStack_118);
        }
      }
    }
  }
  return 0;
}


