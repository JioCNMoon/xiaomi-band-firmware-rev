// FUN_0c182180 @ 0xc182180  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c181636) */
/* WARNING: Removing unreachable block (ram,0x0c18163c) */
/* WARNING: Removing unreachable block (ram,0x0c181650) */
/* WARNING: Removing unreachable block (ram,0x0c181654) */
/* WARNING: Removing unreachable block (ram,0x0c18165e) */
/* WARNING: Removing unreachable block (ram,0x0c181664) */
/* WARNING: Removing unreachable block (ram,0x0c13e834) */
/* WARNING: Removing unreachable block (ram,0x0c13e840) */
/* WARNING: Removing unreachable block (ram,0x0c13e842) */
/* WARNING: Removing unreachable block (ram,0x0c13e868) */
/* WARNING: Removing unreachable block (ram,0x0c13e86c) */
/* WARNING: Removing unreachable block (ram,0x0c13e856) */
/* WARNING: Removing unreachable block (ram,0x0c13e858) */
/* WARNING: Removing unreachable block (ram,0x0c13e85c) */
/* WARNING: Removing unreachable block (ram,0x0c13e862) */

void FUN_0c182180(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar5;
  undefined4 unaff_r7;
  uint uVar6;
  
  *(undefined2 *)(param_1 + 0x38) = param_2;
  *(char *)(param_1 + 0x3a) = (char)param_3;
  *(char *)(param_1 + 0x3b) = (char)param_4;
  FUN_0c181da4(*(undefined4 *)(param_1 + 0x34),0xc000,param_3,param_4,param_4);
  uVar2 = (uint)*(ushort *)(param_1 + 0x3c);
  uVar5 = (uint)((uint)(int)*(char *)(param_1 + 0x3e) < 3);
  uVar6 = uVar2 - uVar5;
  if (uVar5 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0xc;
  }
  iVar3 = *(int *)(param_1 + 0x40);
  uVar5 = (((uVar6 / 400 + (uVar6 >> 2) + uVar6) - uVar6 / 100) +
          ((iVar1 + *(char *)(param_1 + 0x3e)) * 0x1f - 0x3eU) / 0xc) % 7;
  if ((iVar3 != 0) && (uVar6 = *(uint *)(param_1 + 0x44), uVar6 != 0)) {
    iVar1 = 0;
    do {
      iVar4 = iVar3 + iVar1 * 4;
      if ((*(ushort *)(iVar3 + iVar1 * 4) == uVar2) &&
         (*(char *)(iVar4 + 2) == *(char *)(param_1 + 0x3e))) {
        FUN_0c1815f0(*(undefined4 *)(param_1 + 0x34),(int)*(char *)(iVar4 + 3) + uVar5 + 6,0x8000);
        uVar6 = *(uint *)(param_1 + 0x44);
        if (uVar6 <= iVar1 + 1U) break;
      }
      else if (uVar6 <= iVar1 + 1U) break;
      iVar1 = iVar1 + 1;
      iVar3 = *(int *)(param_1 + 0x40);
      uVar2 = (uint)*(ushort *)(param_1 + 0x3c);
    } while( true );
  }
  if (((*(uint *)(param_1 + 0x3c) ^ *(uint *)(param_1 + 0x38)) & 0xffffff) == 0) {
    iVar1 = *(int *)(param_1 + 0x34);
    uVar2 = uVar5 + (int)*(char *)(param_1 + 0x3b) + 6;
    if (uVar2 < *(uint *)(iVar1 + 0x40)) {
      iVar3 = *(int *)(iVar1 + 0x3c);
      *(uint *)(iVar3 + uVar2 * 4) = *(uint *)(iVar3 + uVar2 * 4) | 0x4000;
      if ((uVar2 != 0xffff) && (uVar2 < *(uint *)(iVar1 + 0x40))) {
        FUN_0c1810e4(iVar1,uVar2,iVar3,*(uint *)(iVar1 + 0x40),param_4,unaff_r4,unaff_r5,unaff_r6,
                     unaff_r7);
      }
    }
    return;
  }
  return;
}


