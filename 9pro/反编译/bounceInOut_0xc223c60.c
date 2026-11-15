// bounceInOut @ 0xc223c60  (thumb)

undefined4 bounceInOut(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  iVar4 = iRam200cb3dc;
  if (param_1 < 0xb) {
    uVar2 = 0;
    iVar3 = 0x200cb00c;
    *(undefined1 *)(param_1 * 8 + 0x200cb00c) = 0;
    *(undefined4 *)(param_1 * 8 + 0x200cb010) = 0;
    if (param_1 == 0) {
      uRam200cb00c = 1;
LAB_0c223ca2:
      *(int *)(iVar3 + 4) = iVar4;
      return 1;
    }
    iVar3 = (param_1 - 1 & 0xff) * 0x48;
    iVar6 = *(int *)(iVar3 + 0x200cb10c);
    if (iVar6 == 0) {
      uVar1 = 0x2c69d00c;
    }
    else if (*(int *)(iVar3 + 0x200cb110) == 0) {
      uVar1 = 0x2c69d027;
    }
    else {
      for (; (uVar2 & 0xffff) < uRam200cb104; uVar2 = uVar2 + 1) {
        if (iVar4 == 0) {
          return 0;
        }
        uVar5 = 0;
        piVar7 = (int *)(iVar4 + 0xc);
        while ((uVar5 & 0xff) < (uint)*(byte *)(iVar4 + 0xe)) {
          if (uVar5 == 10) {
            uVar1 = 0x2c69d048;
            param_1 = 10;
            goto LAB_0c223c74;
          }
          piVar7 = piVar7 + 1;
          uVar5 = uVar5 + 1;
          if (*piVar7 == iVar6) {
            *(undefined1 *)(param_1 * 8 + 0x200cb00c) = 1;
            iVar3 = param_1 * 8 + 0x200cb00c;
            goto LAB_0c223ca2;
          }
        }
        iVar4 = *(int *)(iVar4 + 4);
      }
      uVar1 = 0x2c69d066;
    }
  }
  else {
    uVar1 = 0x2c69cfa7;
  }
LAB_0c223c74:
  func_0x0c06b0e8(3,uVar1,0x2c69cf80,0x2c69e46d,param_1);
  return 0;
}


