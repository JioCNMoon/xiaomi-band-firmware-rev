//  @ 0xc464dd0  (thumb)

void FUN_0c464dd0(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  bool bVar6;
  
code_r0x0c464dd0:
  param_3 = param_3 + (uint)(0xfffffda7 < param_4);
  bVar6 = param_4 + 600 < param_2;
  iVar5 = *(int *)(unaff_r7 + 0x14);
  if ((int)((param_3 - iVar5) - (uint)bVar6) < 0 ==
      (SBORROW4(param_3,iVar5) != SBORROW4(param_3 - iVar5,(uint)bVar6))) goto LAB_0c464e40;
  do {
    func_0x0c23843c(unaff_r7 + 0x48);
    func_0x0c06b0e8(6,0x2c77ff2b);
    if (unaff_r6 == 0) {
      *(undefined4 *)(unaff_r7 + 0x80) = 0;
      func_0x0c06b0e8(6,0x2c77ff66);
      func_0x0c1ba740(unaff_r7 + 0x88,unaff_r7 + 0x48,0x38);
      func_0x0c23b04c(unaff_r7 + 0x80);
    }
    else {
      func_0x0c23acb4(unaff_r7 + 0x48,unaff_r6 * 0x3c);
      func_0x0c06b0e8(6,0x2c77ff8f);
    }
    unaff_r6 = unaff_r6 + 1;
LAB_0c464e40:
    while( true ) {
      do {
        do {
          do {
            iVar5 = unaff_r11;
            unaff_r11 = *(int *)(iVar5 + 0x3c) + -0x38;
            if (iVar5 + 0x38 == *(int *)(unaff_r7 + 4)) {
              func_0x0c06b0e8(6,0x2c77ffb4,0x2c6a5183,0x2c79174b);
              return;
            }
            uVar3 = *(undefined4 *)(iVar5 + 0xc);
            *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar5 + 8);
            *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
            func_0x0c486984(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
            func_0x0c06b0e8(6,0x2c77fdfa);
          } while (*(char *)(iVar5 + 0x10) == '\0');
          uVar1 = *(uint *)(iVar5 + 8);
          iVar4 = *(int *)(iVar5 + 0xc);
        } while (((int)((iVar4 - unaff_r10) - (uint)(uVar1 < unaff_r5)) < 0 !=
                  (SBORROW4(iVar4,unaff_r10) != SBORROW4(iVar4 - unaff_r10,(uint)(uVar1 < unaff_r5))
                  )) || (iVar2 = unaff_r10 + (uint)(0xfffffff5 < unaff_r5),
                        bVar6 = unaff_r5 + 10 < uVar1,
                        (int)((iVar2 - iVar4) - (uint)bVar6) < 0 !=
                        (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)bVar6))));
        func_0x0c4349c0(unaff_r7 + 0x48,0,0x38);
        uVar3 = func_0x0c23b820(iVar5,unaff_r7 + 0x48);
        *(undefined4 *)(unaff_r7 + 8) = uVar3;
        func_0x0c06b0e8(6,0x2c77fe53);
      } while (*(int *)(unaff_r7 + 8) == 0);
      func_0x0c06b0e8(6,0x2c77fee1);
      param_4 = *(uint *)(unaff_r7 + 0x78);
      param_3 = *(int *)(unaff_r7 + 0x7c);
      if ((param_4 == 0 && param_3 == 0) || (*(int *)(unaff_r7 + 0x60) == 0)) break;
      iVar4 = *(int *)(iVar5 + 0xc);
      bVar6 = unaff_r5 < *(uint *)(iVar5 + 8);
      if ((int)((unaff_r10 - iVar4) - (uint)bVar6) < 0 !=
          (SBORROW4(unaff_r10,iVar4) != SBORROW4(unaff_r10 - iVar4,(uint)bVar6))) {
        param_2 = *(uint *)(unaff_r7 + 0x10);
        goto code_r0x0c464dd0;
      }
    }
  } while( true );
}


