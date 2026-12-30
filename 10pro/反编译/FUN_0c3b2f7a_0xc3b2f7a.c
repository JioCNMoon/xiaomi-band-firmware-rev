// FUN_0c3b2f7a @ 0xc3b2f7a  (thumb)

undefined4 FUN_0c3b2f7a(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_40 = param_4;
  iStack_3c = param_4;
  iStack_38 = param_4;
  iStack_34 = param_4;
  FUN_0c141fe0(param_4,&iStack_40);
  iStack_48 = iStack_40;
  iStack_44 = iStack_3c;
  FUN_0c1349ac(&iStack_48,&iStack_40);
  iVar2 = *(int *)(param_1 + 0x24);
  iVar3 = (iStack_2c + 0x76c) * 10000 + iStack_30 * 100 + 100 + iStack_34;
  if (iVar2 == 0) {
    uVar1 = FUN_0c3b2efc(param_1);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    FUN_0c130d20(6,0x2cb79888,0x2cb79840);
    iVar2 = *(int *)(param_1 + 0x24);
  }
  if (iVar3 != iVar2) {
    FUN_0c130d20(6,0x2cb798a8,0x2cb79840,iVar3);
    return 1;
  }
  FUN_0c130d20(6,0x2cb798cc,0x2cb79840);
  return 0;
}


