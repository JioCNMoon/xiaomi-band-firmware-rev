//  @ 0xc3f1060  (thumb)

void FUN_0c3f1060(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  
  uVar3 = 0;
  func_0x0c46c3fc(param_1,param_2,*param_4,param_4[1],param_2,
                  (int)(short)(*(short *)((int)param_4 + 0x12) * 3),*(undefined4 *)(param_3 + 0x16),
                  0);
  func_0x0c46c3fc(param_1,*(short *)((int)param_4 + 0x12),*param_4,param_4[1],param_2,
                  (int)(short)(*(short *)((int)param_4 + 0x12) * (ushort)*(byte *)(param_1 + 2) * 2)
                  ,*(undefined4 *)(param_3 + 0x1a),1);
  iVar4 = *(int *)(param_3 + 0x16);
  if (*(short *)(param_4 + 4) != 0) {
    do {
      uVar1 = (uint)uVar3;
      iVar2 = iVar4 + uVar1 * 6;
      *(undefined2 *)(iVar4 + uVar1 * 6) = 0;
      *(undefined2 *)(iVar2 + 2) = 0;
      *(undefined2 *)(iVar2 + 4) = 0;
      func_0x0c4349c0(*(int *)(param_3 + 0x1a) + uVar1 * 4,0,4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_4 + 4));
  }
  return;
}


