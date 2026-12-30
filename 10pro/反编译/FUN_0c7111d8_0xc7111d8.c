// FUN_0c7111d8 @ 0xc7111d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c7111f4) */

void FUN_0c7111d8(void)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  code *in_r3;
  uint uVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r8;
  int unaff_r9;
  char cVar5;
  bool bVar6;
  undefined1 uVar7;
  char cVar8;
  
  (*in_r3)(unaff_r4 + 0x3c);
  while( true ) {
    puVar1 = (ushort *)*unaff_r5;
    uVar4 = (uint)*puVar1;
    uVar7 = 0x1d < uVar4;
    cVar8 = SBORROW4(uVar4,0x1e);
    if (uVar4 == 0x1e) {
      if (*(int *)(puVar1 + 4) != 0) {
        FUN_0c5f9cf0(*(int *)(puVar1 + 4));
        puVar1 = (ushort *)*unaff_r5;
      }
      uVar4 = *(uint *)(puVar1 + 6);
      uVar7 = 1;
      cVar8 = '\0';
      if (uVar4 != 0) {
        FUN_0c5f9cf0(uVar4);
        puVar1 = (ushort *)*unaff_r5;
      }
    }
    uVar2 = FUN_0c5f9cf0(puVar1);
    bVar6 = true;
    cVar5 = '\0';
                    /* WARNING: Could not recover jumptable at 0x0c7111f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (!(bool)uVar7) break;
    iVar3 = func_0x0a8cd20c();
    if (bVar6 || cVar5 != cVar8) {
      cVar8 = SBORROW4(unaff_r9,iVar3 * 0x10000) !=
              SBORROW4(unaff_r9 + iVar3 * -0x10000,(uint)!(bool)uVar7);
      cVar5 = (int)(unaff_r9 - (iVar3 * 0x10000 + (uint)!(bool)uVar7)) < 0;
    }
    if ((bool)cVar5) {
      unaff_r9 = *(int *)(uVar4 - 0xc);
      unaff_r5 = *(undefined4 **)(uVar4 - 0x10);
    }
    if (cVar5 != cVar8) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    FUN_0c710448();
  }
  (*(code *)(uVar2 & unaff_r8 << 0x11))();
  return;
}


