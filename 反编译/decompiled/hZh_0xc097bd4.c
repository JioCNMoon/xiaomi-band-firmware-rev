/* hZh @ 0xc097bd4 */

/* WARNING: Possible PIC construction at 0x0c097c6a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c097d4a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c097c70) */
/* WARNING: Removing unreachable block (ram,0x0c097cd4) */
/* WARNING: Removing unreachable block (ram,0x0c097d44) */
/* WARNING: Removing unreachable block (ram,0x0c097d16) */
/* WARNING: Removing unreachable block (ram,0x0c097d4a) */
/* WARNING: Removing unreachable block (ram,0x0c097d3e) */
/* WARNING: Removing unreachable block (ram,0x0c097c80) */
/* WARNING: Removing unreachable block (ram,0x0c097c8a) */
/* WARNING: Removing unreachable block (ram,0x0c097ccc) */
/* WARNING: Removing unreachable block (ram,0x0c097c8e) */
/* WARNING: Removing unreachable block (ram,0x0c097c94) */
/* WARNING: Removing unreachable block (ram,0x0c097ca2) */
/* WARNING: Removing unreachable block (ram,0x0c097cba) */
/* WARNING: Removing unreachable block (ram,0x0c097d50) */
/* WARNING: Removing unreachable block (ram,0x0c097d64) */
/* WARNING: Removing unreachable block (ram,0x0c097da0) */
/* WARNING: Removing unreachable block (ram,0x0c097d68) */
/* WARNING: Removing unreachable block (ram,0x0c097d70) */
/* WARNING: Removing unreachable block (ram,0x0c097d7e) */
/* WARNING: Removing unreachable block (ram,0x0c097d96) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hZh(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uStack00000004;
  
  puVar9 = (undefined4 *)&stack0x00000010;
  iVar4 = _DAT_0c097bf0;
  uStack00000004 = param_2;
  func_0x0c0a9ff4(param_1,_DAT_0c097bf4);
  uVar7 = 0xc097be9;
  func_0x0c0a84d4();
  *(undefined4 *)(unaff_r4 + 0x44) = *(undefined4 *)(param_3 + 0x28);
  *(int *)(iVar4 + 0x40) = unaff_r4;
  puVar6 = (undefined1 *)register0x00000054;
  while( true ) {
    uVar2 = uRam0c097c1c;
    uVar1 = uRam0c097c18;
    *(undefined4 *)(puVar6 + -4) = uVar7;
    *(undefined4 **)(puVar6 + -8) = puVar9;
    iVar5 = 0x56;
    *(undefined4 *)(puVar6 + -0x10) = uRam0c097c1c;
    *(undefined4 *)(puVar6 + -0xc) = uRam0c097c18;
    iVar4 = iRam0c097c20;
    func_0x0c0a9ff4(3,uRam0c097c24);
    uVar8 = 0xc097c17;
    uVar7 = func_0x0c0a84d4();
    *(undefined4 *)(iVar5 + 0x48) = uVar7;
    uVar3 = uRam0c097f70 >> 0x1e;
    *(undefined4 *)(iVar4 + 0x40) = uVar2;
    *(undefined4 *)(puVar6 + -0x14) = uVar8;
    *(undefined1 **)(puVar6 + -0x18) = puVar6 + -8;
    *(undefined4 *)(puVar6 + -0x1c) = uVar1;
    puVar9 = (undefined4 *)(puVar6 + -0x20);
    *puVar9 = uVar2;
    iVar4 = func_0x0c0adb10(0x84);
    uVar7 = uRam0c097c70;
    *(undefined1 *)(iVar4 + 0x80) = 4;
    *(undefined4 *)(puVar6 + -0x28) = 0;
    iVar5 = func_0x0c0c7854(uVar7,uVar7,uVar7,iVar4,3,0);
    if (iVar5 == 0) break;
    uVar7 = 0xc097c6f;
    puVar6 = puVar6 + -0x28;
  }
  *(int *)(uVar3 + 0x118) = iVar4;
  *(undefined1 *)(uVar3 + 0x120) = 0;
  return;
}

