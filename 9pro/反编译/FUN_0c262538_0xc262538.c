//  @ 0xc262538  (thumb)

void FUN_0c262538(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  func_0x0c1f5ad4();
  func_0x0c1f67f8();
  iVar1 = *(int *)(unaff_r4 + 0x60);
  *(int **)(unaff_r4 + 0x10) = unaff_r5;
  if (iVar1 != 0) {
    *(int *)(unaff_r7 + 4) = iVar1;
    func_0x0c1bba44(iVar1,0x4000);
    func_0x0c1bbaba(*(undefined4 *)(unaff_r7 + 4),2);
  }
  func_0x0c1c1158();
  iVar1 = FUN_0c260a34();
  if ((iVar1 == 0) || (*(char *)(unaff_r7 + 8) == '\0')) {
    func_0x0c1c2f3a();
    func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x50),0xff999999,0);
    func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x54),0xff666666,0);
    func_0x0c1bbaba();
  }
  else {
    func_0x0c1c2f3a();
    func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x50),0xffffffff,0);
    func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x54),0xffaaaaaa,0);
    func_0x0c1bba44();
  }
  func_0x0c1c2efa();
  func_0x0c1bafe2();
  switch(*unaff_r5) {
  case 0x14:
    uVar2 = 0x2c6b553b;
    break;
  case 0x15:
    uVar2 = 0x2c6b555d;
    break;
  case 0x16:
    uVar2 = 0x2c6b557b;
    break;
  case 0x17:
    uVar2 = 0x2c6b559a;
    break;
  default:
    goto LAB_0c262642;
  case 0x1c:
    uVar2 = 0x2c6b551f;
  }
  iVar1 = func_0x0c0645e0(uVar2);
  if (iVar1 != 0) {
    uVar2 = func_0x0c1debbc();
    if (*unaff_r5 - 0x14U < 2) {
      uVar3 = 0x200c9c9c;
    }
    else {
      uVar3 = 0x200cba9c;
    }
    func_0x0c2eee14(uVar2,uVar3,0x66,0);
    func_0x0c1b913a(uVar2,0x130);
    func_0x0c1e44d8(uVar2,0);
    func_0x0c1e3e08(uVar2,iVar1);
    func_0x0c1bc8b8(uVar2);
  }
LAB_0c262642:
  return;
}


