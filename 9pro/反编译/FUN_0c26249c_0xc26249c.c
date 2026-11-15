//  @ 0xc26249c  (thumb)

void FUN_0c26249c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  
  func_0x0c1b916c(param_1,0x27d1);
  func_0x0c1bc8b8(param_1);
  iVar5 = *unaff_r5;
  uVar6 = *(undefined4 *)(unaff_r5[1] + 0x1c);
  puVar1 = (undefined4 *)FUN_0c261ac4(uVar6,iVar5);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c6b5504,0x2c6bf31a,0x2c6b68bb);
  }
  else {
    uVar2 = func_0x0c473d3c(*unaff_r5);
    *(undefined4 *)(unaff_r7 + 8) = 0;
    func_0x0c4349c0(unaff_r7 + 0xc,0,0x3c);
    FUN_0c2623d0(uVar6,puVar1,unaff_r7 + 8,0x40);
    if (iVar5 != 0x1c) {
      unaff_r4 = func_0x0c1f02b4(param_1);
      func_0x0c1f5ad4(unaff_r4,0,uVar2,unaff_r7 + 8);
      func_0x0c1f67f8(unaff_r4,2);
      iVar3 = *(int *)(unaff_r4 + 0x60);
      if (iVar5 == 0x19) {
        puVar4 = &UNK_0c2e188d;
      }
      else {
        puVar4 = &UNK_0c2e1879;
      }
      *(int **)(unaff_r4 + 0x10) = unaff_r5;
      if (iVar3 == 0) {
        uVar6 = *puVar1;
        iVar5 = unaff_r4;
      }
      else {
        *(int *)(unaff_r7 + 4) = iVar3;
        func_0x0c1bba44(iVar3,0x4000);
        func_0x0c1bbaba(*(undefined4 *)(unaff_r7 + 4),2);
        uVar6 = *puVar1;
        iVar5 = *(int *)(unaff_r7 + 4);
      }
      func_0x0c1c1158(iVar5,puVar4,7,uVar6);
      iVar5 = FUN_0c260a34(puVar1);
      if ((iVar5 == 0) || (*(char *)(unaff_r7 + 8) == '\0')) {
        func_0x0c1c2f3a(unaff_r4,0xff141414,0);
        func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x50),0xff999999,0);
        func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x54),0xff666666,0);
        func_0x0c1bbaba(unaff_r4,2);
      }
      else {
        func_0x0c1c2f3a(unaff_r4,0xff222222,0);
        func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x50),0xffffffff,0);
        func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x54),0xffaaaaaa,0);
        func_0x0c1bba44(unaff_r4,2);
      }
      func_0x0c1c2efa(param_1,0x20,0);
      func_0x0c1bafe2(unaff_r4,2,0);
    }
  }
  switch(*unaff_r5) {
  case 0x14:
    uVar6 = 0x2c6b553b;
    break;
  case 0x15:
    uVar6 = 0x2c6b555d;
    break;
  case 0x16:
    uVar6 = 0x2c6b557b;
    break;
  case 0x17:
    uVar6 = 0x2c6b559a;
    break;
  default:
    goto LAB_0c262642;
  case 0x1c:
    uVar6 = 0x2c6b551f;
  }
  iVar5 = func_0x0c0645e0(uVar6);
  if (iVar5 != 0) {
    uVar6 = func_0x0c1debbc(param_1);
    if (*unaff_r5 - 0x14U < 2) {
      uVar2 = 0x200c9c9c;
    }
    else {
      uVar2 = 0x200cba9c;
    }
    func_0x0c2eee14(uVar6,uVar2,0x66,0);
    func_0x0c1b913a(uVar6,0x130);
    func_0x0c1e44d8(uVar6,0);
    func_0x0c1e3e08(uVar6,iVar5);
    func_0x0c1bc8b8(uVar6,unaff_r4,0xe,0);
  }
LAB_0c262642:
  return;
}


