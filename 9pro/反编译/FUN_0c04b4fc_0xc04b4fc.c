// FUN_0c04b4fc @ 0xc04b4fc  (thumb)

uint FUN_0c04b4fc(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = FUN_0c04b482();
  if ((int)param_3 <= (int)uVar1) {
    uVar1 = param_3;
  }
  for (iVar4 = 0; iVar4 < (int)uVar1; iVar4 = iVar4 + 1) {
    iVar2 = param_1[2];
    param_1[2] = iVar2 + 1;
    *(undefined1 *)(param_2 + iVar4) = *(undefined1 *)(*param_1 + iVar2);
    uVar3 = param_1[2];
    if ((param_1[3] & 0x7fffffffU) <= uVar3) {
      uVar3 = 0;
    }
    param_1[2] = uVar3;
  }
  return uVar1 & ~((int)uVar1 >> 0x1f);
}


