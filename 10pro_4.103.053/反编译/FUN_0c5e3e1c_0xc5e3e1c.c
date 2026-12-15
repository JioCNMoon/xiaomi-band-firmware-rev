// FUN_0c5e3e1c @ 0xc5e3e1c  (thumb)

void FUN_0c5e3e1c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 ushort param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ushort uStack_20;
  undefined2 uStack_1e;
  undefined1 uStack_1c;
  
  uVar1 = uRam20104d9c;
  uVar2 = (uint)param_5;
  if (param_3 == 0) {
    uVar2 = 0xffff;
    param_4 = 0xffff;
    param_5 = 0xffff;
  }
  else {
    uStack_1c = 1;
  }
  uStack_1e = (undefined2)param_4;
  uVar5 = 0;
  uVar6 = 0;
  uVar13 = 0;
  uVar14 = 0xbff00000;
  uVar11 = 0;
  uVar12 = 0xbff00000;
  uVar9 = 0;
  uVar10 = 0xbff00000;
  uVar7 = 0;
  uVar8 = 0xbff00000;
  uStack_28 = param_1;
  uStack_24 = param_2;
  uStack_20 = param_5;
  uVar4 = FUN_0ca9dd58(param_1,param_2,1000,0);
  FUN_0c5a24ac(uVar1,0,0x2cc3e364);
  uVar3 = (uint)uRam2ce0a73c;
  uVar2 = FUN_0c287554(uRam200d77c0,&uStack_28,uVar3,0x200d77c0,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,
                       uVar10,uVar11,uVar12,uVar13,uVar14,param_4,uVar2);
  if (uVar2 != uVar3) {
    FUN_0ca4ef40(3,0,0x2cc3e388,0x2cc3e354,0xffffffff);
  }
  return;
}


