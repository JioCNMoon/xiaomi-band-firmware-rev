// FUN_0c924490 @ 0xc924490  (thumb)

undefined4 FUN_0c924490(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint auStack_6c [3];
  undefined1 auStack_60 [68];
  
  func_0x0c596e18(auStack_60,0,0x40);
  FUN_0ca46938(auStack_60,0x40,0x2ccdd27c,0x2cc30b4c);
  iVar1 = FUN_0ca284b8(auStack_60,0x401);
  if (iVar1 < 0) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar5);
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdd298,0x2ccdd288,0x2ce096ac,uVar4,*puVar5);
    return 0;
  }
  uVar6 = 0;
  auStack_6c[0] = 0;
  auStack_6c[1] = 0;
  auStack_6c[2] = 0;
  iVar2 = FUN_0ca28e80(iVar1,auStack_6c,0xc);
  if (iVar2 == 0xc) {
    FUN_0ca4ef40(6,0,0x2ccdd568,0x2ccdd288,0x2ce096ac,auStack_6c[0]);
    iVar7 = auStack_6c[0] * (auStack_6c[2] & 0xff);
    iVar2 = FUN_0ca57fd4(iVar7);
    if (iVar2 != 0) {
      iVar3 = FUN_0ca28e80(iVar1,iVar2,iVar7);
      if (iVar3 == iVar7) {
        iVar7 = iVar2;
        if (auStack_6c[0] != 0) {
          do {
            FUN_0c923f30(iVar7);
            uVar6 = uVar6 + 1;
            iVar7 = iVar7 + 0x40;
          } while (uVar6 < auStack_6c[0]);
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ccdd2f8,0x2ccdd288,0x2ce096ac,*puVar5);
      }
      goto LAB_0c924526;
    }
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdd2dc,0x2ccdd288,0x2ce096ac,*puVar5);
  }
  else {
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar5);
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdd2b8,0x2ccdd288,0x2ce096ac,uVar4,*puVar5);
  }
  iVar2 = 0;
LAB_0c924526:
  FUN_0ca57f88(iVar2);
  FUN_0ca2661c(iVar1);
  return 0;
}


