// FUN_0c182520 @ 0xc182520  (thumb)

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

void FUN_0c182520(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_r4;
  uint uVar7;
  undefined4 unaff_r5;
  uint uVar8;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 in_lr;
  
  uVar7 = 0;
  *(undefined4 *)(param_2 + 0x38) = 0x10107e8;
  *(undefined4 *)(param_2 + 0x3c) = 0x10107e8;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  FUN_0c17a1f8(param_2 + 0x128,0,0xa8,0x10107e8,param_4);
  piVar1 = (int *)(param_2 + 0x44);
LAB_0c182586:
  piVar1 = piVar1 + 1;
  *piVar1 = 0x2cbe0c24;
  uVar8 = 1;
LAB_0c182580:
  do {
    uVar6 = uVar8 + 1;
    if (uVar8 == 0) goto LAB_0c182586;
    iVar4 = uVar7 + 0x4a;
    iVar3 = 0x2cd03408;
    if ((uVar6 & 7) != 0) {
      if (uVar8 < 7) {
        piVar1 = piVar1 + 1;
        *piVar1 = *(int *)(uVar8 * 4 + 0x2cd86f5c);
        uVar8 = uVar6;
        goto LAB_0c182580;
      }
      *(undefined1 *)(param_2 + iVar4 * 4) = 0x78;
      uVar7 = uVar7 + 1 & 0xff;
      iVar3 = param_2 + iVar4 * 4;
    }
    piVar1 = piVar1 + 1;
    *piVar1 = iVar3;
    uVar8 = uVar6;
    if (uVar6 == 0x38) {
      *(undefined4 *)(param_2 + 0x124) = 0x2ccef414;
      uVar2 = FUN_0c181530(param_2);
      *(undefined4 *)(param_2 + 0x34) = uVar2;
      FUN_0c18154c(uVar2,param_2 + 0x48);
      FUN_0c181cf0(*(undefined4 *)(param_2 + 0x34),0x220);
      func_0x0c195b4c(*(undefined4 *)(param_2 + 0x34),0x1c06dc21,0x20,0);
      FUN_0c13f020(*(undefined4 *)(param_2 + 0x34),0x20000064);
      FUN_0c13d544(*(undefined4 *)(param_2 + 0x34),0x84000);
      FUN_0c16b40c(param_2,1);
      FUN_0c16b45c(*(undefined4 *)(param_2 + 0x34),1);
      FUN_0c182270(param_2,*(undefined2 *)(param_2 + 0x3c),(int)*(char *)(param_2 + 0x3e));
      FUN_0c181da4(*(undefined4 *)(param_2 + 0x34),0xc000);
      uVar7 = (uint)*(ushort *)(param_2 + 0x3c);
      uVar8 = (uint)((uint)(int)*(char *)(param_2 + 0x3e) < 3);
      uVar6 = uVar7 - uVar8;
      if (uVar8 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0xc;
      }
      iVar4 = *(int *)(param_2 + 0x40);
      uVar8 = (((uVar6 / 400 + (uVar6 >> 2) + uVar6) - uVar6 / 100) +
              ((iVar3 + *(char *)(param_2 + 0x3e)) * 0x1f - 0x3eU) / 0xc) % 7;
      if ((iVar4 == 0) || (uVar6 = *(uint *)(param_2 + 0x44), uVar6 == 0)) goto LAB_0c182132;
      iVar3 = 0;
      break;
    }
  } while( true );
LAB_0c182100:
  iVar5 = iVar4 + iVar3 * 4;
  if ((*(ushort *)(iVar4 + iVar3 * 4) == uVar7) &&
     (*(char *)(iVar5 + 2) == *(char *)(param_2 + 0x3e))) {
    FUN_0c1815f0(*(undefined4 *)(param_2 + 0x34),(int)*(char *)(iVar5 + 3) + uVar8 + 6,0x8000);
    uVar6 = *(uint *)(param_2 + 0x44);
    if (uVar6 <= iVar3 + 1U) goto LAB_0c182132;
  }
  else if (uVar6 <= iVar3 + 1U) {
LAB_0c182132:
    if (((*(uint *)(param_2 + 0x3c) ^ *(uint *)(param_2 + 0x38)) & 0xffffff) == 0) {
      iVar3 = *(int *)(param_2 + 0x34);
      uVar7 = uVar8 + (int)*(char *)(param_2 + 0x3b) + 6;
      if (uVar7 < *(uint *)(iVar3 + 0x40)) {
        iVar4 = *(int *)(iVar3 + 0x3c);
        *(uint *)(iVar4 + uVar7 * 4) = *(uint *)(iVar4 + uVar7 * 4) | 0x4000;
        if ((uVar7 != 0xffff) && (uVar7 < *(uint *)(iVar3 + 0x40))) {
          FUN_0c1810e4(iVar3,uVar7,iVar4,*(uint *)(iVar3 + 0x40),param_4,unaff_r4,unaff_r5,unaff_r6,
                       unaff_r7,unaff_r8,unaff_r9,in_lr);
        }
      }
      return;
    }
    return;
  }
  iVar3 = iVar3 + 1;
  iVar4 = *(int *)(param_2 + 0x40);
  uVar7 = (uint)*(ushort *)(param_2 + 0x3c);
  goto LAB_0c182100;
}


