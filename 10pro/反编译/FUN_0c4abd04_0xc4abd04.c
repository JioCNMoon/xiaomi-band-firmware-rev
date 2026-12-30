// FUN_0c4abd04 @ 0xc4abd04  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4abd04(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 *unaff_r4;
  undefined4 *puVar6;
  uint *unaff_r7;
  uint unaff_r8;
  
  param_3 = param_3 << 2;
  if (unaff_r4[1] == '\0') {
    func_0x0c4c9188(param_2 << 7,1,0x74,0x17c);
    param_3 = extraout_r1;
  }
  if (5 < bRam201132d9) {
    return;
  }
  Keyboard(0x2010cf34,param_3);
  func_0x0c4c8e78();
  FUN_0c141fe0(4);
  uVar3 = unaff_r7[1];
  if ((int)((iRam201132e4 - uVar3) - (uint)(uRam201132e0 < *unaff_r7)) < 0 ==
      (SBORROW4(iRam201132e4,uVar3) !=
      SBORROW4(iRam201132e4 - uVar3,(uint)(uRam201132e0 < *unaff_r7)))) {
    return;
  }
  func_0x0c4c8960(uRam201132f4,1);
  func_0x0c4c91b0(uRam20113308,1);
  if (iRam20113300 == 0) {
    iRam20113300 = func_0x0c4c7ed0(&UNK_0c56c011,2000,0);
  }
  else {
    func_0x0c4c80f0();
    func_0x0c4c82c0(iRam20113300);
  }
  if (cRam201132d8 == '\0') {
    *(undefined1 *)(bRam201132d9 + 0x201132c8) = *unaff_r4;
    uVar4 = bRam201132d9 + 1;
    uVar3 = uVar4 & 0xff;
    *(undefined1 *)(uVar3 + 0x201132c8) = 0;
    bRam201132d9 = (byte)uVar4;
  }
  else {
    func_0x0c4c8960(uRam201132f4,1);
    *(undefined1 *)(bRam201132d9 + 0x201132c0) = *unaff_r4;
    uVar4 = bRam201132d9 + 1;
    uVar3 = uVar4 & 0xff;
    *(undefined1 *)(uVar3 + 0x201132c0) = 0;
    bRam201132d9 = (byte)uVar4;
  }
  switch(uVar3) {
  case 1:
    func_0x0c4c91b0(uRam2011333c,1);
    func_0x0c4c7fa0(uRam2011333c,*(undefined4 *)((unaff_r8 & 0xff) * 4 + 0x2cd25c00));
    uVar3 = (uint)bRam201132d9;
    if (uVar3 < 6) {
      puVar5 = (undefined4 *)(uVar3 * 4 + 0x20113310);
      do {
        func_0x0c4c91b0(*puVar5,1);
        uVar3 = uVar3 + 1;
        func_0x0c4c7fa0(*puVar5,0x2cbae298);
        puVar5 = puVar5 + 1;
      } while (uVar3 != 6);
      goto code_r0x0c4abe64;
    }
    goto code_r0x0c4abe66;
  case 2:
    puVar6 = (undefined4 *)0x20113338;
    func_0x0c4c91b0(uRam20113338,1);
    func_0x0c4c8960(*(undefined4 *)((bRam201132d9 - 1) * 4 + 0x20113310),1);
    puVar5 = (undefined4 *)0x2011333c;
    break;
  case 3:
    puVar6 = (undefined4 *)0x20113334;
    func_0x0c4c91b0(uRam20113334,1);
    func_0x0c4c8960(*(undefined4 *)((bRam201132d9 - 1) * 4 + 0x20113310),1);
    puVar5 = (undefined4 *)0x20113338;
    break;
  case 4:
    puVar6 = (undefined4 *)0x20113330;
    func_0x0c4c91b0(uRam20113330,1);
    func_0x0c4c8960(*(undefined4 *)((bRam201132d9 - 1) * 4 + 0x20113310),1);
    puVar5 = (undefined4 *)0x20113334;
    break;
  case 5:
    puVar6 = (undefined4 *)0x2011332c;
    func_0x0c4c91b0(uRam2011332c,1);
    func_0x0c4c8960(*(undefined4 *)((bRam201132d9 - 1) * 4 + 0x20113310),1);
    puVar5 = (undefined4 *)0x20113330;
    break;
  case 6:
    puVar6 = (undefined4 *)0x20113328;
    func_0x0c4c91b0(uRam20113328,1);
    func_0x0c4c8960(*(undefined4 *)((bRam201132d9 - 1) * 4 + 0x20113310),1);
    func_0x0c4c8960(uRam20113308,1);
    puVar5 = (undefined4 *)0x2011332c;
    break;
  default:
    goto LAB_0c4abbb0;
  }
  func_0x0c4c7fa0(*puVar5,0x2cbae2d0);
  func_0x0c4c7fa0(*puVar6,*(undefined4 *)((unaff_r8 & 0xff) * 4 + 0x2cd25c00));
code_r0x0c4abe64:
  uVar3 = (uint)bRam201132d9;
code_r0x0c4abe66:
  piVar1 = _FUN_0c4abf60;
  if (uVar3 == 6) {
    func_0x0c4c7ba8(iRam20113300);
    FUN_0c141fe0(4,0x201132e0);
    if (*piVar1 == 0) {
      iVar2 = func_0x0c4c7ed0(&UNK_0c56c975,200,0);
      *piVar1 = iVar2;
    }
    else {
      func_0x0c4c80f0();
      func_0x0c4c82c0(*piVar1);
    }
  }
LAB_0c4abbb0:
  return;
}


