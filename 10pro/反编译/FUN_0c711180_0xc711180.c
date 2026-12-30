// FUN_0c711180 @ 0xc711180  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c7111f6) overlaps instruction at (ram,0x0c7111f4)
    */
/* WARNING: Removing unreachable block (ram,0x0c7111f4) */

void FUN_0c711180(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *unaff_r5;
  int unaff_r8;
  int unaff_r9;
  char in_OV;
  char cVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  
  uVar8 = (bRam200defe5 & 2) != 0;
  uVar5 = (uint)bRam200defe5 << 0x1f;
  cVar6 = (int)uVar5 < 0;
  uVar7 = uVar5 == 0;
  if (!(bool)cVar6) {
    return;
  }
  iVar2 = FUN_0c717e94();
  if (iVar2 == 0) {
    uVar4 = 0x2cc20a2c;
    do {
      iVar2 = func_0x0a8cd20c(uVar4);
      if ((bool)uVar7 || cVar6 != in_OV) {
        in_OV = SBORROW4(unaff_r9,iVar2 * 0x10000) !=
                SBORROW4(unaff_r9 + iVar2 * -0x10000,(uint)!(bool)uVar8);
        cVar6 = (int)(unaff_r9 - (iVar2 * 0x10000 + (uint)!(bool)uVar8)) < 0;
      }
      if ((bool)cVar6) {
        unaff_r9 = *(int *)(uVar5 - 0xc);
        unaff_r5 = *(undefined4 **)(uVar5 - 0x10);
      }
      if (cVar6 != in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
LAB_0c711210:
      FUN_0c710448(param_1,0x1a);
code_r0x0c7111de:
      puVar3 = (ushort *)*unaff_r5;
      uVar5 = (uint)*puVar3;
      uVar8 = 0x1d < uVar5;
      in_OV = SBORROW4(uVar5,0x1e);
      if (uVar5 == 0x1e) {
        if (*(int *)(puVar3 + 4) != 0) {
          FUN_0c5f9cf0(*(int *)(puVar3 + 4));
          puVar3 = (ushort *)*unaff_r5;
        }
        uVar5 = *(uint *)(puVar3 + 6);
        uVar8 = 1;
        in_OV = '\0';
        if (uVar5 != 0) {
          FUN_0c5f9cf0(uVar5);
          puVar3 = (ushort *)*unaff_r5;
        }
      }
      uVar4 = FUN_0c5f9cf0(puVar3);
      uVar7 = 1;
      cVar6 = '\0';
                    /* WARNING: Could not recover jumptable at 0x0c7111f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    } while ((bool)uVar8);
    (*(code *)(uVar4 & unaff_r8 << 0x11))();
    return;
  }
  FUN_0c642828(*(undefined4 *)(iVar2 + 0x50));
  bVar1 = *(byte *)(iVar2 + 0x54);
  FUN_0c642850(*(undefined4 *)(iVar2 + 0x50));
  if ((((bVar1 & 0xf0) == 0x20) && (*(int *)(iVar2 + 0x40) != 0)) &&
     (unaff_r5 = (undefined4 *)0x20138fe4, iRam20138fe4 != 0)) {
    unaff_r8 = 0x200e1674;
    uRam200e1674 = 0;
    if (param_2 == 0) goto LAB_0c711210;
    (**(code **)(*(int *)(iVar2 + 0x40) + 8))(iVar2 + 0x3c,iRam20138fe4,0x1a);
    goto code_r0x0c7111de;
  }
  return;
}


