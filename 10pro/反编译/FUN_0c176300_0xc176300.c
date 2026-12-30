// FUN_0c176300 @ 0xc176300  (thumb)

undefined4 * FUN_0c176300(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  puVar1 = (undefined4 *)(*pcRam200c96b8)(0x30);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c4c8980(puVar1,0,0x30);
    if (param_3 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    puVar1[3] = uVar4;
    if (((param_1 != (undefined4 *)0x0) && (param_2 != 0)) && (param_1 != puVar1)) {
      iVar2 = func_0x0c4c85b0(param_2);
      iVar3 = (*pcRam200c96b8)(iVar2 + 1);
      if (iVar3 != 0) {
        func_0x0c4c8db0(iVar3,param_2,iVar2 + 1);
        uVar5 = puVar1[3];
        if ((-1 < (int)(uVar5 << 0x16)) && (puVar1[10] != 0)) {
          (*pcRam200c96bc)();
        }
        puVar1[10] = iVar3;
        puVar1[3] = uVar5 & 0xfffffdff;
        if (param_1[2] != 0) {
          puVar6 = *(undefined4 **)(param_1[2] + 4);
          if (puVar6 == (undefined4 *)0x0) {
            return puVar1;
          }
          *puVar6 = puVar1;
          puVar1[1] = puVar6;
          *(undefined4 **)(param_1[2] + 4) = puVar1;
          return puVar1;
        }
        param_1[2] = puVar1;
        *puVar1 = 0;
        puVar1[1] = puVar1;
        return puVar1;
      }
    }
  }
  png_set_keep_unknown_chunks(puVar1);
  return (undefined4 *)0x0;
}


