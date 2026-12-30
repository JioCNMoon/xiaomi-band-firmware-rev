// FUN_0ca3a72c @ 0xca3a72c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: r0x0000000c : 0x0ca3af64 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0ca3a72c(undefined4 param_1,short *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  uint unaff_r5;
  uint uVar8;
  undefined4 *unaff_r6;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int unaff_r8;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr12;
  int in_stack_00000150;
  int in_stack_000002c0;
  byte in_stack_000002de;
  byte in_stack_00000536;
  
  uVar10 = *unaff_r6;
  uVar3 = (undefined2)uVar10;
  *(undefined2 *)(param_3 + 4) = uVar3;
  if ((unaff_r5 & 0x3ffff) == 0) {
    coprocessor_loadlong(0xf,in_cr7,unaff_r8 + 0x264);
    *param_2 = *(byte *)(param_4 + 0x1e) + 0x74;
    *(undefined2 *)(param_3 + 4) = uVar3;
    coprocessor_loadlong(0xf,in_cr7,in_r12 + 0x264);
    coprocessor_storelong(0xf,in_cr7,in_r12 + 0x264);
    coprocessor_moveto(0xf,1,4,uVar10,in_cr12,in_cr9);
    sVar4 = (short)param_4;
    param_2[0x10] = sVar4;
    *(undefined2 *)(param_3 + 4) = uVar3;
    iVar11 = coprocessor_movefromRt(0xf,3,4,in_cr0,in_cr9);
    coprocessor_moveto(0xf,5,4,iVar11,in_cr0,in_cr9);
    uVar3 = (undefined2)iVar11;
    *(undefined2 *)(param_3 + 4) = uVar3;
    *(undefined2 *)(*(byte *)(param_4 + 0x1e) + 4) = uVar3;
    bVar1 = *(byte *)(param_4 + 0x1e);
    *param_2 = sVar4;
    *(undefined2 *)(bVar1 + 4) = uVar3;
    bVar1 = *(byte *)(param_4 + 0x1e);
    *param_2 = (short)(param_4 << 7);
    *(undefined2 *)(bVar1 + 4) = uVar3;
    *(undefined2 *)(*(byte *)(param_4 + 0x1e) + 4) = uVar3;
    *(undefined2 *)(*(byte *)(param_4 + 0x1e) + 4) = uVar3;
    bVar1 = *(byte *)(iVar11 + 0x1f);
    *(undefined2 *)(*(byte *)(param_4 + 0x1e) + 4) = 0;
    bVar2 = *(byte *)(param_4 + 0x1e);
    param_2[0x10] = sVar4;
    *(undefined2 *)(bVar2 + 4) = 0;
    *(undefined2 *)(*(byte *)(param_4 + 0x1e) + 4) = 0;
    *(undefined2 *)(*(byte *)((uint)bVar1 * 4 + 0x1e) + 4) = 0;
    *param_2 = 0;
    iVar11 = (uint)bRam0000001f * 4;
    uRam00000101 = 0;
    bVar1 = *(byte *)(iVar11 + 0x1e);
    param_2[0x10] = (short)iVar11;
    *(undefined2 *)(bVar1 + 4) = 0;
    uRam0000000c = 0x98;
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0;
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0;
    *(undefined2 *)(bRam000000d2 + 4) = 0;
    *(undefined2 *)(in_stack_000002de + 4) = 0;
    *(undefined2 *)(in_stack_000002de + 4) = 0;
    uRam000000b4 = SUB42(&stack0x000002c0,0);
    uRam000000d4 = uRam000000b4;
    *(undefined2 *)(in_stack_000002de + 4) = 0xcc;
    *(undefined2 *)(in_stack_000002de + 4) = 0xcc;
    *(undefined2 *)(in_stack_000002de + 4) = 0xcc;
    *(undefined2 *)(in_stack_000002de + 4) = 0xcc;
    *(undefined2 *)(in_stack_000002de + 4) = 0xcc;
    *(undefined2 *)(in_stack_000002de + 4) = 0xcc;
    *(undefined2 *)(in_stack_00000536 + 4) = 0xcc;
    uVar8 = (uint)bRam000000eb;
    *(undefined2 *)(in_stack_00000536 + 4) = 0;
    bVar1 = *(byte *)(uVar8 * 0x4000000 + 0x1f) >> 2;
    *(ushort *)(in_stack_00000536 + 4) = (ushort)bVar1;
    uRam7ffd2ca0 = SUB42(&stack0x00000518,0);
    *(ushort *)(in_stack_00000536 + 4) = (ushort)bVar1;
    uRam80970fac = 0;
    uVar5 = (ushort)bVar1;
    *(ushort *)(in_stack_00000536 + 4) = uVar5;
    *(ushort *)(in_stack_00000536 + 4) = uVar5;
    *(ushort *)(in_stack_00000536 + 4) = uVar5;
    puRam012e035c = &stack0x000002c0;
    *(ushort *)(bRam809704c9 + 4) = uVar5;
    uVar8 = (uint)*(byte *)(bVar1 + 0x1f);
    *(ushort *)(bRam809704c9 + 4) = (ushort)bVar1;
    iVar11 = uVar8 * 4;
    iVar9 = uVar8 * 0x40;
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0x1ae;
    *(undefined4 *)((int)&uRam7ffd2bb0 + uVar8) = 0;
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0x1ae;
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0x1ae;
    iVar6 = uVar8 * 4;
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0x1ae;
    (&uRam7ffd2bb0)[uVar8 * 2] = 0;
    *(undefined2 *)(*(byte *)(iVar6 + 0x1e) + 4) = 0x1ae;
    iVar11 = (int)(char)(&stack0x000002c0)[iVar6];
    iVar7 = uVar8 * 4;
    *(undefined2 *)(*(byte *)(iVar6 + 0x1e) + 4) = 0x1ae;
    *(undefined2 *)(*(byte *)(iVar7 + 0x1e) + 4) = 0x1ae;
    uRam80970202 = *(undefined4 *)(iVar9 + (uint)*(byte *)(iVar7 + 0x1e));
    *(int *)(iVar11 + 4) = iVar11;
    uRam809701b2 = uRam80970202;
    *(undefined4 *)(bRam809701cd + 8) = uRam80970202;
    uVar8 = (uint)bRam809701cd;
    *(undefined4 *)(iVar9 + 0x10) = uRam80970202;
    *(undefined2 *)(*(byte *)(iVar7 + 0x1e) + 4) = 0x1ae;
    *(undefined4 *)(uVar8 * 4 + 0x40) = uRam80970202;
    *(undefined2 *)(*(byte *)(iVar7 + 0x1e) + 4) = 0x1ae;
    *(undefined2 *)(*(byte *)(iVar7 + 0x1e) + 4) = 0x1ae;
    *(undefined1 **)(iVar11 + 0x70) = &stack0x000002c0;
    *(undefined2 *)(*(byte *)(iVar7 + 0x1e) + 4) = 0x1ae;
    *(undefined2 *)(*(byte *)(iVar7 + 0x1e) + 4) = 0x1ae;
    *(undefined2 *)(*(byte *)(iVar7 + 0x1e) + 4) = 0x1ae;
    uRam7ffd2bc8 = (undefined1)*(undefined4 *)(iVar9 + 0x5c);
    *(undefined1 *)(iVar9 + 10) = uRam7ffd2bc8;
    uRam809701ce = 0xb1cc;
                    /* WARNING: Read-only address (ram,0x0ca3b1db) is written */
    UNK_0ca3b1db = SUB41(&stack0x000002c0,0);
                    /* WARNING: Read-only address (ram,0x0ca3b1e3) is written */
    UNK_0ca3b1e3 = uRam7ffd2bc8;
    *(undefined1 *)(bRam809701cd + 0x17) = UNK_0ca3b1db;
    bVar1 = *(byte *)((byte)uRam0000000c + 0x1e);
    uVar8 = (uint)bRam809701cd;
    uRam7ffd2bcf = uRam7ffd2bc8;
    *(ushort *)(iVar9 + 2) = (ushort)bRam7ffd2bc6;
    uRam7ffd2bba = (ushort)bVar1;
    iVar7 = uVar8 * 0x4000000;
    iVar11 = (uint)*(byte *)(iVar7 + 0x1f) * 0x40000;
    uRam0000009b = 0;
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0;
    bVar1 = *(byte *)(iVar7 + 0x1f);
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0;
    uRam7ffd2bb0 = *(undefined2 *)(iVar7 + 0x3a);
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0;
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0;
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0;
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0;
    uRam7ffd2bd0 = 0;
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0;
    iVar6 = (int)(uint)bVar1 >> 2;
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0;
    *(undefined2 *)(*(byte *)(iVar6 + 0x1e) + 4) = 0;
    bVar1 = *(byte *)(iVar7 + 0x1f);
    *(undefined2 *)(*(byte *)(iVar6 + 0x1e) + 4) = 0;
    iVar11 = (uint)bVar1 * 4;
    *(undefined2 *)(*(byte *)(iVar6 + 0x1e) + 4) = 0;
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0;
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0;
    *(undefined2 *)(*(byte *)((uint)bVar1 * 0x400 + 0x1e) + 4) = 0;
    iVar11 = (uint)*(byte *)(iVar7 + 0x1f) * 0x40000;
    uRam0000009f = 0xb470;
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0xb470;
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0xb470;
    *(short *)(*(byte *)(iVar11 + 0x1e) + 4) = (short)&stack0x00000130;
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0;
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar3;
  uVar3 = (undefined2)(in_stack_00000150 << 2);
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar3;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar3;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar3;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


