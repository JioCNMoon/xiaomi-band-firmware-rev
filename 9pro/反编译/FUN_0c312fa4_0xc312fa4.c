//  @ 0xc312fa4  (thumb)

void FUN_0c312fa4(undefined4 param_1,undefined4 param_2,short *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = subscribeBaromteter(*(undefined4 *)(param_3 + 2));
  if ((iVar1 != 0) && (4 < (ushort)(*param_3 - param_3[1]))) {
    uVar3 = *(uint *)(iVar1 + 0x84);
    uVar5 = (uint)(ushort)((*param_3 - param_3[1]) - 4);
    iVar4 = uVar5 + uVar3;
    *(int *)(iVar1 + 0x84) = iVar4;
    if (CARRY4(uVar5,uVar3)) {
      iVar4 = *(int *)(iVar1 + 0x88) + 1;
    }
    if (CARRY4(uVar5,uVar3)) {
      *(int *)(iVar1 + 0x88) = iVar4;
    }
    if (*(ushort *)((int)param_3 + (ushort)param_3[1] + 6) == uVar5) {
      uVar3 = (uint)*(ushort *)((int)param_3 + (ushort)param_3[1] + 4);
      func_0x0c46a684(param_3,4);
      iVar4 = FUN_0c31058c(iVar1,uVar3 & 0xfff);
      if (iVar4 == 0) {
        uVar3 = func_0x0c46a728(*(undefined4 *)(iVar1 + 0x58));
        if (uVar3 < 7) {
          puVar2 = (undefined4 *)FUN_0c30e73e(4);
          *puVar2 = param_3;
          if (*(int *)(iVar1 + 0x58) == 0) {
            func_0x0c46a630(iVar1,1000,0,7,2);
          }
          FUN_0c30e788(iVar1 + 0x58,puVar2);
          param_3 = (short *)0x0;
        }
        else {
          func_0x0c070790(param_3);
          param_3 = (short *)0x0;
        }
      }
      else {
        if (*(char *)(iVar4 + 0xc) == '\x01') {
          *(undefined1 *)(iVar4 + 0x2f) = 1;
        }
        if ((int)((uint)*(byte *)(iVar4 + 0x2a) << 0x19) < 0) {
          FUN_0c312ed0(iVar1,iVar4);
        }
        FUN_0c30ef50(iVar4,param_3,(uVar3 << 0x12) >> 0x1e);
        param_3 = (short *)0x0;
      }
    }
  }
  func_0x0c070790(param_3);
  return;
}


