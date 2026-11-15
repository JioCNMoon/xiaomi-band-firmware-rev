// FUN_0c097b72 @ 0xc097b72  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c097c16: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c097cf6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c097c1c) */
/* WARNING: Removing unreachable block (ram,0x0c097c80) */
/* WARNING: Removing unreachable block (ram,0x0c097cf0) */
/* WARNING: Removing unreachable block (ram,0x0c097cc2) */
/* WARNING: Removing unreachable block (ram,0x0c097cf6) */
/* WARNING: Removing unreachable block (ram,0x0c097cea) */
/* WARNING: Removing unreachable block (ram,0x0c097c2c) */
/* WARNING: Removing unreachable block (ram,0x0c097c36) */
/* WARNING: Removing unreachable block (ram,0x0c097c78) */
/* WARNING: Removing unreachable block (ram,0x0c097c3a) */
/* WARNING: Removing unreachable block (ram,0x0c097c40) */
/* WARNING: Removing unreachable block (ram,0x0c097c4e) */
/* WARNING: Removing unreachable block (ram,0x0c097c66) */
/* WARNING: Removing unreachable block (ram,0x0c097cfc) */
/* WARNING: Removing unreachable block (ram,0x0c097d10) */
/* WARNING: Removing unreachable block (ram,0x0c097d4c) */
/* WARNING: Removing unreachable block (ram,0x0c097d14) */
/* WARNING: Removing unreachable block (ram,0x0c097d1c) */
/* WARNING: Removing unreachable block (ram,0x0c097d2a) */
/* WARNING: Removing unreachable block (ram,0x0c097d42) */

void FUN_0c097b72(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puVar6 = (undefined4 *)&stack0xfffffff8;
  iVar1 = 0x2b2;
  iVar2 = 0x2cce0ea8;
  uStack_14 = 0x2cb96a90;
  uStack_18 = 0x2cb36460;
  func_0x0c0a9fa0(3,0x2cb3641c);
  uVar4 = 0xc097b95;
  func_0x0c0a8480();
  *(undefined4 *)(unaff_r4 + 0x44) = *(undefined4 *)(iVar1 + 0x28);
  *(int *)(iVar2 + 0x40) = unaff_r4;
  puVar3 = &uStack_18;
  while( true ) {
    *(undefined4 *)((int)puVar3 + -4) = uVar4;
    *(undefined4 *)((int)puVar3 + -8) = puVar6;
    iVar1 = 0x56;
    iVar2 = 0x2cce0f80;
    *(undefined4 *)((int)puVar3 + -0x10) = 0x2cb348d4;
    *(undefined4 *)((int)puVar3 + -0xc) = 0x2cb36490;
    func_0x0c0a9fa0(3,0x2cb3641c);
    uVar5 = 0xc097bc3;
    uVar4 = func_0x0c0a8480();
    *(undefined4 *)(iVar1 + 0x48) = uVar4;
    *(undefined4 *)(iVar2 + 0x40) = 0x2cb348d4;
    *(undefined4 *)((int)puVar3 + -0x14) = uVar5;
    *(undefined4 **)((int)puVar3 + -0x18) = (undefined4 *)((int)puVar3 + -8);
    *(undefined4 *)((int)puVar3 + -0x1c) = 0x2cb36490;
    puVar6 = (undefined4 *)((int)puVar3 + -0x20);
    *puVar6 = 0x2cb348d4;
    iVar1 = func_0x0c0adabc(0x84);
    *(undefined1 *)(iVar1 + 0x80) = 4;
    *(undefined4 *)((int)puVar3 + -0x28) = 0;
    iVar2 = func_0x0c0c7800(0,0,0,iVar1,3,0);
    if (iVar2 == 0) break;
    uVar4 = 0xc097c1b;
    puVar3 = (undefined4 *)((int)puVar3 + -0x28);
  }
  iRam00000118 = iVar1;
  uRam00000120 = 0;
  return;
}


