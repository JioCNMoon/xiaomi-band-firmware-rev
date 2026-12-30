// FUN_0c3c0760 @ 0xc3c0760  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c3c068c) */
/* WARNING: Removing unreachable block (ram,0x0d31bd4c) */
/* WARNING: Removing unreachable block (ram,0x0c3c0694) */

void FUN_0c3c0760(uint param_1,uint param_2,uint param_3,int param_4)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  uint *puVar7;
  uint *unaff_r9;
  undefined4 *puVar8;
  undefined4 *unaff_r10;
  uint *puVar9;
  uint *unaff_r11;
  int in_r12;
  int *piVar10;
  int in_pc;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  char cVar14;
  undefined4 in_cr8;
  
  while( true ) {
    if (unaff_r6 != param_3) {
      param_2 = param_1 & 0xff;
    }
    uVar5 = param_2 - 1 & 0xff;
    uVar13 = 2 < uVar5;
    cVar14 = SBORROW4(uVar5,3);
    if (uVar5 < 4) {
      pcVar4 = (char *)(uint)*(byte *)(uVar5 + 0x2cd13904);
    }
    else {
      pcVar4 = (char *)0x0;
    }
    iVar6 = 0;
    uVar11 = 0;
    uVar12 = 1;
    *(undefined4 *)(param_4 + 0x138) = 0;
    *(undefined4 *)(param_4 + 0x13c) = 0;
    *(undefined4 *)(param_4 + 0x140) = 0;
    *(undefined4 *)(param_4 + 0x144) = 0;
    *(undefined4 *)(param_4 + 0x148) = 0;
    *(char *)(unaff_r7 + 0x41) = (char)pcVar4;
    pcVar2 = pcVar4;
    if (!(bool)uVar13) {
      *(BADSPACEBASE **)(uVar5 - 4) = register0x00000054;
      *(undefined4 *)(uVar5 - 8) = 0;
      *(uint *)(uVar5 - 0xc) = uVar5;
      pcVar2 = pcVar4 + 0x83;
      in_pc = (int)*pcVar4;
    }
    func_0x0d33dc6c(pcVar2,0x2cb7b4c0);
    param_4 = 0x2cd113bc;
    if ((bool)cVar14) {
      unaff_r11 = unaff_r11 + 0x9a;
      coprocessor_store(8,in_cr8,unaff_r11);
    }
    FUN_0c2297a0(uRam2cd11480,unaff_r7 + 0x10);
    iVar3 = func_0x0abbd1b8(*(undefined4 *)(unaff_r4 + 0x14));
    puVar9 = unaff_r11;
    if ((bool)uVar11) {
      puVar9 = unaff_r11 + iVar6 * -0x400;
      *unaff_r11 = unaff_r4;
    }
    if ((bool)cVar14) {
      *(int *)(iVar3 + 4) = iVar3;
      *(int *)(iVar3 + 8) = iVar6;
      *(uint *)(iVar3 + 0xc) = unaff_r5;
      *(uint **)(iVar3 + 0x10) = unaff_r9;
      *(uint **)(iVar3 + 0x14) = puVar9;
      *(undefined4 *)(iVar3 + 0x18) = 0xc3c06ca;
      iVar3 = iVar3 + 0x18;
    }
    iVar3 = func_0x0a9bd1c8(iVar3);
    puVar7 = unaff_r9;
    if ((bool)uVar11) {
      puVar7 = unaff_r9 + iVar3 * 0x800;
      *unaff_r9 = unaff_r4;
    }
    *(int *)((int)register0x00000054 + 4) = param_4;
    if ((bool)uVar11) break;
    *(uint *)((int)register0x00000054 + 4) = unaff_r8;
    *(uint **)((int)register0x00000054 + 8) = puVar7;
    *(int *)((int)register0x00000054 + 0xc) = in_r12;
    *(int *)((int)register0x00000054 + 0x10) = 0xc3c06e4;
    unaff_r11 = puVar9;
    if ((bool)uVar11) {
      unaff_r11 = puVar9 + iVar6 * -0x10000;
      *puVar9 = unaff_r8;
    }
    param_1 = func_0x0cabdcb0(iVar3,0x2cb7b4dc);
    piVar10 = (int *)register0x00000054;
    if ((bool)uVar11) {
      piVar10 = (int *)((int)register0x00000054 + (in_r12 >> 0xe));
      param_4 = *(int *)register0x00000054;
    }
    if ((bool)uVar13 && !(bool)uVar12) {
      uVar13 = false;
      uVar11 = true;
      uVar12 = false;
    }
    if (!(bool)uVar12) {
      *(short *)((int)unaff_r10 + -0x83) = (short)in_pc;
    }
    uVar5 = (uint)*(ushort *)(param_4 + 0x138);
                    /* WARNING: Could not recover jumptable at 0x0c3c06fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (!(bool)uVar12) {
      (*(code *)(unaff_r4 - (unaff_r7 >> 0x11)))();
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c3c0708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if ((uVar5 != 0) && (!(bool)uVar12)) {
      (*(code *)(uVar5 - (unaff_r7 >> 0x11)))(param_1,*(uint *)(param_4 + 0x13c) / uVar5);
      return;
    }
    if (uVar11 != cVar14) {
      software_interrupt(0x884291);
    }
    bVar1 = *(byte *)(param_4 + 0x141);
    if ((bool)uVar13 && !(bool)uVar12) {
      bVar1 = *(byte *)(param_4 + 0x142);
    }
    if ((bool)uVar13) {
      unaff_r11 = (uint *)0x0;
    }
    param_3 = (uint)bVar1;
    if ((bool)uVar11) {
      cVar14 = SCARRY4((uint)*(byte *)(param_4 + 0x143),0);
      uVar13 = false;
      uVar11 = false;
      param_3 = (uint)*(byte *)(param_4 + 0x143);
    }
    puVar8 = unaff_r10;
    if ((bool)uVar11) {
      puVar8 = unaff_r10 + unaff_r8 * -0x20000000;
      *unaff_r10 = unaff_r11;
    }
    if ((bool)uVar13) {
      unaff_r11 = (uint *)0x0;
    }
    if (uVar11 != cVar14) {
      software_interrupt(0x38428a);
    }
    if ((bool)uVar13 == false) {
      param_3 = (uint)*(byte *)(param_4 + 0x144);
    }
    if ((bool)uVar13) {
      unaff_r11 = (uint *)0x0;
    }
    if (uVar11 != cVar14) {
      software_interrupt(0x38428a);
    }
    if ((bool)uVar13 == false) {
      param_3 = (uint)*(byte *)(param_4 + 0x145);
    }
    if ((bool)uVar13) {
      unaff_r11 = (uint *)0x0;
    }
    if (uVar11 != cVar14) {
      software_interrupt(0x844291);
    }
    if ((bool)uVar13) {
      unaff_r4 = unaff_r5 & (int)puVar8 << 0xc;
    }
    param_2 = (uint)*(byte *)(param_4 + 0x140);
    unaff_r6 = (uint)*(byte *)(param_4 + param_2 + 0x141);
    unaff_r9 = puVar7;
    unaff_r10 = puVar8;
    register0x00000054 = (BADSPACEBASE *)piVar10;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


