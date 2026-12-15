// FUN_0c5e4836 @ 0xc5e4836  (thumb)

void FUN_0c5e4836(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  FUN_0c54f0fc(param_1,0x2ce0688c,param_4);
  FUN_0c54f304(param_1,0x2cc364c4);
  iVar2 = *(int *)(param_1 + 0x208);
  iVar1 = *(int *)(param_1 + 0x20c);
  if ((iVar2 != 0) && (iVar1 != 0)) {
    FUN_0c54f3e8(iVar2,iVar1);
    iVar1 = 0;
    iVar2 = *(int *)(param_1 + 0x208);
    *(undefined4 *)(param_1 + 0x20c) = 0;
  }
  FUN_0ca4ef40(3,0,0x2cc3e594,0x2cc3e42c,iVar2,iVar1);
  iVar2 = *(int *)(param_1 + 0x214);
  iVar1 = *(int *)(param_1 + 0x218);
  *(undefined1 *)(param_1 + 0x210) = 0;
  if ((iVar2 != 0) && (iVar1 != 0)) {
    FUN_0c54f3e8(iVar2,iVar1);
    iVar1 = 0;
    iVar2 = *(int *)(param_1 + 0x214);
    *(undefined4 *)(param_1 + 0x218) = 0;
  }
  FUN_0ca4ef40(3,0,0x2cc3e594,0x2cc3e42c,iVar2,iVar1);
  iVar2 = *(int *)(param_1 + 0x220);
  iVar1 = *(int *)(param_1 + 0x224);
  *(undefined1 *)(param_1 + 0x21c) = 0;
  if ((iVar2 != 0) && (iVar1 != 0)) {
    FUN_0c54f3e8(iVar2,iVar1);
    iVar1 = 0;
    iVar2 = *(int *)(param_1 + 0x220);
    *(undefined4 *)(param_1 + 0x224) = 0;
  }
  FUN_0ca4ef40(3,0,0x2cc3e594,0x2cc3e42c,iVar2,iVar1);
  *(undefined1 *)(param_1 + 0x228) = 0;
  return;
}


