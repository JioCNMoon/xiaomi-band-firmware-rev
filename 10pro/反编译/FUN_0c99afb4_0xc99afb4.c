// FUN_0c99afb4 @ 0xc99afb4  (thumb)

void FUN_0c99afb4(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = func_0x0ca00e08(param_1,0,0x14);
  if (param_3 == 0) {
    iVar4 = *(int *)(param_1 + 0xbc);
    uVar1 = *(ushort *)(iVar4 + 0x10);
    uVar3 = *(undefined4 *)(iVar4 + 0xc);
    if (uVar1 < 3) {
      iVar6 = 0;
    }
    else {
      iVar6 = func_0x0ca00e08(uVar3,0,2);
      uVar3 = *(undefined4 *)(iVar4 + 0xc);
      iVar6 = (int)(iVar6 * (uint)uVar1) >> 8;
    }
    uVar3 = func_0x0ca002b8(uVar3);
    iVar5 = func_0x0ca00e08(uVar3,0,0x10);
    iVar4 = func_0x0ca00e08(*(undefined4 *)(iVar4 + 0xc),0,9);
    if (iVar5 + iVar4 + iVar6 < 0) {
      return;
    }
    if (*(int *)(param_1 + 0x94) < 1) {
      return;
    }
    iVar6 = func_0x0ca00e08(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 0xc),0,0x18);
    iVar4 = *(int *)(param_1 + 0x94) + -1;
    *(int *)(param_1 + 0x94) = iVar4;
    FUN_0c99a354(param_1,iVar4,0);
    iVar5 = *(int *)(param_1 + 0xbc);
    iVar4 = func_0x0ca00e08(*(undefined4 *)(iVar5 + 0xc),0,0x19);
    iVar4 = ((param_2 - iVar6) - iVar2) - iVar4;
    FUN_0c99a5e8(param_1,iVar5,0x100,iVar4);
    uVar1 = *(ushort *)(iVar5 + 0x10);
    uVar3 = *(undefined4 *)(iVar5 + 0xc);
    if (uVar1 < 3) goto LAB_0c99b186;
    iVar2 = func_0x0ca00e08(uVar3,0,2);
    iVar2 = (int)(iVar2 * (uint)uVar1) >> 8;
    if (0 < iVar2) {
      iVar4 = iVar4 - iVar2;
      goto LAB_0c99b0d8;
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0xbc) + (uint)*(ushort *)(param_1 + 0xc0) * 0x18 + -0x18;
    uVar3 = func_0x0ca002b8(*(undefined4 *)(iVar6 + 0xc));
    iVar4 = func_0x0ca00e08(uVar3,0,0x10);
    iVar6 = func_0x0ca00e08(*(undefined4 *)(iVar6 + 0xc),0,9);
    iVar5 = func_0x0ca009b8(param_1);
    if (iVar5 < iVar4 + iVar6) {
      return;
    }
    if (*(int *)(param_1 + 0x9c) + -1 <= *(int *)(param_1 + 0x98)) {
      return;
    }
    iVar6 = func_0x0ca00e08(*(undefined4 *)
                             (*(int *)(param_1 + 0xbc) + (uint)*(ushort *)(param_1 + 0xc0) * 0x18 +
                             -0xc),0,0x19);
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
    FUN_0c99a354(param_1);
    iVar5 = *(int *)(param_1 + 0xbc) + (uint)*(ushort *)(param_1 + 0xc0) * 0x18 + -0x18;
    iVar4 = func_0x0ca00e08(*(undefined4 *)(iVar5 + 0xc),0,0x18);
    iVar4 = param_2 + iVar6 + iVar2 + iVar4;
    FUN_0c99a5e8(param_1,iVar5,0,iVar4);
    uVar1 = *(ushort *)(iVar5 + 0x10);
    uVar3 = *(undefined4 *)(iVar5 + 0xc);
    if (uVar1 < 3) goto LAB_0c99b186;
    iVar2 = func_0x0ca00e08(uVar3,0,2);
    iVar2 = (int)(iVar2 * (uint)uVar1) >> 8;
    if (0 < iVar2) {
      iVar4 = iVar4 + iVar2;
LAB_0c99b0d8:
      FUN_0c99afb4(param_1,iVar4,param_3);
      return;
    }
  }
  uVar3 = *(undefined4 *)(iVar5 + 0xc);
LAB_0c99b186:
  *(byte *)(iVar5 + 0x14) = *(byte *)(iVar5 + 0x14) | 1;
  func_0x0ca000c0(uVar3);
  return;
}


