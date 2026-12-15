// FUN_0c811fb8 @ 0xc811fb8  (thumb)

void FUN_0c811fb8(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 != 0) {
    cVar1 = func_0x0c596428(param_2);
    if (*(char *)(iVar3 + 0x5d) != cVar1) {
      iVar4 = *(int *)(iVar3 + 0x18);
      *(char *)(iVar3 + 0x5e) = *(char *)(iVar3 + 0x5d);
      *(char *)(iVar3 + 0x5d) = cVar1;
      if (iVar4 != 0) {
        if (*(short *)(iVar3 + 0x5c) == 0x204) {
          uVar2 = 0x2ccad1d0;
        }
        else {
          uVar2 = 0x2ccac26c;
        }
        uVar2 = FUN_0ca41974(uVar2);
        FUN_0c5f97ec(iVar4,uVar2);
      }
      FUN_0c8113dc(iVar3);
      FUN_0c811528(iVar3);
      FUN_0ca4ef40(6,0,0x2ccad1e4,0x2ccac298,0x2cdeb35c,cVar1);
    }
  }
  return;
}


