// FUN_0c722e48 @ 0xc722e48  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c722e48(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined2 uVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int unaff_r4;
  uint unaff_r6;
  uint unaff_r7;
  undefined1 unaff_r9;
  undefined2 uVar12;
  uint uVar13;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  int in_stack_0000001c;
  undefined2 in_stack_00000020;
  undefined2 uStack00000022;
  undefined2 in_stack_00000024;
  undefined2 uStack00000026;
  undefined2 in_stack_00000028;
  undefined2 uStack0000002a;
  undefined4 *in_stack_0000002c;
  int in_stack_0000003c;
  int in_stack_00000040;
  undefined3 uStack00000044;
  undefined1 uStack00000047;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined2 uStack00000054;
  undefined2 uStack00000058;
  undefined4 in_stack_0000005c;
  undefined2 in_stack_00000060;
  undefined2 uStack00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined2 uStack00000078;
  undefined2 uStack0000007c;
  undefined4 in_stack_00000080;
  
  uVar1 = *(undefined1 *)(unaff_r4 + 0x16);
  uVar11 = FUN_0c714708();
  if (3 < uVar11) {
    FUN_0c6427d0(0x2cc289c4,uVar1);
  }
  uVar11 = unaff_r7 & ~((int)unaff_r7 >> 0x1f);
  if (((int)unaff_r7 < 0) || (uVar13 = FUN_0c714708(0x2cc28970), uVar13 < 4)) {
    uVar13 = unaff_r6 & ~((int)unaff_r6 >> 0x1f);
    uVar12 = (undefined2)uVar13;
  }
  else {
    FUN_0c6427d0(0x2cc289ec,uVar11 & 0xffff);
    uVar13 = unaff_r6 & ~((int)unaff_r6 >> 0x1f);
    uVar12 = (undefined2)uVar13;
  }
  if (-1 < (int)unaff_r6) {
    uVar12 = (undefined2)uVar13;
    uVar10 = FUN_0c714708(0x2cc28970);
    if (3 < uVar10) {
      FUN_0c6427d0(0x2cc28a1c,uVar13 & 0xffff);
      uVar13 = FUN_0c714708(0x2cc28970);
      goto joined_r0x0c722c78;
    }
  }
  uVar13 = FUN_0c714708(0x2cc28970);
joined_r0x0c722c78:
  if (uVar13 < 4) {
    uVar13 = FUN_0c714708(0x2cc28970);
  }
  else {
    FUN_0c6427d0(0x2cc28a44,in_stack_00000004);
    uVar13 = FUN_0c714708(0x2cc28970);
  }
  if (uVar13 < 4) {
    uVar13 = FUN_0c714708(0x2cc28970);
  }
  else {
    FUN_0c6427d0(0x2cc28a74,in_stack_00000008);
    uVar13 = FUN_0c714708(0x2cc28970);
  }
  if (3 < uVar13) {
    FUN_0c6427d0(0x2cc28aa4,in_stack_0000000c);
  }
  puVar7 = (undefined4 *)FUN_0c5f9cfc(1,0x150);
  if (puVar7 != (undefined4 *)0x0) {
    bVar4 = ~(byte)(unaff_r6 >> 0x18);
    bVar2 = ~(byte)(unaff_r7 >> 0x18);
    func_0x0c4c8980(&stack0x00000060,0,0x48);
    uVar5 = _uStack00000044;
    _uStack00000058 = CONCAT31(stack0x00000059,bVar4 >> 7);
    uVar3 = (undefined2)uVar11;
    _uStack00000054 = CONCAT31(stack0x00000055,bVar2 >> 7);
    _uStack00000044 = CONCAT31(1,unaff_r9);
    uVar6 = _uStack00000044;
    uStack00000047 = SUB41(uVar5,3);
    uStack00000044 = CONCAT12(uVar1,(short)uVar6);
    in_stack_00000048 = in_stack_00000004;
    in_stack_0000004c = in_stack_00000008;
    in_stack_00000050 = in_stack_0000000c;
    _uStack00000054 = CONCAT22(uVar3,uStack00000054);
    _uStack00000058 = CONCAT22(uVar12,uStack00000058);
    *puVar7 = 0x140112;
    in_stack_0000006c = in_stack_00000004;
    in_stack_00000070 = in_stack_00000008;
    in_stack_00000074 = in_stack_0000000c;
    in_stack_00000060 = 1;
    _uStack00000068 = CONCAT31(1,unaff_r9);
    _uStack00000068 = CONCAT13(uStack00000047,CONCAT12(uVar1,uStack00000068));
    in_stack_00000080 = in_stack_0000005c;
    _uStack0000007c = CONCAT31((int3)((uint)_uStack00000058 >> 8),bVar4 >> 7);
    _uStack00000078 = CONCAT31((int3)((uint)_uStack00000054 >> 8),bVar2 >> 7);
    _uStack00000078 = CONCAT22(uVar3,uStack00000078);
    _uStack0000007c = CONCAT22(uVar12,uStack0000007c);
    func_0x0c4c8db0(puVar7 + 2,&stack0x00000060,0x48);
    in_stack_0000001c = 0;
    iVar8 = FUN_0c70fcec(&stack0x0000001c,0x2cd9a76c,puVar7);
    if ((iVar8 == 0) || (in_stack_0000001c == 0)) {
      iVar8 = FUN_0c714708(0x2cc28970);
      if (iVar8 != 0) {
        FUN_0c6427d0(0x2cc28ad4);
      }
      FUN_0c5f9cf0(puVar7);
    }
    else {
      iVar8 = hidd_receive_report_cb();
      if (iVar8 != 0) {
        FUN_0c70f540(&stack0x00000030,iVar8,in_stack_0000001c);
        iVar9 = FUN_0c70fc74(&stack0x00000030,0x2cd9a76c,puVar7);
        if (iVar9 == 0) {
          FUN_0c5f9cf0(puVar7);
          iVar9 = FUN_0c714708(0x2cc28970);
          if (iVar9 != 0) {
            iVar9 = in_stack_00000040;
            if (in_stack_00000040 == 0) {
              iVar9 = 0x2cb77080;
            }
            FUN_0c6427d0(0x2cc28b18,iVar9,in_stack_0000001c);
          }
        }
        else {
          if (in_stack_0000003c != 0) {
            in_stack_00000028 = (undefined2)in_stack_0000003c;
            in_stack_00000020 = *(undefined2 *)(unaff_r4 + 0x10);
            uStack00000022 = 0;
            uStack0000002a = 0;
            in_stack_00000024 = (undefined2)iVar8;
            uStack00000026 = (undefined2)((uint)iVar8 >> 0x10);
            in_stack_0000002c = puVar7;
            FUN_0c717190(0,&stack0x00000020);
            FUN_0c5f9cf0(puVar7);
            FUN_0c5f9cf0(iVar8);
            uVar11 = FUN_0c714708(0x2cc28970);
            if (3 < uVar11) {
              FUN_0c6427d0(0x2cc28b7c,in_stack_0000003c);
              return;
            }
            return;
          }
          FUN_0c5f9cf0(puVar7);
          iVar9 = FUN_0c714708(0x2cc28970);
          if (iVar9 != 0) {
            FUN_0c6427d0(0x2cc28b48);
          }
        }
        FUN_0c5f9cf0(iVar8);
        return;
      }
      FUN_0c5f9cf0(puVar7);
      iVar8 = FUN_0c714708(0x2cc28970);
      if (iVar8 != 0) {
        FUN_0c6427d0(0x2cc28afc);
      }
    }
  }
  return;
}


