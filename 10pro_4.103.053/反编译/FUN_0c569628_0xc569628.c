// FUN_0c569628 @ 0xc569628  (thumb)

undefined4 FUN_0c569628(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  iVar2 = *(int *)(param_2 + 4);
  if (-1 < iVar2) {
    uVar3 = FUN_0ca2a76c(iVar2,param_1 + 0xd4,1);
    if ((int)uVar3 == 1) {
      lVar4 = FUN_0ca27eb8(iVar2,(int)((ulonglong)uVar3 >> 0x20),1,0,0);
      if (lVar4 != -1) {
        return 0;
      }
      puVar1 = (undefined4 *)FUN_0ca40254((int)lVar4);
      FUN_0ca4ef40(4,0,0x2cc31364,0x2cc3113c,*puVar1);
    }
    else {
      puVar1 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc3134c,0x2cc3113c,*puVar1,iVar2);
    }
  }
  return 0xffffffff;
}


