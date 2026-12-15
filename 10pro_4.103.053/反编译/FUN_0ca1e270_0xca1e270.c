// FUN_0ca1e270 @ 0xca1e270  (thumb)

undefined4 FUN_0ca1e270(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_10;
  
  puVar4 = &uStack_10;
  uStack_10 = param_4;
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
  }
  uVar3 = 0xca1e291;
  iVar1 = FUN_0ca3dfe4(0x2ccf9268,0x124);
  iVar2 = FUN_0ca58054(0x208);
  if (iVar2 != 0) {
    *(int *)(iVar1 + 0x14) = iVar2;
    return 0;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf74e0,0x2ce26d88,param_4,param_1,puVar4,uVar3);
  return 0xfffffff4;
}


