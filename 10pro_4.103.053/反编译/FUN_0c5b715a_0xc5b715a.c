// FUN_0c5b715a @ 0xc5b715a  (thumb)

undefined4 FUN_0c5b715a(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  iStack_48 = param_4;
  iStack_44 = param_4;
  iStack_40 = param_4;
  iStack_3c = param_4;
  FUN_0ca61a5c(1,&iStack_48);
  iStack_50 = iStack_48;
  iStack_4c = iStack_44;
  FUN_0ca52f8c(&iStack_50,&iStack_48);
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


