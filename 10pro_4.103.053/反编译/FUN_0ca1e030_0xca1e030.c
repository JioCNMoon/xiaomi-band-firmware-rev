// FUN_0ca1e030 @ 0xca1e030  (thumb)

undefined4 FUN_0ca1e030(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iStack_10;
  
  piVar4 = &iStack_10;
  iVar1 = *(int *)(param_1 + 0x14);
  iStack_10 = param_4;
  if (iVar1 != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
  }
  uVar3 = 0xca1e04f;
  iVar2 = FUN_0ca3dfe4(0x2ccf9200,0x7d);
  iStack_10 = iVar1;
  iVar1 = FUN_0ca58054(4);
  if (iVar1 != 0) {
    *(int *)(iVar2 + 0x14) = iVar1;
    return 0;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf74e0,0x2ce26d10,param_4,param_1,piVar4,uVar3);
  return 0xfffffff4;
}


