// common_stack_push @ 0xc37ce38  (thumb)

void common_stack_push(int *param_1,undefined4 param_2,undefined4 param_3,short param_4,
                      undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = param_5;
  func_0x0c38c7a4();
  iVar3 = param_1[0x96];
  uVar4 = (uint)(short)(((param_4 - ((short)param_1[0x24] + (short)param_1[0x25])) -
                        (short)param_1[0x20]) - (short)param_1[0x21]);
  uVar5 = (uint)(short)((((short)param_5 - ((short)param_1[0x26] + (short)param_1[0x27])) -
                        (short)param_1[0x22]) - (short)param_1[0x23]);
  if ((int)uVar5 <= (int)uVar4) {
    uVar4 = uVar5;
  }
  uVar2 = (uint)(*(int *)(iVar3 + 0x3c) << 0xb) >> 0x15;
  uVar5 = ((uint)*(ushort *)(iVar3 + 0x3e) << 0x10) >> 0x15;
  if (uVar2 <= uVar5) {
    uVar5 = uVar2;
  }
  if ((int)uVar4 < 1) {
    func_0x0c398e48(2,0x2c74280d,0x2c7427f6,uVar4);
  }
  else if (uVar5 != uVar4) {
    uVar1 = func_0x0c1d998c(*(undefined4 *)(iVar3 + 0x44),((int)uVar4 >> 3) * uVar4 + uVar4 + 8,
                            uVar5,iVar3,uVar1);
    iVar3 = param_1[0x96];
    *(undefined4 *)(iVar3 + 0x44) = uVar1;
    *(byte *)(iVar3 + 0x3c) = *(byte *)(iVar3 + 0x3c) & 0xe0 | 7;
    uVar5 = (uVar4 & 0x7ff) << 10;
    *(uint *)(iVar3 + 0x3c) = *(uint *)(iVar3 + 0x3c) & 0xffe003ff | uVar5;
    *(ushort *)(iVar3 + 0x3e) = (ushort)(uVar5 >> 0x10) | (ushort)((uVar4 & 0x7ff) << 5);
    func_0x0c1e17d8(iVar3,iVar3 + 0x3c);
    func_0x0c1c1c88(iVar3 + 0x3c);
    iVar3 = (**(code **)(*param_1 + 0xd0))(param_1,2);
    if (iVar3 == 0) {
      (**(code **)(*param_1 + 200))(param_1,2);
    }
  }
  return;
}


