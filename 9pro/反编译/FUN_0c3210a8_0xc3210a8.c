//  @ 0xc3210a8  (thumb)

void FUN_0c3210a8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  uint *unaff_r9;
  uint unaff_r10;
  
  func_0x0c4349f0(param_1 + 2);
  iVar1 = func_0x0c310f98();
  uVar2 = func_0x0c310428();
  *(undefined4 *)(iVar1 + 4) = uVar2;
  if ((unaff_r10 & 0x40) != 0) {
    *(undefined1 *)(unaff_r8 + 1) = 2;
    func_0x0c4349f0(unaff_r8 + 2,unaff_r4 + 0x12,6);
    iVar1 = func_0x0c310f98();
    uVar2 = func_0x0c310428();
    *(undefined4 *)(iVar1 + 4) = uVar2;
  }
  func_0x0c070790();
  switch(unaff_r10 & 0xf) {
  case 0:
    iVar1 = func_0x0c071170(10);
    func_0x0c4349f0(iVar1,unaff_r4 + 8,10);
    break;
  case 1:
    goto code_r0x0c321178;
  case 2:
    iVar1 = func_0x0c071170(5);
    func_0x0c4349f0(iVar1,unaff_r4 + 0xc,3);
    *(undefined1 *)(iVar1 + 3) = *(undefined1 *)(unaff_r4 + 0xf);
    *(undefined1 *)(iVar1 + 4) = *(undefined1 *)(unaff_r4 + 0x10);
    func_0x0c310f98();
    break;
  case 3:
code_r0x0c321178:
    func_0x0c310f98();
  default:
    goto LAB_0c321156;
  }
  iVar3 = func_0x0c310f98();
  *(int *)(iVar3 + 4) = iVar1;
LAB_0c321156:
  func_0x0c070790();
  func_0x0c310398();
  *(undefined4 *)(unaff_r5 + 0xc) = unaff_r6;
  if ((*unaff_r9 & 3) == 0) {
    FUN_0c320e48();
  }
  return;
}


