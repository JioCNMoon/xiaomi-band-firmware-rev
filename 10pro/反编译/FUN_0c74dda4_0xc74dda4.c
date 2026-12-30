// FUN_0c74dda4 @ 0xc74dda4  (thumb)

void FUN_0c74dda4(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  piVar1 = piRam2013c118;
  if (((int)((uint)*(ushort *)(*piRam2013c118 + 0x48) << 0x1e) < 0) &&
     (iVar2 = func_0x0c4c9518(*(undefined4 *)(*piRam2013c118 + 0x28),*(undefined4 *)(param_3 + 0x10)
                             ), iVar2 == 0)) {
    FUN_0c72a0f0(0x2cc81228);
    FUN_0c74afec(param_3,0,0,0);
    return;
  }
  *(undefined4 *)(param_3 + 0x14) = 0x8a08c13;
  FUN_0c72ac34(*piVar1 + 0x20,param_3);
  uVar3 = ctrl_data_init(0xf8);
  func_0x0c4c8980(uVar3,0,0xf8);
  uVar5 = *(undefined4 *)(param_3 + 0x10);
  uVar4 = func_0x0c4c85b0(uVar5);
  if (0xf6 < uVar4) {
    uVar4 = 0xf7;
  }
  func_0x0c4c8db0(uVar3,uVar5,uVar4);
  FUN_0c73e50c(param_3,uVar3,0x8a08c13,*param_3);
  return;
}


