// FUN_0c4a21c4 @ 0xc4a21c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4a21b6) */

void FUN_0c4a21c4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 unaff_r4;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *unaff_r6;
  int *piVar7;
  undefined4 in_stack_000001e0;
  
  *(undefined1 *)(param_4 + param_3) = unaff_r4;
  iVar3 = iRam00000011;
  puVar5 = (undefined4 *)unaff_r6[2];
  piVar7 = (int *)unaff_r6[4];
  *(int *)(*unaff_r6 + 0x38) = unaff_r6[1];
  iVar4 = *piVar7;
  uVar1 = *puVar5;
  piVar7[2] = iVar3;
  uVar1 = func_0x0c4c81e0(uVar1,iVar3,iVar3,in_stack_000001e0);
  iVar3 = piVar7[2];
  puVar5[4] = uVar1;
  func_0x0c4c83f8(uVar1,iVar3);
  iVar3 = func_0x0c4c9518(piVar7 + 7,0x2cb8639c);
  if (iVar3 == 0) {
    func_0x0c4c8628(puVar5[4],0xa0,0x2e);
  }
  else {
    iVar3 = func_0x0c4c9518(piVar7 + 7,0x2cb89b78);
    if (iVar3 == 0) {
      func_0x0c4c8628(puVar5[4],0xde,0x40);
    }
    else {
      func_0x0c4c8628(puVar5[4],0x200007d1,0x40);
    }
  }
  func_0x0c4c8770(puVar5[4],0);
  uVar1 = puVar5[4];
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  if (puVar5[5] == 0) {
    uVar1 = lineNumber(puVar5[4]);
    puVar5[5] = uVar1;
  }
  if (puVar5[4] != 0) {
    func_0x0c4c91b0(puVar5[4],1);
  }
  if (puVar5[7] != 0) {
    func_0x0c4c8960(puVar5[7],1);
  }
  func_0x0c4c7d08(puVar5[5],0x99,0);
  iVar3 = puVar5[5];
  if (*(int *)(iVar3 + 0x44) == 0) {
    uVar1 = puVar5[4];
    iVar2 = 0;
  }
  else {
    func_0x0c4c81b8(iVar3,0x2400 / *(int *)(iVar3 + 0x44));
    uVar1 = puVar5[4];
    iVar2 = -*(int *)(iVar3 + 0x44) + 0x24;
    if (iVar2 < 0) {
      iVar2 = -*(int *)(iVar3 + 0x44) + 0x27;
    }
    iVar2 = iVar2 >> 2;
  }
  if (iVar4 < 1) {
    func_0x0c4c9188(uVar1,2,iVar2,0x25116d32);
    iVar4 = puVar5[6];
  }
  else {
    func_0x0c4c9188(uVar1,2,iVar2,iVar4 * 0x80 + 0x25116d7a);
    iVar4 = puVar5[6];
  }
  if (iVar4 == 0) {
    iVar4 = func_0x0c4c8f30(puVar5[4]);
    puVar5[6] = iVar4;
  }
  iVar3 = *(int *)(iVar3 + 0x44);
  if (iVar3 != 0) {
    iVar3 = (0x24 - iVar3) / 2 + 10;
  }
  uVar1 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(iVar4,uVar1,0);
  get_selected(puVar5[6],0);
  func_0x0c4c8628(puVar5[6],0x200007d1);
  func_0x0c4c8830(puVar5[6],2,0);
  uVar6 = puVar5[6];
  uVar1 = FUN_0c125c38(uRam2cd1a64c);
  func_0x0c4c9490(uVar6,uVar1);
  *(undefined2 *)(piVar7 + 4) = 0xaaaa;
  *(undefined1 *)((int)piVar7 + 0x12) = 0xaa;
  func_0x0c4c8a70(puVar5[6],piVar7[4],0);
  iVar4 = func_0x0c4c9518(piVar7 + 7,0x2cb8639c);
  if ((iVar4 != 0) && (iVar4 = func_0x0c4c9518(piVar7 + 7,0x2cb89b78), iVar4 != 0)) {
    func_0x0c4c8ef0(puVar5[6],puVar5[5],0x14,iVar3);
    return;
  }
  func_0x0c4c8ef0(puVar5[5],puVar5[6],0x14,5);
  func_0x0c4c92b0(puVar5[4],7);
  return;
}


