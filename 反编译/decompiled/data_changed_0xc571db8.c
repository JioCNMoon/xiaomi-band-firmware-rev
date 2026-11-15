/* data_changed @ 0xc571db8 */

void data_changed(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  *unaff_r4 = param_1;
  func_0x0c9aea30();
  func_0x0c9d9d74(uRam0c571dc4,uRam0c571dc0,3);
  func_0x0c56d7f4(1,5,0);
  puVar2 = puRam0c571dcc;
  piVar1 = piRam0c571dc8;
  iVar5 = *piRam0c571dc8;
  *(undefined2 *)(puRam0c571dcc + 2) = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  uVar4 = func_0x0c566fa0();
  *(undefined4 *)(iVar5 + 0x10) = uVar4;
  iVar6 = *piVar1;
  uVar4 = func_0x0c990528();
  iVar5 = *piVar1;
  *(undefined4 *)(iVar6 + 0x1c) = uVar4;
  func_0x0c4c7ff4(*(undefined4 *)(iVar5 + 0x1c),uRam0c571dd0);
  func_0x0c4c8f44(*(undefined4 *)(*piVar1 + 0x1c),*(undefined4 *)(*piVar1 + 0x10),0xe,0);
  iVar6 = *piVar1;
  uVar4 = func_0x0c4c8f84();
  iVar5 = *piVar1;
  *(undefined4 *)(iVar6 + 0x14) = uVar4;
  uVar7 = *(undefined4 *)(iVar5 + 0x14);
  uVar4 = func_0x0c3ff8d0(uRam0c571dd4);
  func_0x0c4c8ecc(uVar7,uVar4,0);
  func_0x0c4c8474(*(undefined4 *)(*piVar1 + 0x14),0x134);
  iVar5 = func_0x0c3fb8ac();
  if ((((iVar5 == 5) || (iVar5 = func_0x0c3fb8ac(), iVar5 == 0x16)) ||
      (iVar5 = func_0x0c3fb8ac(), iVar5 == 7)) ||
     ((iVar5 = func_0x0c3fb8ac(), iVar5 == 0xf || (iVar5 = func_0x0c3fb8ac(), iVar5 == 0x10)))) {
    func_0x0c4c8474(*(undefined4 *)(*piVar1 + 0x14),0x13e);
    uVar4 = uRam0c571dd8;
  }
  else {
    iVar5 = func_0x0c3fb8ac();
    if ((iVar5 != 0x11) &&
       ((iVar5 = func_0x0c3fb8ac(), iVar5 != 0x13 && (iVar5 = func_0x0c3fb8ac(), iVar5 != 0xc))))
    goto code_r0x0c571cba;
    func_0x0c4c8474(*(undefined4 *)(*piVar1 + 0x14),0x13e);
    uVar4 = uRam0c571df0;
  }
  uVar7 = *(undefined4 *)(*piVar1 + 0x14);
  uVar4 = func_0x0c3ff8d0(uVar4);
  func_0x0c4c8ecc(uVar7,uVar4,0);
code_r0x0c571cba:
  func_0x0c4c8884(*(undefined4 *)(*piVar1 + 0x14),2,0);
  uVar7 = *(undefined4 *)(*piVar1 + 0x14);
  uVar4 = func_0x0c125c8c(uRam0c571ddc);
  func_0x0c4c94e4(uVar7,uVar4);
  func_0x0c4c8f44(*(undefined4 *)(*piVar1 + 0x14),*(undefined4 *)(*piVar1 + 0x1c),0xe,0);
  iVar6 = *piVar1;
  uVar4 = func_0x0c4c8f84();
  iVar5 = *piVar1;
  *(undefined4 *)(iVar6 + 0x18) = uVar4;
  uVar7 = *(undefined4 *)(iVar5 + 0x18);
  uVar4 = func_0x0c3ff8d0(uRam0c571de0);
  func_0x0c4c8ecc(uVar7,uVar4,0);
  func_0x0c4c867c(*(undefined4 *)(*piVar1 + 0x18),0x3d,0x4e);
  func_0x0c4c8f44(*(undefined4 *)(*piVar1 + 0x18),*(undefined4 *)(*piVar1 + 0x14),0xe,0);
  uVar4 = uRam0c571dec;
  piVar3 = piRam0c571de8;
  uVar7 = *(undefined4 *)(*piVar1 + 0x18);
  *puRam0c571de4 = 3;
  func_0x0c4c8db4(uVar7,uVar4);
  if (*piVar3 != 0) {
    func_0x0c4c8144();
    func_0x0c4c8314(*piVar3);
    func_0x0c405720(0x13);
    return;
  }
  iVar5 = func_0x0c4c7f24(uRam0c571df4,1000,0);
  *piVar3 = iVar5;
  func_0x0c405720(0x13);
  return;
}

