//  @ 0xc23b9e0  (thumb)

undefined4 FUN_0c23b9e0(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  bool bVar7;
  
  do {
    func_0x0c06b0e8(param_1,param_2);
    if (*(char *)(unaff_r4 + 0x28) == '\x01') {
      if (*(int *)(unaff_r7 + 0x14) != 0) {
LAB_0c23b9f0:
        func_0x0c1ba740();
        return *(undefined4 *)(unaff_r7 + 0x1c);
      }
    }
    else if ((*(char *)(unaff_r4 + 0x28) == '\x02') && (*(int *)(unaff_r7 + 0x14) == 0))
    goto LAB_0c23b9f0;
    do {
      if ((*(uint *)(unaff_r5 + 0x14) == 0) ||
         ((*(uint *)(unaff_r7 + 0xc) & *(uint *)(unaff_r5 + 0x14)) != 0)) {
        func_0x0c1ba740();
        unaff_r6 = *(undefined4 *)(unaff_r7 + 0x1c);
      }
      do {
        unaff_r5 = *(int *)(unaff_r7 + 0x18);
        *(int *)(unaff_r7 + 0x18) = *(int *)(*(int *)(unaff_r7 + 0x18) + 0x40) + -0x3c;
        if (unaff_r5 + 0x3c == unaff_r4 + 0x30) {
          func_0x0c06b0e8(6,0x2c648f93,0x2c6a5183,0x2c6a8230);
          return unaff_r6;
        }
        unaff_r8 = unaff_r8 + 1;
        func_0x0c06b0e8(6,0x2c6a6bd7);
        if (*(int *)(unaff_r4 + 0x2c) < unaff_r8) {
          func_0x0c06b0e8(3,0x2c6a6bfd,0x2c6a5183,0x2c6a8230);
          return 0;
        }
        bVar1 = *(byte *)(unaff_r5 + 8);
        *(uint *)(unaff_r7 + 0x1c) = (uint)bVar1;
      } while (bVar1 == 0);
      if (*(int *)(unaff_r4 + 0xc) == *(int *)(unaff_r7 + 8) &&
          *(int *)(unaff_r4 + 8) == *(int *)(unaff_r7 + 0x10)) {
        uVar6 = *(uint *)(unaff_r5 + 0x20);
        iVar2 = *(int *)(unaff_r5 + 0x24);
        uVar4 = *(uint *)(unaff_r7 + 0x20);
        iVar5 = *(int *)(unaff_r7 + 0x24);
        if (((int)((iVar2 - iVar5) - (uint)(uVar6 < uVar4)) < 0 !=
             (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)(uVar6 < uVar4)))) &&
           (iVar2 = iVar2 + (uint)(0xffffffe2 < uVar6), bVar7 = uVar6 + 0x1d < uVar4,
           (int)((iVar2 - iVar5) - (uint)bVar7) < 0 ==
           (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)bVar7)))) {
          func_0x0c06b0e8(4,0x2c6a6c91);
        }
      }
    } while (1 < *(byte *)(unaff_r4 + 0x28) - 1);
    *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(unaff_r4 + 0x28);
    uVar3 = func_0x0c3b4510(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    param_1 = 6;
    param_2 = 0x2c6a6cd2;
  } while( true );
}


