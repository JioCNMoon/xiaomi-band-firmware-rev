// FUN_0c1d8f60 @ 0xc1d8f60  (thumb)

int FUN_0c1d8f60(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStack_358 [256];
  undefined1 auStack_258 [64];
  undefined1 auStack_218 [64];
  undefined1 auStack_1d8 [64];
  undefined1 auStack_198 [64];
  undefined1 auStack_158 [64];
  undefined1 auStack_118 [64];
  undefined1 auStack_d8 [64];
  undefined1 auStack_98 [64];
  undefined1 auStack_58 [68];
  
  func_0x0c596e18(auStack_258,0,0x240);
  iVar1 = FUN_0c1d93b8(auStack_258);
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2cbcb674,0x2cbcb188,0x2cd78088);
    return iVar1;
  }
  iVar1 = FUN_0ca53f70(0x2cbcb694,0);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbcb6a8,0x2cbcb188,0x2cd78088,0x2cbcb694);
    return 0;
  }
  iVar1 = FUN_0ca284b8(0x2cbcb694,0x406,0x1b6);
  if (iVar1 < 0) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbcb6c4,0x2cbcb188,0x2cd78088,0x2cbcb694,*puVar5);
    return 0;
  }
  uVar2 = FUN_0c914cd0();
  func_0x0c596e18(auStack_358,0,0x100);
  FUN_0ca46938(auStack_358,0x100,0x2cbcb6e4,uVar2,auStack_258);
  uVar3 = func_0x0c5975d8(auStack_358);
  uVar4 = FUN_0ca2a76c(iVar1,auStack_358,uVar3);
  if (uVar4 < uVar3) {
    uVar2 = FUN_0c914cd0();
  }
  else {
    uVar2 = FUN_0c914ca8();
    func_0x0c596e18(auStack_358,0,0x100);
    FUN_0ca46938(auStack_358,0x100,0x2cbcb6e4,uVar2,auStack_218);
    uVar3 = func_0x0c5975d8(auStack_358);
    uVar4 = FUN_0ca2a76c(iVar1,auStack_358,uVar3);
    if (uVar4 < uVar3) {
      uVar2 = FUN_0c914ca8();
    }
    else {
      uVar2 = FUN_0c914c94();
      func_0x0c596e18(auStack_358,0,0x100);
      FUN_0ca46938(auStack_358,0x100,0x2cbcb6e4,uVar2,auStack_1d8);
      uVar3 = func_0x0c5975d8(auStack_358);
      uVar4 = FUN_0ca2a76c(iVar1,auStack_358,uVar3);
      if (uVar4 < uVar3) {
        uVar2 = FUN_0c914c94();
      }
      else {
        uVar2 = FUN_0c914cbc();
        func_0x0c596e18(auStack_358,0,0x100);
        FUN_0ca46938(auStack_358,0x100,0x2cbcb6e4,uVar2,auStack_198);
        uVar3 = func_0x0c5975d8(auStack_358);
        uVar4 = FUN_0ca2a76c(iVar1,auStack_358,uVar3);
        if (uVar4 < uVar3) {
          uVar2 = FUN_0c914cbc();
        }
        else {
          uVar2 = FUN_0c914e54();
          func_0x0c596e18(auStack_358,0,0x100);
          FUN_0ca46938(auStack_358,0x100,0x2cbcb6e4,uVar2,auStack_158);
          uVar3 = func_0x0c5975d8(auStack_358);
          uVar4 = FUN_0ca2a76c(iVar1,auStack_358,uVar3);
          if (uVar4 < uVar3) {
            uVar2 = FUN_0c914e54();
          }
          else {
            uVar2 = FUN_0c914e68();
            func_0x0c596e18(auStack_358,0,0x100);
            FUN_0ca46938(auStack_358,0x100,0x2cbcb6e4,uVar2,auStack_118);
            uVar3 = func_0x0c5975d8(auStack_358);
            uVar4 = FUN_0ca2a76c(iVar1,auStack_358,uVar3);
            if (uVar4 < uVar3) {
              uVar2 = FUN_0c914e68();
            }
            else {
              uVar2 = FUN_0c914e7c();
              func_0x0c596e18(auStack_358,0,0x100);
              FUN_0ca46938(auStack_358,0x100,0x2cbcb6e4,uVar2,auStack_d8);
              uVar3 = func_0x0c5975d8(auStack_358);
              uVar4 = FUN_0ca2a76c(iVar1,auStack_358,uVar3);
              if (uVar4 < uVar3) {
                uVar2 = FUN_0c914e7c();
              }
              else {
                uVar2 = FUN_0c914e90();
                func_0x0c596e18(auStack_358,0,0x100);
                FUN_0ca46938(auStack_358,0x100,0x2cbcb6e4,uVar2,auStack_98);
                uVar3 = func_0x0c5975d8(auStack_358);
                uVar4 = FUN_0ca2a76c(iVar1,auStack_358,uVar3);
                if (uVar4 < uVar3) {
                  uVar2 = FUN_0c914e90();
                }
                else {
                  uVar2 = FUN_0c914ea4();
                  func_0x0c596e18(auStack_358,0,0x100);
                  FUN_0ca46938(auStack_358,0x100,0x2cbcb6e4,uVar2,auStack_58);
                  uVar3 = func_0x0c5975d8(auStack_358);
                  uVar4 = FUN_0ca2a76c(iVar1,auStack_358,uVar3);
                  iVar6 = 0;
                  if (uVar3 <= uVar4) goto LAB_0c1d9256;
                  uVar2 = FUN_0c914ea4();
                }
              }
            }
          }
        }
      }
    }
  }
  puVar5 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cbcb6ec,0x2cbcb188,0x2cd78088,uVar2,*puVar5);
  iVar6 = -1;
LAB_0c1d9256:
  FUN_0ca2661c(iVar1);
  return iVar6;
}


