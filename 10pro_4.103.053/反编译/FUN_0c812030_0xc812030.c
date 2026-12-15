// FUN_0c812030 @ 0xc812030  (thumb)

void FUN_0c812030(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 != 0) {
    cVar1 = func_0x0c596428(param_2);
    if (*(char *)(iVar3 + 0x5c) != cVar1) {
      iVar4 = *(int *)(iVar3 + 0x18);
      if ((*(char *)(iVar3 + 0x5c) == '\x01') && (cVar1 == '\x04')) {
        *(undefined1 *)(iVar3 + 0x5c) = 3;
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
        FUN_0c811584(iVar3);
        FUN_0ca4ef40(6,0,0x2ccad200,0x2ccac298,0x2cdeb348,*(undefined1 *)(iVar3 + 0x5e));
      }
      else {
        *(char *)(iVar3 + 0x5c) = cVar1;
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
        FUN_0c811584(iVar3);
        FUN_0ca4ef40(6,0,0x2ccad240,0x2ccac298,0x2cdeb348,cVar1);
      }
    }
  }
  return;
}


