// FUN_0c30751a @ 0xc30751a  (thumb)

void FUN_0c30751a(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  param_4 = param_4 >> (*(ushort *)(param_1 + 0xc4) & 0xff);
  uVar1 = *(int *)(param_1 + 0xcc) * (param_3 & 0xf);
  uVar2 = uVar1 & 0x1f;
  uVar1 = uVar1 >> 5;
  uVar4 = *(uint *)(param_2 + uVar1 * 4);
  *(uint *)(param_2 + uVar1 * 4) =
       *(int *)(param_1 + 0xd0) << uVar2 & (param_4 << uVar2 ^ uVar4) ^ uVar4;
  uVar2 = 0x20 - uVar2;
  if (uVar2 < *(uint *)(param_1 + 0xcc)) {
    iVar3 = uVar1 * 4 + 4;
    uVar1 = *(uint *)(param_2 + iVar3);
    *(uint *)(param_2 + iVar3) =
         (param_4 >> (uVar2 & 0xff) ^ uVar1) & *(uint *)(param_1 + 0xd0) >> (uVar2 & 0xff) ^ uVar1;
  }
  return;
}


