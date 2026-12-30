// FUN_0c300c74 @ 0xc300c74  (thumb)

uint FUN_0c300c74(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x14);
  if ((iVar4 != 0) && (*(int *)(param_1 + 0x10) != 0)) goto LAB_0c300c9a;
  uVar3 = 0x609;
  while( true ) {
    FUN_0c064b8a(0x2c6f0d92,uVar3,0);
LAB_0c300c9a:
    uVar1 = FUN_0c069e40(iVar4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = *(uint *)(param_1 + 8);
    if (((int)-(*(int *)(param_1 + 0xc) + (uint)CARRY4(param_3,uVar1)) <
         (int)(uint)(*(uint *)(iVar4 + 0x1c) < param_3 + uVar1)) &&
       (uVar2 = FUN_0c2fead8(iVar4), (int)uVar2 < 0)) {
      FUN_0c069ed4(iVar4);
      return uVar2;
    }
    if (*(int *)(iVar4 + 0x20) != 0) break;
    if (*(int *)(iVar4 + 0x1c) == 0 && param_3 == 0) goto LAB_0c300cf2;
    uVar3 = 0x631;
  }
  func_0x0c4349f0(*(int *)(iVar4 + 0x20) + uVar1,param_2,param_3);
  uVar1 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar1 + param_3;
  *(uint *)(param_1 + 0xc) =
       *(int *)(param_1 + 0xc) + ((int)param_3 >> 0x1f) + (uint)CARRY4(uVar1,param_3);
LAB_0c300cf2:
  FUN_0c069ed4(iVar4);
  return param_3;
}


