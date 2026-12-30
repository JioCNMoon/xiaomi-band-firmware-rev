// FUN_0c06f102 @ 0xc06f102  (thumb)

void FUN_0c06f102(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  longlong lVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r5;
  int iVar7;
  uint uVar8;
  int unaff_r8;
  int iVar9;
  int unaff_r10;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000098;
  
  iVar9 = unaff_r8 + param_3;
  param_3 = unaff_r10 + param_3;
  if (*(char *)(unaff_r5 + 0x299) == '\x02') {
    iVar7 = (-iVar9 & 3U) + unaff_r4 * 0x14 + iVar9;
    FUN_0c0735c8((-iVar7 & 3U) + iVar7,(-iVar9 & 3U) + iVar9,in_stack_0000002c,
                 in_stack_0000001c + 0x7c);
    FUN_0c06ad58(in_stack_0000001c + 0x50,in_stack_00000020 + 0x1280,in_stack_00000020 + 0x129c,
                 in_stack_00000020 + 0x122c);
    FUN_0c06efb8(in_stack_00000020,in_stack_0000001c,in_stack_00000098);
    FUN_0c06f3bc(param_3,in_stack_00000024 + *(int *)(unaff_r5 + 0x21c) * -2,
                 in_stack_0000001c + 0x50,in_stack_0000001c + 0x7c);
  }
  else {
    in_stack_00000024 = in_stack_00000024 + param_4 * -2;
    if (0 < unaff_r4) {
      iVar7 = 0;
      param_4 = param_4 + *(int *)(unaff_r5 + 0x1e8);
      iVar9 = param_3;
      do {
        FUN_0c0706bc(iVar9,in_stack_00000024,*(undefined4 *)(&stack0x00000030 + iVar7 * 4),param_4);
        unaff_r4 = *(int *)(unaff_r5 + 0x1e0);
        iVar7 = iVar7 + 1;
        in_stack_00000024 = in_stack_00000024 + *(int *)(unaff_r5 + 0x1e8) * 2;
        param_4 = *(int *)(unaff_r5 + 0x1e8) + *(int *)(unaff_r5 + 0x21c);
        iVar9 = iVar9 + param_4 * 2;
      } while (iVar7 < unaff_r4);
    }
    func_0x0c0c7e28(in_stack_0000001c + 0x50,0,unaff_r4 * 10);
    *(undefined4 *)(in_stack_0000001c + 0x18c) = 0;
    *(undefined4 *)(unaff_r5 + 0x22c) = 0;
  }
  if (*(int *)(unaff_r5 + 0x234) == 0) {
    uVar3 = FUN_0c06a714((int)((uint6)((int6)*(int *)(in_stack_0000001c + 0x18c) * 0x5555 +
                                      0x8000000) >> 0x10));
    lVar1 = (longlong)
            (int)((uint6)((int6)(short)*(undefined4 *)(in_stack_0000001c + 0x184) * 0x30000 +
                         0x100000000) >> 0x10) * 10000;
    uVar5 = ((uint)lVar1 >> 0x10) + (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    uVar8 = LZCOUNT((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) - 1;
    iVar6 = uVar5 << (uVar8 & 0xff);
    iVar9 = LZCOUNT((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f));
    sVar2 = (short)(0x1fffffff / (iVar6 >> 0x10));
    iVar4 = uVar3 << (iVar9 - 1U & 0xff);
    iVar7 = (iVar9 + 0x1c) - uVar8;
    iVar9 = (int)((ulonglong)((longlong)iVar4 * (longlong)sVar2) >> 0x10);
    uVar3 = iVar7 - 0xe;
    iVar9 = (int)((uint6)((int6)(iVar4 + (int)((ulonglong)((longlong)iVar6 * (longlong)iVar9) >>
                                              0x20) * -8) * (int6)sVar2 + (int6)iVar9 * 0x10000) >>
                 0x10);
    if ((int)uVar3 < 0) {
      uVar3 = 0xe - iVar7;
      iVar7 = -0x80000000 >> (uVar3 & 0xff);
      iVar4 = 0x7fffffff >> (uVar3 & 0xff);
      if (iVar4 < iVar7) {
        iVar6 = iVar7;
        if ((iVar9 <= iVar7) && (iVar6 = iVar9, iVar9 < iVar4)) {
          iVar6 = iVar4;
        }
      }
      else {
        iVar6 = iVar4;
        if ((iVar9 <= iVar4) && (iVar6 = iVar9, iVar9 < iVar7)) {
          iVar6 = iVar7;
        }
      }
      iVar6 = iVar6 << (uVar3 & 0xff);
    }
    else {
      iVar6 = 0;
      if ((int)uVar3 < 0x20) {
        iVar6 = iVar9 >> (uVar3 & 0xff);
      }
    }
  }
  else {
    iVar6 = 0xa3d70a;
  }
  FUN_0c071cd0(in_stack_00000020,&stack0x00000050,param_3,iVar6);
  FUN_0c065d14(in_stack_00000020,in_stack_0000001c + 0x10,&stack0x00000050,
               in_stack_00000020 + 0x1190);
  FUN_0c071e68(in_stack_0000001c + 400,in_stack_0000001c + 0x1a0,param_3,in_stack_0000001c + 0x10);
  *(undefined4 *)(in_stack_00000020 + 0x1190) = in_stack_00000050;
  *(undefined4 *)(in_stack_00000020 + 0x1194) = in_stack_00000054;
  *(undefined4 *)(in_stack_00000020 + 0x1198) = in_stack_00000058;
  *(undefined4 *)(in_stack_00000020 + 0x119c) = in_stack_0000005c;
  *(undefined4 *)(in_stack_00000020 + 0x11a0) = in_stack_00000060;
  *(undefined4 *)(in_stack_00000020 + 0x11a4) = in_stack_00000064;
  *(undefined4 *)(in_stack_00000020 + 0x11a8) = in_stack_00000068;
  *(undefined4 *)(in_stack_00000020 + 0x11ac) = in_stack_0000006c;
  return;
}


