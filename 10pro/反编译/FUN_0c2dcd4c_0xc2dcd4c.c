// FUN_0c2dcd4c @ 0xc2dcd4c  (thumb)

undefined4 * FUN_0c2dcd4c(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  
  uVar1 = *(undefined2 *)(param_2 + 1);
  *param_1 = *param_2;
  *(undefined2 *)(param_1 + 1) = uVar1;
  uVar7 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar7;
  uVar7 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar7;
  func_0x0c4c8db0(param_1 + 6,param_2 + 6,0xc0);
  func_0x0c4c8db0(param_1 + 0x36,param_2 + 0x36,0x11c);
  uVar7 = param_2[0x7e];
  param_1[0x7d] = param_2[0x7d];
  param_1[0x7e] = uVar7;
  param_1[0x81] = 0;
  iVar10 = param_2[0x7f];
  iVar9 = param_2[0x80] - iVar10;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  if (iVar9 != 0) {
    if (iVar9 < 0) {
      puVar4 = (undefined4 *)heapcheck();
      pcVar6 = (code *)puVar4[4];
      if (pcVar6 == (code *)0x0) {
        return puVar4;
      }
      if ((int)((uint)*(byte *)(puVar4 + 1) << 0x19) < 0) {
        puVar4 = (undefined4 *)(*pcVar6)();
        return puVar4;
      }
      puVar4 = (undefined4 *)(*pcVar6)();
      return puVar4;
    }
    iVar3 = FUN_0c689664(iVar9);
    param_1[0x7f] = iVar3;
    param_1[0x80] = iVar3;
    param_1[0x81] = iVar9 + iVar3;
    func_0x0c4c8db0(iVar3,iVar10,iVar9);
    param_1[0x80] = iVar9 + iVar3;
  }
  uVar7 = param_2[0x84];
  uVar5 = param_2[0x85];
  uVar8 = param_2[0x86];
  param_1[0x83] = param_2[0x83];
  param_1[0x84] = uVar7;
  param_1[0x85] = uVar5;
  param_1[0x86] = uVar8;
  cVar2 = *(char *)(param_3 + 10);
  param_1[0x82] = param_3;
  if (cVar2 != '\0') {
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 0x80;
    param_1[6] = param_1[6] & 0xfffffc73 | 0x208;
  }
  return param_1;
}


