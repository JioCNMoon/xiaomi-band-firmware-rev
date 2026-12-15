// FUN_0c94d33c @ 0xc94d33c  (thumb)

undefined4 FUN_0c94d33c(undefined4 param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  if (*param_2 == 1) {
    if (param_2[8] == 0xd) {
      if ((*(short **)(param_2 + 0x14) != (short *)0x0) && (5 < *(uint *)(param_2 + 0x12))) {
        iVar3 = (int)**(short **)(param_2 + 0x14);
        iVar2 = FUN_0c94d17c(param_1,iVar3);
        if (iVar2 < 0) {
          FUN_0ca4ef40(3,0,0x2cce7e50,0x2ce0d140,0x2cbd6e68,iVar3);
          return 0xffffffea;
        }
        iVar2 = FUN_0c94d270(param_1,iVar3);
        sVar1 = (short)(iVar2 / 1000);
        *(short *)(*(int *)(param_2 + 0x14) + 2) = sVar1;
        *(short *)(*(int *)(param_2 + 0x14) + 4) = (short)iVar2 + sVar1 * -1000;
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cce7df0,0x2ce0d11c,0x2cbd6e68);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cce7dbc,0x2ce0d11c,0x2cbd6e68);
    }
    FUN_0ca4ef40(3,0,0x2cce7e20,0x2ce0d140,0x2cbd6e68);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cce7d80,0x2ce0d140,0x2cbd6e68);
  }
  return 0xffffffea;
}


