//  @ 0xc464c4c  (thumb)

void FUN_0c464c4c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int unaff_r7;
  bool bVar10;
  
  iVar9 = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = param_1;
  *(undefined4 *)(unaff_r7 + 0x14) = param_2;
  func_0x0c0712d4(unaff_r7 + 0x10,unaff_r7 + 0x1c);
  uVar8 = *(int *)(unaff_r7 + 0x24) * 0x3c + *(int *)(unaff_r7 + 0x20);
  func_0x0c06b0e8(6,0x2c77fdcd,0x2c6a5183,0x2c79174b);
  iVar6 = iRam200cb93c;
  iVar4 = *(int *)(iRam200cb93c + 4);
  iVar1 = (int)uVar8 >> 0x1f;
  *(undefined4 *)(unaff_r7 + 4) = 0x200cb938;
  do {
    iVar2 = iVar4;
    if (iVar6 == *(int *)(unaff_r7 + 4)) {
      func_0x0c06b0e8(6,0x2c77ffb4,0x2c6a5183,0x2c79174b);
      return;
    }
    uVar7 = *(undefined4 *)(iVar6 + -0x2c);
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar6 + -0x30);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
    func_0x0c486984(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
    func_0x0c06b0e8(6,0x2c77fdfa,0x2c6a5183,0x2c79174b);
    if (*(char *)(iVar6 + -0x28) != '\0') {
      uVar3 = *(uint *)(iVar6 + -0x30);
      iVar4 = *(int *)(iVar6 + -0x2c);
      if (((int)((iVar4 - iVar1) - (uint)(uVar3 < uVar8)) < 0 ==
           (SBORROW4(iVar4,iVar1) != SBORROW4(iVar4 - iVar1,(uint)(uVar3 < uVar8)))) &&
         (iVar5 = iVar1 + (uint)(0xfffffff5 < uVar8), bVar10 = uVar8 + 10 < uVar3,
         (int)((iVar5 - iVar4) - (uint)bVar10) < 0 ==
         (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)bVar10)))) {
        func_0x0c4349c0(unaff_r7 + 0x48,0,0x38);
        uVar7 = func_0x0c23b820(iVar6 + -0x38,unaff_r7 + 0x48);
        *(undefined4 *)(unaff_r7 + 8) = uVar7;
        func_0x0c06b0e8(6,0x2c77fe53,0x2c6a5183,0x2c79174b);
        if (*(int *)(unaff_r7 + 8) != 0) {
          func_0x0c06b0e8(6,0x2c77fee1,0x2c6a5183,0x2c79174b);
          uVar3 = *(uint *)(unaff_r7 + 0x78);
          if ((uVar3 == 0 && *(int *)(unaff_r7 + 0x7c) == 0) || (*(int *)(unaff_r7 + 0x60) == 0)) {
LAB_0c464de0:
            func_0x0c23843c(unaff_r7 + 0x48);
            func_0x0c06b0e8(6,0x2c77ff2b,0x2c6a5183,0x2c79174b);
            if (iVar9 == 0) {
              *(undefined4 *)(unaff_r7 + 0x80) = 0;
              func_0x0c06b0e8(6,0x2c77ff66,0x2c6a5183,0x2c79174b);
              func_0x0c1ba740(unaff_r7 + 0x88,unaff_r7 + 0x48,0x38);
              func_0x0c23b04c(unaff_r7 + 0x80);
            }
            else {
              func_0x0c23acb4(unaff_r7 + 0x48,iVar9 * 0x3c);
              func_0x0c06b0e8(6,0x2c77ff8f,0x2c6a5183,0x2c79174b);
            }
            iVar9 = iVar9 + 1;
          }
          else {
            iVar4 = *(int *)(iVar6 + -0x2c);
            bVar10 = uVar8 < *(uint *)(iVar6 + -0x30);
            if ((int)((iVar1 - iVar4) - (uint)bVar10) < 0 !=
                (SBORROW4(iVar1,iVar4) != SBORROW4(iVar1 - iVar4,(uint)bVar10))) {
              iVar6 = *(int *)(unaff_r7 + 0x7c) + (uint)(0xfffffda7 < uVar3);
              bVar10 = uVar3 + 600 < *(uint *)(unaff_r7 + 0x10);
              iVar4 = *(int *)(unaff_r7 + 0x14);
              if ((int)((iVar6 - iVar4) - (uint)bVar10) < 0 !=
                  (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)bVar10)))
              goto LAB_0c464de0;
            }
          }
        }
      }
    }
    iVar4 = *(int *)(iVar2 + 4);
    iVar6 = iVar2;
  } while( true );
}


