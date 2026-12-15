// notify_enable_app_ @ 0xc6f0337  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void notify_enable_app_(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  undefined4 uVar6;
  
  func_0x0c596e18();
  uVar6 = *(undefined4 *)(unaff_r5 + 8);
  uVar1 = *(undefined1 *)(unaff_r5 + 0x20);
  uVar2 = func_0x0c86fa5c();
  iVar3 = func_0x0c8fc9d4();
  unaff_r7[3] = uVar6;
  *(undefined1 *)((int)unaff_r7 + 0x16) = uVar1;
  *(undefined1 *)((int)unaff_r7 + 0x1f) = uVar2;
  *(bool *)(unaff_r7 + 8) = iVar3 == 2;
  *(undefined1 *)unaff_r7 = 2;
  uVar6 = unaff_r7[1];
  uVar4 = unaff_r7[2];
  uVar5 = unaff_r7[3];
  *(undefined4 *)(unaff_r4 + 0xc4) = *unaff_r7;
  *(undefined4 *)(unaff_r4 + 200) = uVar6;
  *(undefined4 *)(unaff_r4 + 0xcc) = uVar4;
  *(undefined4 *)(unaff_r4 + 0xd0) = uVar5;
  uVar6 = unaff_r7[5];
  uVar4 = unaff_r7[6];
  uVar5 = unaff_r7[7];
  *(undefined4 *)(unaff_r4 + 0xd4) = unaff_r7[4];
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar6;
  *(undefined4 *)(unaff_r4 + 0xdc) = uVar4;
  *(undefined4 *)(unaff_r4 + 0xe0) = uVar5;
  uVar6 = unaff_r7[9];
  *(undefined4 *)(unaff_r4 + 0xe4) = unaff_r7[8];
  *(undefined4 *)(unaff_r4 + 0xe8) = uVar6;
                    /* WARNING: Could not recover jumptable at 0x0c596140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596144)(unaff_r4 + 0xa4,unaff_r4 + 0xc4);
  return;
}


