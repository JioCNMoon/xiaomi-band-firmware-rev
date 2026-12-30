// FUN_0c06f04e @ 0xc06f04e  (thumb)

void FUN_0c06f04e(uint param_1,undefined4 param_2,uint *param_3,int param_4)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  uint *unaff_r6;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  uint *puStack00000028;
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
  uint in_stack_0000009c;
  
  while (param_4 != unaff_r4) {
    param_3 = param_3 + 1;
    param_4 = param_4 + 1;
    if ((int)*param_3 <= (int)param_1) {
      param_1 = *param_3;
    }
  }
  puStack00000028 = (uint *)&stack0x00000040;
  iVar12 = LZCOUNT((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f));
  iVar14 = 0;
  iVar3 = param_1 << (iVar12 - 1U & 0xff);
  puVar9 = (uint *)&stack0x00000030;
  puVar11 = puStack00000028;
  do {
    unaff_r6 = unaff_r6 + 1;
    uVar4 = *unaff_r6;
    uVar6 = LZCOUNT((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) - 1;
    iVar5 = uVar4 << (uVar6 & 0xff);
    sVar2 = (short)(0x1fffffff / (iVar5 >> 0x10));
    iVar13 = (int)((ulonglong)((longlong)iVar3 * (longlong)sVar2) >> 0x10);
    iVar7 = (iVar12 + 0x1c) - uVar6;
    iVar5 = (int)((uint6)((int6)(iVar3 + (int)((ulonglong)((longlong)iVar5 * (longlong)iVar13) >>
                                              0x20) * -8) * (int6)sVar2 + (int6)iVar13 * 0x10000) >>
                 0x10);
    uVar4 = iVar7 - 0xe;
    if ((int)uVar4 < 0) {
      uVar4 = 0xe - iVar7;
      iVar13 = 0x7fffffff >> (uVar4 & 0xff);
      iVar7 = -0x80000000 >> (uVar4 & 0xff);
      if (iVar13 < iVar7) {
        iVar8 = iVar7;
        if ((iVar5 <= iVar7) && (iVar8 = iVar5, iVar5 < iVar13)) {
          iVar8 = iVar13;
        }
      }
      else {
        iVar8 = iVar13;
        if ((iVar5 <= iVar13) && (iVar8 = iVar7, iVar7 < iVar5)) {
          iVar8 = iVar5;
        }
      }
      uVar4 = iVar8 << (uVar4 & 0xff);
      if ((int)uVar4 < 100) {
        uVar4 = 100;
      }
LAB_0c06f08a:
      *puVar9 = uVar4;
      *puVar11 = 0x10000 / uVar4;
    }
    else {
      if ((int)uVar4 < 0x20) {
        uVar4 = iVar5 >> (uVar4 & 0xff);
        if ((int)uVar4 < 100) {
          uVar4 = 100;
        }
        goto LAB_0c06f08a;
      }
      *puVar9 = 100;
      *puVar11 = 0x28f;
    }
    puVar11 = puVar11 + 1;
    puVar9 = puVar9 + 1;
    iVar14 = iVar14 + 1;
    if (iVar14 == unaff_r4) {
      iVar14 = *(int *)(unaff_r5 + 0x21c);
      iVar3 = (in_stack_0000009c & 1) + (unaff_r4 * iVar14 + *(int *)(unaff_r5 + 0x1e4)) * 2 +
              in_stack_0000009c;
      iVar12 = (in_stack_0000009c & 1) + in_stack_0000009c;
      if (*(char *)(unaff_r5 + 0x299) == '\x02') {
        iVar14 = (-iVar3 & 3U) + unaff_r4 * 0x14 + iVar3;
        FUN_0c0735c8((-iVar14 & 3U) + iVar14,(-iVar3 & 3U) + iVar3,in_stack_0000002c,
                     in_stack_0000001c + 0x7c);
        FUN_0c06ad58(in_stack_0000001c + 0x50,in_stack_00000020 + 0x1280,in_stack_00000020 + 0x129c,
                     in_stack_00000020 + 0x122c);
        FUN_0c06efb8(in_stack_00000020,in_stack_0000001c,in_stack_00000098);
        FUN_0c06f3bc(iVar12,in_stack_00000024 + *(int *)(unaff_r5 + 0x21c) * -2,
                     in_stack_0000001c + 0x50,in_stack_0000001c + 0x7c);
      }
      else {
        in_stack_00000024 = in_stack_00000024 + iVar14 * -2;
        if (0 < unaff_r4) {
          iVar5 = 0;
          iVar14 = iVar14 + *(int *)(unaff_r5 + 0x1e8);
          iVar3 = iVar12;
          do {
            FUN_0c0706bc(iVar3,in_stack_00000024,*(undefined4 *)(&stack0x00000030 + iVar5 * 4),
                         iVar14);
            unaff_r4 = *(int *)(unaff_r5 + 0x1e0);
            iVar5 = iVar5 + 1;
            in_stack_00000024 = in_stack_00000024 + *(int *)(unaff_r5 + 0x1e8) * 2;
            iVar14 = *(int *)(unaff_r5 + 0x1e8) + *(int *)(unaff_r5 + 0x21c);
            iVar3 = iVar3 + iVar14 * 2;
          } while (iVar5 < unaff_r4);
        }
        func_0x0c0c7e28(in_stack_0000001c + 0x50,0,unaff_r4 * 10);
        *(undefined4 *)(in_stack_0000001c + 0x18c) = 0;
        *(undefined4 *)(unaff_r5 + 0x22c) = 0;
      }
      if (*(int *)(unaff_r5 + 0x234) == 0) {
        uVar4 = FUN_0c06a714((int)((uint6)((int6)*(int *)(in_stack_0000001c + 0x18c) * 0x5555 +
                                          0x8000000) >> 0x10));
        lVar1 = (longlong)
                (int)((uint6)((int6)(short)*(undefined4 *)(in_stack_0000001c + 0x184) * 0x30000 +
                             0x100000000) >> 0x10) * 10000;
        uVar6 = ((uint)lVar1 >> 0x10) + (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
        uVar10 = LZCOUNT((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) - 1;
        iVar7 = uVar6 << (uVar10 & 0xff);
        iVar14 = LZCOUNT((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f));
        sVar2 = (short)(0x1fffffff / (iVar7 >> 0x10));
        iVar5 = uVar4 << (iVar14 - 1U & 0xff);
        iVar3 = (iVar14 + 0x1c) - uVar10;
        iVar14 = (int)((ulonglong)((longlong)iVar5 * (longlong)sVar2) >> 0x10);
        uVar4 = iVar3 - 0xe;
        iVar14 = (int)((uint6)((int6)(iVar5 + (int)((ulonglong)((longlong)iVar7 * (longlong)iVar14)
                                                   >> 0x20) * -8) * (int6)sVar2 +
                              (int6)iVar14 * 0x10000) >> 0x10);
        if ((int)uVar4 < 0) {
          uVar4 = 0xe - iVar3;
          iVar3 = -0x80000000 >> (uVar4 & 0xff);
          iVar5 = 0x7fffffff >> (uVar4 & 0xff);
          if (iVar5 < iVar3) {
            iVar7 = iVar3;
            if ((iVar14 <= iVar3) && (iVar7 = iVar14, iVar14 < iVar5)) {
              iVar7 = iVar5;
            }
          }
          else {
            iVar7 = iVar5;
            if ((iVar14 <= iVar5) && (iVar7 = iVar14, iVar14 < iVar3)) {
              iVar7 = iVar3;
            }
          }
          iVar7 = iVar7 << (uVar4 & 0xff);
        }
        else {
          iVar7 = 0;
          if ((int)uVar4 < 0x20) {
            iVar7 = iVar14 >> (uVar4 & 0xff);
          }
        }
      }
      else {
        iVar7 = 0xa3d70a;
      }
      FUN_0c071cd0(in_stack_00000020,&stack0x00000050,iVar12,iVar7);
      FUN_0c065d14(in_stack_00000020,in_stack_0000001c + 0x10,&stack0x00000050,
                   in_stack_00000020 + 0x1190);
      FUN_0c071e68(in_stack_0000001c + 400,in_stack_0000001c + 0x1a0,iVar12,in_stack_0000001c + 0x10
                  );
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
  } while( true );
}


