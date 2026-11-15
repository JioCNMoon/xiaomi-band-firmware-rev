//  @ 0xc251f62  (thumb)

void FUN_0c251f62(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int *unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r7;
  
  func_0x0c068350(unaff_r7 + 8,param_2,param_3,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c1f6acc(*(undefined4 *)(*unaff_r4 + 0xc),unaff_r7 + 8);
  iVar4 = *(int *)(*unaff_r4 + 0x10);
  if (iVar4 == 0) goto LAB_0c251f04;
  iVar1 = func_0x0c3c88ec();
  uVar2 = uRam200cd1c4;
  if (((iVar1 == 0) || (uVar2 = uRam200cd1c8, iVar1 == 2)) || (uVar2 = uRam200cd1cc, iVar1 == 1)) {
    func_0x0c1f6acc(iVar4,uVar2);
  }
  iVar4 = *(int *)(*unaff_r4 + 0x14);
  if (iVar4 == 0) goto LAB_0c251f04;
  if (*(char *)(unaff_r5 + 0xc9) == '\0') {
    if ((iRam200cac80 != 0) && (0 < *(int *)(iRam200cac80 + 0x14))) {
      if (iRam200cc948 - 2U < 3) {
        iVar4 = iRam200cc948 * 5;
      }
      else {
        iVar4 = 5;
      }
      func_0x0c06b0e8(6,0x2c6ae6fe,0x2c683d27,0x2c6afd60);
      uVar2 = func_0x0c0645fa(0x2c6ae6e7,0x2c6ae6cc,iVar4);
      goto LAB_0c251fda;
    }
    iVar1 = func_0x0c0645e0(0x2c6ade33);
  }
  else {
    uVar2 = func_0x0c0645fa(0x2c6ae6e7,0x2c6ae6cc,5);
    iVar4 = 5;
LAB_0c251fda:
    func_0x0c068350(unaff_r7 + 8,0x80,uVar2,iVar4);
    iVar1 = unaff_r7 + 8;
    iVar4 = *(int *)(*unaff_r4 + 0x14);
  }
  func_0x0c1f6acc(iVar4,iVar1);
  if (*(int *)(*unaff_r4 + 0x18) != 0) {
    cVar3 = *(char *)(unaff_r5 + 0xd2);
    if (cVar3 != '\0') {
      cVar3 = '\x01';
    }
    func_0x0c1f02ec(*(int *)(*unaff_r4 + 0x18),cVar3);
    iVar4 = *(int *)(*unaff_r4 + 0x1c);
    if (iVar4 != 0) {
      iVar1 = func_0x0c3c88cc();
      uVar2 = uRam200cd190;
      if (((iVar1 != 0) && (uVar2 = uRam200cd198, iVar1 != 1)) && (uVar2 = uRam200cd19c, iVar1 != 2)
         ) {
        return;
      }
      func_0x0c1f6acc(iVar4,uVar2);
      return;
    }
  }
LAB_0c251f04:
  func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6afd60);
  return;
}


