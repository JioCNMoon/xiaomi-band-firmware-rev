// FUN_0c54a110 @ 0xc54a110  (thumb)

undefined4 FUN_0c54a110(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  int aiStack_1c [2];
  
  iVar1 = FUN_0c542ce4();
  iVar3 = param_1 + 0x1a0;
  if (iVar1 < 0) {
    FUN_0ca46c70(iVar3);
  }
  iVar1 = FUN_0ca53f70(iVar3,0);
  if (iVar1 == 0) {
    aiStack_1c[0] = iVar1;
    iVar1 = FUN_0c542a24(iVar3,aiStack_1c);
    if (iVar1 < 1) {
      FUN_0ca4ef40(3,0,0x2cc2e15c,0x2cdbbea8,0x282,iVar3);
      FUN_0ca57f88(aiStack_1c[0]);
      *(undefined4 *)(param_1 + 0x18c8) = 0;
    }
    else {
      *(int *)(param_1 + 0x18c8) = aiStack_1c[0];
      if (aiStack_1c[0] != 0) goto LAB_0c54a14a;
    }
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc2e144,0x2cdbbea8,0x27b,iVar3);
    *(undefined4 *)(param_1 + 0x18c8) = 0;
  }
  puVar2 = (undefined8 *)FUN_0ca58054(0x38);
  *(undefined8 **)(param_1 + 0x18c8) = puVar2;
  if (puVar2 == (undefined8 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc2e184,0x2cdbbec4,0x29c);
    return 0xfffffff4;
  }
  uVar4 = FUN_0ca4fa14(0);
  *puVar2 = uVar4;
  iVar1 = FUN_0c54a070(param_1);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cc2e1bc,0x2cdbbec4,0x2a1);
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0x18c8));
    return 0xfffffff7;
  }
LAB_0c54a14a:
  FUN_0ca4ef40(6,0,0x2cc2e1e0,0x2cdbbec4,0x2a6);
  iVar1 = FUN_0ca58054(0x10f);
  *(int *)(param_1 + 0x18d0) = iVar1;
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2e208,0x2cdbbec4,0x2ab);
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0x18c8));
    return 0xfffffff4;
  }
  return 0;
}


