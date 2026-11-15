/* NV_SEC @ 0xc012868 */

int NV_SEC(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = param_1;
  if ((param_4 == 1) && (*(char *)(param_2 + 0xc) == '\x01')) {
    iVar4 = param_1 + -1;
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 0x14);
    iVar1 = param_1 * 0xc + -0x18;
    if (param_1 < 2) {
      iVar1 = 0;
    }
    func_0x0c002650(param_2 + 0xc,param_2 + 0x18,iVar1);
  }
  iVar1 = iVar4 * 0xc + -0x18;
  if (*(char *)(param_2 + iVar1) == '\x01') {
    iVar2 = iVar4 * 0xc + -0xc;
    uVar3 = (uint)*(byte *)(param_2 + iVar2);
    bVar5 = uVar3 == 1;
    if (bVar5) {
      uVar3 = *(uint *)(param_2 + iVar2 + 8);
      iVar4 = iVar4 + -1;
    }
    if (bVar5) {
      *(uint *)(param_2 + iVar1 + 8) = uVar3;
    }
  }
  return iVar4;
}

