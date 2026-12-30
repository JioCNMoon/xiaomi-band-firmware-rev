// FUN_0c300bd8 @ 0xc300bd8  (thumb)

uint FUN_0c300bd8(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x14);
  if ((iVar5 != 0) && (iVar1 = param_1, *(int *)(param_1 + 0x10) != 0)) goto LAB_0c300bfe;
  uVar3 = 0x5c7;
  while( true ) {
    iVar1 = FUN_0c064b8a(0x2c6f0d92,uVar3,0);
LAB_0c300bfe:
    if (-*(int *)(iVar1 + 0xc) < (int)(uint)(*(uint *)(iVar5 + 0x1c) < *(uint *)(iVar1 + 8))) {
      return 0;
    }
    uVar2 = FUN_0c069e40(iVar5);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    uVar2 = *(uint *)(param_1 + 8);
    uVar4 = *(uint *)(iVar5 + 0x1c);
    if ((int)-(*(int *)(param_1 + 0xc) + (uint)CARRY4(param_3,uVar2)) <
        (int)(uint)(uVar4 < param_3 + uVar2)) {
      param_3 = uVar4 - uVar2;
    }
    if (*(int *)(iVar5 + 0x20) != 0) break;
    if (uVar4 == 0 && param_3 == 0) goto LAB_0c300c54;
    uVar3 = 0x5f1;
  }
  func_0x0c4349f0(param_2,uVar2 + *(int *)(iVar5 + 0x20),param_3);
  uVar2 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar2 + param_3;
  *(uint *)(param_1 + 0xc) =
       *(int *)(param_1 + 0xc) + ((int)param_3 >> 0x1f) + (uint)CARRY4(uVar2,param_3);
LAB_0c300c54:
  FUN_0c069ed4(iVar5);
  return param_3;
}


