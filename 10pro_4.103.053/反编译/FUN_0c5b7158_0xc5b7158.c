// FUN_0c5b7158 @ 0xc5b7158  (thumb)

undefined4 FUN_0c5b7158(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  iStack_3c = 0;
  FUN_0ca61a5c(1,&uStack_48);
  uStack_50 = uStack_48;
  uStack_4c = uStack_44;
  FUN_0ca52f8c(&uStack_50,&uStack_48);
  iVar2 = *(int *)(param_1 + 0x24);
  iVar3 = (iStack_34 + 0x76c) * 10000 + iStack_38 * 100 + 100 + iStack_3c;
  if (iVar2 == 0) {
    uVar1 = FUN_0c5b70dc(param_1);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    FUN_0ca4ef40(6,0,0x2cc38568,0x2cc37ff0,uVar1);
    iVar2 = *(int *)(param_1 + 0x24);
  }
  if (iVar3 != iVar2) {
    FUN_0ca4ef40(6,0,0x2cc38588,0x2cc37ff0,iVar3);
    return 1;
  }
  FUN_0ca4ef40(6,0,0x2cc385ac,0x2cc37ff0);
  return 0;
}


