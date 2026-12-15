// FUN_0c924180 @ 0xc924180  (thumb)

undefined4 FUN_0c924180(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int aiStack_6c [3];
  undefined1 auStack_60 [68];
  
  func_0x0c596e18(auStack_60,0,0x40);
  FUN_0ca46938(auStack_60,0x40,0x2ccdd27c,0x2cc30b4c);
  iVar1 = FUN_0ca284b8(auStack_60,0x401);
  if (-1 < iVar1) {
    uVar6 = 0;
    aiStack_6c[0] = 0;
    aiStack_6c[1] = 0;
    aiStack_6c[2] = 0;
    iVar2 = FUN_0ca28e80(iVar1,aiStack_6c,0xc);
    if (iVar2 == 0xc) {
      iVar7 = aiStack_6c[0] * (aiStack_6c[2] & 0xffU);
      iVar2 = FUN_0ca57fd4(iVar7);
      if (iVar2 == 0) {
        puVar4 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ccdd2dc,0x2ccdd288,0x2ce096f0,*puVar4);
        uVar6 = 0;
      }
      else {
        iVar3 = FUN_0ca28e80(iVar1,iVar2,iVar7);
        if (iVar3 == iVar7) {
          param_1 = (aiStack_6c[0] + -1) - param_1;
          FUN_0ca4ef40(6,0,0x2ccdd4e8,0x2ccdd288,0x2ce096f0,param_1);
          uVar6 = FUN_0c923f30(iVar2 + param_1 * 0x40);
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2ccdd2f8,0x2ccdd288,0x2ce096f0,*puVar4);
        }
      }
    }
    else {
      puVar4 = (undefined4 *)FUN_0ca40254();
      uVar5 = FUN_0ca4e8c0(*puVar4);
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2ccdd2b8,0x2ccdd288,0x2ce096f0,uVar5,*puVar4);
      iVar2 = 0;
    }
    FUN_0ca57f88(iVar2);
    FUN_0ca2661c(iVar1);
    return uVar6;
  }
  puVar4 = (undefined4 *)FUN_0ca40254();
  uVar6 = FUN_0ca4e8c0(*puVar4);
  puVar4 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2ccdd298,0x2ccdd288,0x2ce096f0,uVar6,*puVar4);
  return 0;
}


