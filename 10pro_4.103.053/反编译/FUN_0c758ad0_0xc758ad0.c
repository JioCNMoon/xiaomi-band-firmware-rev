// FUN_0c758ad0 @ 0xc758ad0  (thumb)

void FUN_0c758ad0(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 auStack_20 [3];
  
  FUN_0c89e70c(param_2,1);
  piRam2010d5bc = (int *)func_0x0c596660(0xd4);
  func_0x0c595e00(piRam2010d5bc,0,0xd4);
  FUN_0c758814();
  uRam2010d5c0 = FUN_0c88e4f4();
  FUN_0c9005fc(auStack_20,0xb);
  iVar4 = (**(code **)(iRam200eb21c + 0x58))(auStack_20[0]);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc89950,0x2cc5785c,0x2cddace4,auStack_20[0]);
    iVar3 = iRam200e1f60;
  }
  else {
    iVar3 = iRam200e1f60;
    if (*piRam2010d5bc != 0) {
      iVar6 = 0;
      iVar7 = iRam2010d5b8;
      do {
        puVar1 = (uint *)(iVar7 + 0xc);
        iVar7 = iVar7 + 0x1c;
        iVar3 = iVar6;
        if ((uint)*(ushort *)(iVar4 + 0x16) == *puVar1) break;
        iVar6 = iVar6 + 1;
        iVar3 = iRam200e1f60;
      } while (*piRam2010d5bc != iVar6);
    }
  }
  iRam200e1f60 = iVar3;
  FUN_0c89e70c(param_2,1);
  iVar4 = FUN_0c889960(param_2);
  func_0x0c5964b8(param_2,0x10);
  FUN_0c88997c(iVar4,0x200e1f38);
  FUN_0c88b660(iVar4,4);
  FUN_0c8899d8(iVar4);
  *(undefined2 *)(iVar4 + 0xec) = 0x59;
  FUN_0c88a010(iVar4);
  iRam2010d5b4 = iVar4;
  uVar5 = FUN_0ca41974(0x2cc8993c);
  piVar2 = piRam2010d5bc;
  iVar4 = FUN_0c889fb8(iVar4,uVar5,1,0,0);
  piVar2[1] = iVar4;
  return;
}


