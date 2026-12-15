// FUN_0c6d44fe @ 0xc6d44fe  (thumb)

void FUN_0c6d44fe(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar5 = *(int *)(param_4 + 0xc);
  puVar2 = (ushort *)func_0x0c595db0(param_2);
  if (puVar2 == (ushort *)0x0) {
    return;
  }
  iVar3 = *(int *)(iVar5 + 0x14);
  if (iVar3 == 0) {
    return;
  }
  uVar6 = (uint)*puVar2;
  if (uVar6 == 0) {
    uVar8 = 0;
  }
  else {
    uVar4 = (uint)puVar2[1];
    uVar8 = (uVar4 * 100) / uVar6;
    if (uVar4 < uVar6) {
      cVar1 = *(char *)(iVar5 + 0xac);
      iVar7 = (uVar6 - uVar4) * 1000;
      goto joined_r0x0c6d4554;
    }
  }
  iVar7 = 0;
  cVar1 = *(char *)(iVar5 + 0xac);
joined_r0x0c6d4554:
  if (cVar1 != '\0') {
    func_0x0c5966b0(iVar3,0xc6d3e45);
    iVar3 = *(int *)(iVar5 + 0x14);
    *(undefined1 *)(iVar5 + 0xac) = 0;
  }
  func_0x0c5971e8(iVar3,uVar8);
  if ((*(int *)(iVar5 + 0xb0) == 2) && (iVar7 != 0)) {
    func_0x0c595d30(iVar5 + 0x34);
    *(undefined4 *)(iVar5 + 0x38) = 0xc6d3e45;
    *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar5 + 0x14);
    *(float *)(iVar5 + 0x5c) = (float)(longlong)(int)uVar8;
    *(undefined4 *)(iVar5 + 0x60) = 0xcf000000;
    *(undefined4 *)(iVar5 + 100) = 0x42c80000;
    *(int *)(iVar5 + 0x68) = iVar7;
    func_0x0c597680(iVar5 + 0x34);
    *(undefined1 *)(iVar5 + 0xac) = 1;
  }
  return;
}


