// FUN_0c4420fc @ 0xc4420fc  (thumb)

int FUN_0c4420fc(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = *(uint *)(param_1 + 4);
  uVar6 = *(uint *)(param_2 + 4);
  uVar5 = uVar3 & 0x7fffffff;
  uVar4 = uVar6 & 0x7fffffff;
  uVar2 = uVar5;
  if (uVar4 <= uVar5) {
    uVar2 = uVar4;
  }
  iVar1 = FUN_0c14cde6(param_1,param_2,uVar2);
  if ((iVar1 == 0) && (((uVar3 ^ uVar6) & 0x7fffffff) != 0)) {
    if (uVar5 < uVar4) {
      iVar1 = -1;
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}


