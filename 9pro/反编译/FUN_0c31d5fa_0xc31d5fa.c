// FUN_0c31d5fa @ 0xc31d5fa  (thumb)

void FUN_0c31d5fa(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *puVar5;
  
  iVar4 = *param_1;
  uVar1 = FUN_0c46a3ac(*param_2);
  iVar2 = pageFuncCache(iVar4,6,uVar1);
  puVar5 = (undefined1 *)(iVar4 + iVar2);
  for (iVar2 = *param_2; iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
    iVar4 = FUN_0c31d5c0(iVar2);
    if (iVar4 == 2) {
      uVar3 = 0x19;
    }
    else {
      iVar4 = FUN_0c31d5c0(iVar2);
      if (iVar4 == 4) {
        uVar3 = 0x1a;
      }
      else {
        uVar3 = 0x1c;
      }
    }
    *puVar5 = uVar3;
    iVar4 = FUN_0c31d5c0(iVar2);
    func_0x0c4349f0(puVar5 + 1,iVar2 + (uint)(iVar4 == 2) * 2,iVar4);
    iVar4 = FUN_0c31d5c0(iVar2);
    puVar5 = puVar5 + 1 + iVar4;
  }
  *param_1 = (int)puVar5;
  return;
}


