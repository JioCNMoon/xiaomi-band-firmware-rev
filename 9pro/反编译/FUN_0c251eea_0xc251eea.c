//  @ 0xc251eea  (thumb)

void FUN_0c251eea(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_98;
  undefined1 auStack_94 [128];
  
  uStack_98 = param_2;
  func_0x0c4349c0(auStack_94,param_2,0x7c);
  if (iRam200cd058 == 0) {
    uVar5 = 0x2c75d60e;
    goto LAB_0c251f04;
  }
  if (*(int *)(iRam200cd058 + 8) == 0) {
    uVar5 = 0x2c6ae632;
    goto LAB_0c251f04;
  }
  uVar5 = uRam200cd1a4;
  if (cRam200b5c91 != '\0') {
    uVar5 = uRam200cd1a0;
  }
  func_0x0c1f6acc(*(int *)(iRam200cd058 + 8),uVar5);
  if (*(int *)(iRam200cd058 + 0xc) == 0) {
    uVar5 = 0x2c6ae651;
    goto LAB_0c251f04;
  }
  if (iRam200b5ca4 < 60000) {
    iVar6 = iRam200b5ca4 / 1000;
    uVar4 = 0x2c6ae66e;
    uVar5 = 0x2c6ae684;
  }
  else {
    iVar6 = iRam200b5ca4 / 60000;
    uVar4 = 0x2c6ac24f;
    uVar5 = 0x2c6ac267;
  }
  uVar5 = func_0x0c0645fa(uVar5,uVar4,iVar6);
  func_0x0c068350(&uStack_98,0x80,uVar5,iVar6);
  func_0x0c1f6acc(*(undefined4 *)(iRam200cd058 + 0xc),&uStack_98);
  iVar6 = *(int *)(iRam200cd058 + 0x10);
  if (iVar6 == 0) {
    uVar5 = 0x2c6ae696;
    goto LAB_0c251f04;
  }
  iVar1 = func_0x0c3c88ec();
  uVar5 = uRam200cd1c4;
  if (((iVar1 == 0) || (uVar5 = uRam200cd1c8, iVar1 == 2)) || (uVar5 = uRam200cd1cc, iVar1 == 1)) {
    func_0x0c1f6acc(iVar6,uVar5);
  }
  iVar6 = *(int *)(iRam200cd058 + 0x14);
  if (iVar6 == 0) {
    uVar5 = 0x2c6ae6af;
    goto LAB_0c251f04;
  }
  if (cRam200b5c99 == '\0') {
    if ((iRam200cac80 != 0) && (0 < *(int *)(iRam200cac80 + 0x14))) {
      if (iRam200cc948 - 2U < 3) {
        iVar6 = iRam200cc948 * 5;
      }
      else {
        iVar6 = 5;
      }
      func_0x0c06b0e8(6,0x2c6ae6fe,0x2c683d27,0x2c6afd60,iRam200cc948,iVar6);
      uVar5 = func_0x0c0645fa(0x2c6ae6e7,0x2c6ae6cc,iVar6);
      goto LAB_0c251fda;
    }
    puVar2 = (undefined4 *)func_0x0c0645e0(0x2c6ade33);
  }
  else {
    uVar5 = func_0x0c0645fa(0x2c6ae6e7,0x2c6ae6cc,5);
    iVar6 = 5;
LAB_0c251fda:
    func_0x0c068350(&uStack_98,0x80,uVar5,iVar6);
    puVar2 = &uStack_98;
    iVar6 = *(int *)(iRam200cd058 + 0x14);
  }
  func_0x0c1f6acc(iVar6,puVar2);
  if (*(int *)(iRam200cd058 + 0x18) == 0) {
    uVar5 = 0x2c6ae724;
  }
  else {
    cVar3 = cRam200b5ca2;
    if (cRam200b5ca2 != '\0') {
      cVar3 = '\x01';
    }
    func_0x0c1f02ec(*(int *)(iRam200cd058 + 0x18),cVar3);
    iVar6 = *(int *)(iRam200cd058 + 0x1c);
    if (iVar6 != 0) {
      iVar1 = func_0x0c3c88cc();
      uVar5 = uRam200cd190;
      if (((iVar1 != 0) && (uVar5 = uRam200cd198, iVar1 != 1)) && (uVar5 = uRam200cd19c, iVar1 != 2)
         ) {
        return;
      }
      func_0x0c1f6acc(iVar6,uVar5);
      return;
    }
    uVar5 = 0x2c6ae73e;
  }
LAB_0c251f04:
  func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6afd60,uVar5);
  return;
}


