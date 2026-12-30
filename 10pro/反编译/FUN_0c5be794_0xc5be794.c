// FUN_0c5be794 @ 0xc5be794  (thumb)

undefined4 FUN_0c5be794(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = param_1 + 0x56;
  func_0x0c4c9520(iVar8,0,0x46);
  uVar3 = (uint)*(byte *)(param_1 + 0x16);
  uVar7 = uVar3 & 1;
  if ((int)(uVar3 << 0x1e) < 0) {
    uVar7 = uVar7 + 1;
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    uVar7 = uVar7 + 1;
  }
  if ((int)(uVar3 << 0x1c) < 0) {
    uVar7 = uVar7 + 1;
  }
  if ((int)(uVar3 << 0x1b) < 0) {
    uVar7 = uVar7 + 1;
  }
  if ((int)(uVar3 << 0x1a) < 0) {
    uVar7 = uVar7 + 1;
  }
  iVar4 = 1;
  iVar6 = 0;
  iVar5 = iVar8;
  if ((int)(uVar3 << 0x19) < 0) {
    uVar7 = uVar7 + 1;
  }
  do {
    if (((int)uVar3 >> (iVar4 - 1U & 0xff)) << 0x1f < 0) {
      iVar6 = iVar6 + 1;
      if (iVar4 - 1U == 6) {
        uVar1 = FUN_0c125c38(uRam2cd1a8d4);
        FUN_0c12a8bc(param_1 + 0x92,10,0x2cb417c4,uVar1);
        if (iVar6 < (int)uVar7) {
LAB_0c5be886:
          iVar2 = func_0x0c4c85b0(iVar5);
          *(undefined2 *)(iVar5 + iVar2) = uRam2cb47aa8;
          goto joined_r0x0c5be89a;
        }
LAB_0c5be834:
        FUN_0c12a8bc(0x201202b0,0x44,0x2cb43478,iVar8,param_1 + 0x60,param_1 + 0x6a,param_1 + 0x74,
           param_1 + 0x7e,param_1 + 0x88,param_1 + 0x92);
        return 0x201202b0;
      }
      uVar1 = FUN_0c125c38(*(undefined4 *)(iVar4 * 4 + 0x2cd1a8d4));
      FUN_0c12a8bc(iVar5,10,0x2cb417c4,uVar1);
      if (iVar6 < (int)uVar7) goto LAB_0c5be886;
    }
    else {
joined_r0x0c5be89a:
      if (iVar4 == 7) goto LAB_0c5be834;
    }
    iVar4 = iVar4 + 1;
    uVar3 = (uint)*(byte *)(param_1 + 0x16);
    iVar5 = iVar5 + 10;
  } while( true );
}


