// cut_text @ 0xc3c2c9a  (thumb)

void cut_text(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (*(short *)(param_1 + 0x98) != 0) {
    for (iVar6 = 0; iVar6 < (int)(uint)*(ushort *)(param_1 + 0x98); iVar6 = iVar6 + 1) {
      uVar1 = *(ushort *)(param_1 + 0x1a);
      iVar7 = *(int *)(param_1 + 0x94) + iVar6 * 0x14;
      uVar2 = *(ushort *)(param_1 + 0x16);
      func_0x0c1ba2b8(param_1,0);
      func_0x0c1ba2c6(param_1,0);
      iVar4 = func_0x0c1ba18c(param_1,0);
      iVar5 = func_0x0c1ba19a(param_1,0);
      iVar5 = (((uVar1 + 1) - (uint)uVar2 & 0xffff) - iVar4 & 0xffff) - iVar5;
      iVar4 = func_0x0c1bae32(*(undefined4 *)(iVar7 + 8),0);
      sVar3 = func_0x0c1ba65a(*(undefined4 *)(iVar7 + 8),0);
      iVar7 = (int)(short)iVar5 - (iVar5 * 0x10000 >> 0x1f) >> 1;
      iVar5 = func_0x0c434ef0(param_1);
      if ((iVar4 <= iVar7) && (iVar7 <= (short)(sVar3 + (short)iVar4 + -1) + iVar5)) {
        if (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x98)) {
          func_0x0c1c0ad4(param_1,10,*(undefined4 *)(*(int *)(param_1 + 0x94) + iVar6 * 0x14 + 8));
        }
        break;
      }
    }
  }
  FUN_0c3bc7d4(param_1);
  return;
}


