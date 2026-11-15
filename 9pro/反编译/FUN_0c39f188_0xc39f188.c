//  @ 0xc39f188  (thumb)

void FUN_0c39f188(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_2;
  func_0x0c1c2eea();
  func_0x0c1c2efa(*(undefined4 *)(unaff_r4 + 0x240),*(undefined4 *)(unaff_r7 + 4),0);
  if (0 < *(short *)(unaff_r4 + 0x248)) {
    sVar3 = func_0x0c1c427c(*(undefined4 *)(unaff_r4 + 0x240),0,0x59);
    iVar4 = func_0x0c1c427c(*(undefined4 *)(unaff_r4 + 0x240),0,0x57);
    sVar1 = *(short *)(iVar4 + 8);
    sVar2 = *(short *)(unaff_r4 + 0x248);
    iVar4 = func_0x0c418608(*(undefined4 *)(unaff_r4 + 0x240));
    iVar5 = func_0x0c4185f8(*(undefined4 *)(unaff_r4 + 0x240));
    iVar6 = func_0x0c418618(*(undefined4 *)(unaff_r4 + 0x240));
    uVar7 = func_0x0c46913a(*(undefined4 *)(unaff_r4 + 4),
                            *(int *)(unaff_r4 + 0x98) + *(int *)(unaff_r4 + 0x9c) +
                            *(int *)(unaff_r4 + 0x88) + *(int *)(unaff_r4 + 0x8c) +
                            ((int)sVar2 * ((int)sVar1 + (int)sVar3) - (int)sVar3) + iVar4 + iVar5 +
                            iVar6 * 2);
    func_0x0c3b3fa0(unaff_r7 + 0xc,uVar7);
    func_0x0c3840ba();
    func_0x0c0761d8(unaff_r7 + 0xc);
  }
  return;
}


